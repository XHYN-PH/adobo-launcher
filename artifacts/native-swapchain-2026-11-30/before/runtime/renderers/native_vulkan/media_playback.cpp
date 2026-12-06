// Actual game Bink media -> native YUV compositor -> SDL presentation.
// Private startup mode, before guest modules; no D3D9 factory or DXVK draws.
#include "media_renderer.h"
#include "fixture_present.h"
#include "renderer_backend.h"
#include "perf.h"
#include <SDL3/SDL_vulkan.h>
extern "C" {
#include "rt.h"
#include <libavformat/avformat.h>
#include <libavcodec/avcodec.h>
#include <libavutil/channel_layout.h>
#include <libswresample/swresample.h>
}
#include <algorithm>
#include <array>
#include <cctype>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <memory>
#include <stdexcept>
#include <string>
#include <vector>
namespace native_media {
using native_vk::check;
void need(bool value,const char *why) { if(!value)throw std::runtime_error(why); }
struct Config { std::string file="l4d2_background02.bik";unsigned seconds=20;bool audio=true; };
Config config() {
    Config c;const char *root=getenv("L4D2_INTERNAL_DIR");need(root && *root,"native media requires private config directory");
    FILE *f=fopen((std::string(root)+"/native-media.conf").c_str(),"r");need(f,"native-media.conf missing");
    char line[256];unsigned lines=0;
    try {
        while(fgets(line,sizeof line,f)) {
            need(++lines<=16 && (strchr(line,'\n') || feof(f)),"native media config bound");
            std::string s=line;s.erase(s.find_last_not_of("\r\n \t")+1);auto start=s.find_first_not_of(" \t");
            if(start==std::string::npos || s[start]=='#')continue;s.erase(0,start);auto equal=s.find('=');need(equal!=s.npos,"native media config syntax");
            auto key=s.substr(0,equal),value=s.substr(equal+1);
            if(key=="file") {
                need(value.size()>4 && value.size()<96 && value.substr(value.size()-4)==".bik" && value.find("..") == value.npos,"native media file name");
                for(unsigned char ch:value)need(std::isalnum(ch) || ch=='_' || ch=='-' || ch=='.',"native media path characters");c.file=value;
            } else if(key=="seconds") {
                need(!value.empty(),"native media duration");for(unsigned char ch:value)need(std::isdigit(ch),"native media duration syntax");
                unsigned long n=std::strtoul(value.c_str(),nullptr,10);need(n>=5 && n<=180,"native media duration bound");c.seconds=unsigned(n);
            } else if(key=="audio") { need(value=="0" || value=="1","native media audio flag");c.audio=value=="1"; }
            else need(false,"unknown native media config key");
        }
        need(!ferror(f),"native media config read");fclose(f);
    } catch(...) { fclose(f);throw; }return c;
}
struct Clip {
    AVFormatContext *format{};AVCodecContext *video{},*audio{};SwrContext *resample{};AVPacket *packet{};AVFrame *frame{},*audio_frame{};
    SDL_AudioStream *sound{};int vi=-1,ai=-1;AVRational rate{};uint32_t width{},height{};uint64_t frames=0,audio_samples=0,audio_nonzero=0;
    std::vector<float> pcm;bool eos=false,sound_started=false;
    ~Clip() {
        if(sound)SDL_DestroyAudioStream(sound);swr_free(&resample);avcodec_free_context(&audio);avcodec_free_context(&video);
        av_packet_free(&packet);av_frame_free(&frame);av_frame_free(&audio_frame);avformat_close_input(&format);
    }
    AVCodecContext *codec(AVStream *stream) {
        const AVCodec *decoder=avcodec_find_decoder(stream->codecpar->codec_id);need(decoder,"native media decoder missing");
        auto *c=avcodec_alloc_context3(decoder);need(c,"native media codec allocation");
        if(avcodec_parameters_to_context(c,stream->codecpar)<0) { avcodec_free_context(&c);throw std::runtime_error("native media codec parameters"); }
        c->thread_count=1;
        if(avcodec_open2(c,decoder,nullptr)<0) { avcodec_free_context(&c);throw std::runtime_error("native media codec open"); }return c;
    }
    void open(const Config &cfg) {
        std::string path=std::string(g_game_dir)+"/left4dead2/media/"+cfg.file;av_log_set_level(AV_LOG_ERROR);
        need(avformat_open_input(&format,path.c_str(),av_find_input_format("bink"),nullptr)>=0,"native game Bink file open");
        need(format->nb_streams>0 && format->nb_streams<=32,"native media stream bound");
        for(unsigned i=0;i<format->nb_streams;++i) {
            auto *s=format->streams[i];
            if(vi<0 && s->codecpar->codec_type==AVMEDIA_TYPE_VIDEO) { vi=int(i);video=codec(s);rate=av_inv_q(s->time_base); }
            else if(ai<0 && cfg.audio && s->codecpar->codec_type==AVMEDIA_TYPE_AUDIO) { ai=int(i);audio=codec(s); }
        }
        need(video && video->codec_id==AV_CODEC_ID_BINKVIDEO && rate.num>0 && rate.den>0 && av_q2d(rate)>=1 && av_q2d(rate)<=120,"native Bink metadata/rate");
        need(video->width>0 && video->height>0 && video->width<=4096 && video->height<=4096,"native Bink dimensions");width=uint32_t(video->width);height=uint32_t(video->height);
        frame=av_frame_alloc();audio_frame=av_frame_alloc();packet=av_packet_alloc();need(frame && audio_frame && packet,"native media frame allocation");
        if(audio) {
            need(audio->ch_layout.nb_channels>=1 && audio->ch_layout.nb_channels<=2,"native media audio channels");
            need(swr_alloc_set_opts2(&resample,&audio->ch_layout,AV_SAMPLE_FMT_FLT,48000,&audio->ch_layout,audio->sample_fmt,audio->sample_rate,0,nullptr)>=0 && swr_init(resample)>=0,"native media resampler");
            SDL_AudioSpec want{};want.freq=48000;want.format=SDL_AUDIO_F32;want.channels=audio->ch_layout.nb_channels;
            sound=SDL_OpenAudioDeviceStream(SDL_AUDIO_DEVICE_DEFAULT_PLAYBACK,&want,nullptr,nullptr);need(sound,"native media audio output");
        }
    }
    void audio_packet() {
        need(avcodec_send_packet(audio,packet)>=0,"native media audio packet");
        while(avcodec_receive_frame(audio,audio_frame)==0) {
            int cap=swr_get_out_samples(resample,audio_frame->nb_samples);need(cap>0 && cap<=96000,"native media audio sample bound");
            unsigned channels=audio->ch_layout.nb_channels;pcm.resize(size_t(cap)*channels);uint8_t *data=reinterpret_cast<uint8_t*>(pcm.data());
            int n=swr_convert(resample,&data,cap,const_cast<const uint8_t**>(audio_frame->extended_data),audio_frame->nb_samples);need(n>=0,"native media audio conversion");
            for(size_t i=0;i<size_t(n)*channels;++i)audio_nonzero+=pcm[i]>.00003f || pcm[i]<-.00003f;
            need(SDL_GetAudioStreamQueued(sound)<=48000*int(channels)*4,"native media audio queue exceeded one second");
            need(SDL_PutAudioStreamData(sound,pcm.data(),n*int(channels)*4),"native media audio queue");audio_samples+=n;av_frame_unref(audio_frame);
        }
    }
    bool next() {
        av_frame_unref(frame);
        while(av_read_frame(format,packet)>=0) {
            if(packet->stream_index==ai && audio)audio_packet();
            if(packet->stream_index==vi) {
                int sent=avcodec_send_packet(video,packet);av_packet_unref(packet);need(sent>=0,"native media video packet");
                int got=avcodec_receive_frame(video,frame);need(got>=0,"native media video frame");
                need(frame->format==AV_PIX_FMT_YUV420P && frame->width==int(width) && frame->height==int(height),"native media plane format changed/unsupported alpha");
                ++frames;return true;
            }
            av_packet_unref(packet);
        }
        eos=true;return false;
    }
    native_d3d9::MediaPlanes planes() const {
        native_d3d9::MediaPlanes p;for(unsigned i=0;i<3;++i) { p.data[i]=frame->data[i];p.pitch[i]=frame->linesize[i]; }
        auto range=frame->color_range==AVCOL_RANGE_UNSPECIFIED?video->color_range:frame->color_range;
        need(range==AVCOL_RANGE_MPEG || range==AVCOL_RANGE_JPEG,"native media colour range unspecified");p.full_range=range==AVCOL_RANGE_JPEG;
        auto space=frame->colorspace;need(space==AVCOL_SPC_UNSPECIFIED || space==AVCOL_SPC_BT470BG || space==AVCOL_SPC_SMPTE170M || space==AVCOL_SPC_BT709,"native media colour matrix unsupported");
        p.bt709=space==AVCOL_SPC_BT709;return p;
    }
    void pause(bool value) { if(sound) { if(value)SDL_PauseAudioStreamDevice(sound);else { need(SDL_ResumeAudioStreamDevice(sound),"native media audio resume");sound_started=true; } } }
};
#define MEDIA_INSTANCE_API(X) X(DestroyInstance) X(EnumeratePhysicalDevices) X(GetPhysicalDeviceQueueFamilyProperties) X(CreateDevice) X(GetDeviceProcAddr) X(GetPhysicalDeviceProperties2)
struct Session {
    native_fixture::Stats &wsi;
    VkInstance instance{};VkDevice device{};VkPhysicalDevice physical{};VkQueue queue{};uint32_t family{};
    PFN_vkDestroyDevice DestroyDevice{};native_d3d9::MediaDevice api;
    std::unique_ptr<native_fixture::FixturePresent> presenter;
#define FIELD(n) PFN_vk##n n{};
    MEDIA_INSTANCE_API(FIELD)
#undef FIELD
    bool unsafe=false;
    explicit Session(native_fixture::Stats &stats):wsi(stats) {}
    ~Session() {
        if(presenter && !presenter->close())unsafe=true;presenter.reset();
        if((device && !DestroyDevice) || (instance && !DestroyInstance))unsafe=true;
        if(!unsafe) { if(device) { DestroyDevice(device,nullptr);++wsi.destroyed; }if(instance) { DestroyInstance(instance,nullptr);++wsi.destroyed; } }
    }
    void initialize(SDL_Window *window) {
        auto proc=reinterpret_cast<PFN_vkGetInstanceProcAddr>(SDL_Vulkan_GetVkGetInstanceProcAddr());need(proc,"native media selected loader");
        auto create=reinterpret_cast<PFN_vkCreateInstance>(proc(nullptr,"vkCreateInstance"));need(create,"native media create instance");
        auto options=native_fixture::presentation_extensions(proc);
        VkApplicationInfo app{VK_STRUCTURE_TYPE_APPLICATION_INFO};app.pApplicationName="L4D2 native menu media";app.apiVersion=VK_API_VERSION_1_1;
        VkInstanceCreateInfo info{VK_STRUCTURE_TYPE_INSTANCE_CREATE_INFO};info.pApplicationInfo=&app;info.enabledExtensionCount=options.extensions.size();info.ppEnabledExtensionNames=options.extensions.data();
        check(create(&info,nullptr,&instance),"native media instance");++wsi.created;
#define LOAD(n) n=reinterpret_cast<PFN_vk##n>(proc(instance,"vk" #n));need(n,"native media instance " #n);
        MEDIA_INSTANCE_API(LOAD)
#undef LOAD
#define LOAD(n) api.upload.n=reinterpret_cast<PFN_vk##n>(proc(instance,"vk" #n));need(api.upload.n,"native media properties " #n);
        UPLOAD_INSTANCE_API(LOAD)
#undef LOAD
        presenter=std::make_unique<native_fixture::FixturePresent>(wsi,window,instance,proc,std::move(options));
        VkPhysicalDevice devices[16]{};uint32_t count=16;check(EnumeratePhysicalDevices(instance,&count,devices),"native media GPUs");
        for(unsigned i=0;i<count && !physical;++i) {
            VkPhysicalDeviceProperties props{};api.upload.GetPhysicalDeviceProperties(devices[i],&props);if(props.apiVersion<VK_API_VERSION_1_1)continue;
            uint32_t n=0;GetPhysicalDeviceQueueFamilyProperties(devices[i],&n,nullptr);need(n>0 && n<=64,"native media queue bound");
            VkQueueFamilyProperties queues[64]{};GetPhysicalDeviceQueueFamilyProperties(devices[i],&n,queues);
            for(unsigned f=0;f<n;++f)if(queues[f].queueCount && (queues[f].queueFlags&(VK_QUEUE_GRAPHICS_BIT|VK_QUEUE_COMPUTE_BIT))==(VK_QUEUE_GRAPHICS_BIT|VK_QUEUE_COMPUTE_BIT) && presenter->supports(devices[i],f)) { physical=devices[i];family=f;break; }
        }
        need(physical,"native media compatible GPU");presenter->prepare(physical);
        float priority=1;VkDeviceQueueCreateInfo qc{VK_STRUCTURE_TYPE_DEVICE_QUEUE_CREATE_INFO};qc.queueFamilyIndex=family;qc.queueCount=1;qc.pQueuePriorities=&priority;
        const char *extensions[]={VK_KHR_SWAPCHAIN_EXTENSION_NAME,presenter->maintenance};
        VkDeviceCreateInfo dc{VK_STRUCTURE_TYPE_DEVICE_CREATE_INFO};dc.pNext=&presenter->feature;dc.queueCreateInfoCount=1;dc.pQueueCreateInfos=&qc;dc.enabledExtensionCount=2;dc.ppEnabledExtensionNames=extensions;
        check(CreateDevice(physical,&dc,nullptr,&device),"native media device");++wsi.created;
        DestroyDevice=reinterpret_cast<PFN_vkDestroyDevice>(GetDeviceProcAddr(device,"vkDestroyDevice"));need(DestroyDevice,"native media device destroy");
        auto get_queue=reinterpret_cast<PFN_vkGetDeviceQueue>(GetDeviceProcAddr(device,"vkGetDeviceQueue"));need(get_queue,"native media queue dispatch");get_queue(device,family,0,&queue);
        api.upload.physical=physical;api.upload.device=device;api.upload.queue=queue;api.upload.family=family;
#define LOAD(n) api.upload.n=reinterpret_cast<PFN_vk##n>(GetDeviceProcAddr(device,"vk" #n));need(api.upload.n,"native media upload " #n);
        UPLOAD_DEVICE_API(LOAD)
#undef LOAD
#define LOAD(n) api.n=reinterpret_cast<PFN_vk##n>(GetDeviceProcAddr(device,"vk" #n));need(api.n,"native media compute " #n);
        MEDIA_DEVICE_API(LOAD)
#undef LOAD
        presenter->attach(device,queue,family,GetDeviceProcAddr);presenter->rebuild();
    }
};
}
int rt_native_vulkan_media(void *opaque) {
    using namespace native_media;
    bool passed=false;std::string error,file;uint64_t decoded=0,audio_samples=0,audio_nonzero=0,presents=0,present_retired=0,rebuilds=0,background=0,foreground=0,skipped=0,elapsed=0;
    native_d3d9::MediaStats gpu_stats;native_fixture::Stats final_wsi;unsigned width=0,height=0;int rate_num=0,rate_den=0;
    try {
        Config cfg=config();file=cfg.file;Clip clip;clip.open(cfg);need(clip.next(),"native media empty clip");
        width=clip.width;height=clip.height;rate_num=clip.rate.num;rate_den=clip.rate.den;
        {
            Session session(final_wsi);session.initialize(static_cast<SDL_Window*>(opaque));
            native_d3d9::MediaRenderer gpu(session.api,clip.width,clip.height);bool closed=false;
            try {
                check(gpu.initialize(),"native media compositor");check(gpu.upload(clip.planes()),"native media first frame");
                uint64_t start=SDL_GetTicksNS(),pause_at=0,wait_at=0;bool quit=false,resize=false;clip.pause(false);
                LOG("Native media start: %s %ux%u rate=%d/%d driver=%s DXVK_calls=0",file.c_str(),clip.width,clip.height,clip.rate.num,clip.rate.den,rt_vulkan_backend());
                while(!quit && !clip.eos) {
                    SDL_Event event;
                    while(SDL_PollEvent(&event)) {
                        if(event.type==SDL_EVENT_QUIT || (event.type==SDL_EVENT_KEY_DOWN && (event.key.scancode==SDL_SCANCODE_ESCAPE || event.key.scancode==SDL_SCANCODE_AC_BACK)))quit=true;
                        if(event.type==SDL_EVENT_WINDOW_PIXEL_SIZE_CHANGED)resize=true;
                    }
                    auto &p=*session.presenter;
                    unsigned bg=p.lifecycle.background.exchange(0),fg=p.lifecycle.foreground.exchange(0);
                    if(bg) { session.wsi.background+=bg;clip.pause(true);if(!pause_at)pause_at=SDL_GetTicksNS();p.release_surface(); }
                    if(fg) { session.wsi.foreground+=fg;resize=true; }
                    if(p.lifecycle.paused) { SDL_Delay(10);continue; }
                    if(!p.surface) {
                        if(!pause_at) { pause_at=SDL_GetTicksNS();clip.pause(true); }
                        if(!p.restore_surface()) { if(!wait_at)wait_at=SDL_GetTicksNS();need(SDL_GetTicksNS()-wait_at<5000000000ull,"native media surface restore timeout");SDL_Delay(10);continue; }
                        need(p.supports(session.physical,session.family),"native media restored queue support");wait_at=0;resize=true;
                    }
                    if(resize) { p.rebuild();resize=false; }
                    if(pause_at) { start+=SDL_GetTicksNS()-pause_at;pause_at=0;clip.pause(false); }
                    uint64_t now=SDL_GetTicksNS();elapsed=now-start;if(elapsed>=uint64_t(cfg.seconds)*1000000000ull)break;
                    uint64_t desired=uint64_t(av_rescale_q_rnd(int64_t(elapsed),AVRational{1,1000000000},av_inv_q(clip.rate),AV_ROUND_DOWN))+1;
                    bool fresh=false;unsigned catchup=0;
                    while(clip.frames<desired && catchup++<8) { if(!clip.next())break;if(fresh)++skipped;fresh=true; }
                    if(fresh && !clip.eos)check(gpu.upload(clip.planes()),"native media frame upload");
                    if(!p.draw(gpu.image(),clip.width,clip.height,{0,0,clip.width,clip.height}))SDL_Delay(1);
                }
                clip.pause(true);need(session.presenter->close(),"native media presentation retirement");
                need(gpu.close(),"native media compositor retirement");closed=true;gpu_stats=gpu.stats();
            } catch(...) {
                clip.pause(true);bool shown=session.presenter->close();bool rendered=gpu.close();gpu_stats=gpu.stats();
                if(!shown || !rendered)session.unsafe=true;throw;
            }
            need(closed && gpu_stats.created==gpu_stats.destroyed && gpu_stats.submitted==gpu_stats.retired,"native media GPU resource balance");
            decoded=clip.frames;audio_samples=clip.audio_samples;audio_nonzero=clip.audio_nonzero;
            presents=session.wsi.presents;present_retired=session.wsi.present_completions;rebuilds=session.wsi.rebuilds;background=session.wsi.background;foreground=session.wsi.foreground;
        }
        // Instance/device are owned by Session and destroyed after the compositor/presenter.
        passed=decoded>1 && presents>1 && gpu_stats.submitted>1 && !gpu_stats.unsafe && final_wsi.created==final_wsi.destroyed && !final_wsi.cleanup_failed && final_wsi.present_requests==final_wsi.present_completions;
    } catch(const std::exception &e) { error=e.what();LOG("Native media failed: %s",e.what()); }
    std::string path=std::string(g_game_dir)+"/left4dead2/save/native_media.json";
    if(FILE *f=fopen(path.c_str(),"w")) {
        fprintf(f,"{\"passed\":%s,\"file\":\"%s\",\"error\":\"%s\",\"driver\":\"%s\",\"renderer\":\"native-vulkan\",\"DXVK_calls\":0,\"decoded\":%llu,\"presented\":%llu,\"present_retired\":%llu,\"rebuilds\":%llu,\"background\":%llu,\"foreground\":%llu,\"skipped\":%llu,\"elapsed_ns\":%llu,\"audio_samples\":%llu,\"audio_nonzero\":%llu,\"gpu_submitted\":%llu,\"gpu_retired\":%llu,\"gpu_allocations\":%llu,\"gpu_live_handles\":%llu,\"gpu_unsafe\":%s,\"wsi_live_handles\":%llu,\"present_requests\":%llu,\"width\":%u,\"height\":%u,\"rate_num\":%d,\"rate_den\":%d}\n",
            passed?"true":"false",file.c_str(),error.c_str(),rt_vulkan_backend(),(unsigned long long)decoded,(unsigned long long)presents,(unsigned long long)present_retired,(unsigned long long)rebuilds,
            (unsigned long long)background,(unsigned long long)foreground,(unsigned long long)skipped,(unsigned long long)elapsed,(unsigned long long)audio_samples,(unsigned long long)audio_nonzero,
            (unsigned long long)gpu_stats.submitted,(unsigned long long)gpu_stats.retired,(unsigned long long)gpu_stats.allocations,(unsigned long long)(gpu_stats.created-gpu_stats.destroyed),gpu_stats.unsafe?"true":"false",
            (unsigned long long)(final_wsi.created-final_wsi.destroyed),(unsigned long long)final_wsi.present_requests,width,height,rate_num,rate_den);fclose(f);
    }
    LOG("Native media complete: passed=%u decoded=%llu presented=%llu error=%s",passed,(unsigned long long)decoded,(unsigned long long)presents,error.c_str());return passed?0:1;
}
