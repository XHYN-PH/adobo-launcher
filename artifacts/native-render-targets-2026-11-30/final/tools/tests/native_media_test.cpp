#define main upload_harness_main
#include "native_texture_upload_test.cpp"
#undef main
#include "renderers/native_vulkan/media_renderer.h"
static MediaDevice media_api(Context &c,bool faulted=false) {
    MediaDevice d;d.upload=faulted?wrapped(c.api):c.api;
#define LOAD(n) d.n=reinterpret_cast<PFN_vk##n>(c.GetDeviceProcAddr(c.api.device,"vk" #n));assert(d.n);
    MEDIA_DEVICE_API(LOAD)
#undef LOAD
    return d;
}
static std::vector<uint8_t> rgba_read(Context &c,SamplerCheck &read,MediaRenderer &m,unsigned w,unsigned h) {
    read.begin();VkBufferImageCopy copy{};copy.imageSubresource={VK_IMAGE_ASPECT_COLOR_BIT,0,0,1};copy.imageExtent={w,h,1};
    c.CmdCopyImageToBuffer(read.command,m.image(),VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL,read.buffer,1,&copy);
    read.end(VK_ACCESS_TRANSFER_WRITE_BIT,VK_PIPELINE_STAGE_TRANSFER_BIT);
    return {read.mapped,read.mapped+size_t(w)*h*4};
}
static unsigned compare(const std::vector<uint8_t> &rgba,const MediaPlanes &p,unsigned w,unsigned h,unsigned step=1) {
    unsigned maximum=0;
    auto sample=[&](unsigned plane,unsigned x,unsigned y) {
        unsigned pw=plane?(w+1)/2:w,ph=plane?(h+1)/2:h;
        float sx=(float(x)+.5f)*pw/w-.5f,sy=(float(y)+.5f)*ph/h-.5f;int ix=int(std::floor(sx)),iy=int(std::floor(sy));float fx=sx-ix,fy=sy-iy;
        float value=0;for(unsigned j=0;j<2;++j)for(unsigned i=0;i<2;++i) {
            int px=std::clamp(ix+int(i),0,int(pw)-1),py=std::clamp(iy+int(j),0,int(ph)-1);
            value+=float(p.data[plane][ptrdiff_t(py)*p.pitch[plane]+px])/255*(i?fx:1-fx)*(j?fy:1-fy);
        }
        return value;
    };
    for(unsigned y=0;y<h;y+=step)for(unsigned x=0;x<w;x+=step) {
        float yy=sample(0,x,y),cb=sample(1,x,y)-128.f/255,cr=sample(2,x,y)-128.f/255;
        if(!p.full_range) { yy=(yy-16.f/255)*255.f/219;cb*=255.f/224;cr*=255.f/224; }
        float color[]={yy+(p.bt709?1.5748f:1.402f)*cr,yy-(p.bt709?.187324f:.344136f)*cb-(p.bt709?.468124f:.714136f)*cr,yy+(p.bt709?1.8556f:1.772f)*cb,1};
        for(unsigned c=0;c<4;++c) {
            unsigned expected=unsigned(std::lround(std::clamp(color[c],0.f,1.f)*255));unsigned actual=rgba[(size_t(y)*w+x)*4+c];unsigned e=unsigned(std::abs(int(expected)-int(actual)));maximum=std::max(maximum,e);
            if(e>2) { std::fprintf(stderr,"Media (%u,%u) c%u expected%u got%u range=%u matrix709=%u\n",x,y,c,expected,actual,p.full_range,p.bt709);std::abort(); }
        }
    }
    return maximum;
}
static void synthetic(Context &c,SamplerCheck &read) {
    unsigned maximum=0,cases=0;
    for(auto size:{std::pair<unsigned,unsigned>{1,1},{3,5},{13,9}}) {
        auto [w,h]=size;auto api=media_api(c,true);MediaRenderer m(api,w,h);ok(m.initialize());
        std::vector<uint8_t> pixels[3];MediaPlanes p;
        for(unsigned i=0;i<3;++i) { unsigned pw=i?(w+1)/2:w,ph=i?(h+1)/2:h;pixels[i].resize((pw+7)*ph);
            for(unsigned y=0;y<ph;++y)for(unsigned x=0;x<pw;++x)pixels[i][size_t(y)*(pw+7)+x]=uint8_t(23+x*31+y*47+i*77);
            p.data[i]=pixels[i].data();p.pitch[i]=pw+7;
        }
        for(unsigned profile=0;profile<4;++profile) {
            p.full_range=profile&1;p.bt709=profile&2;
            if(!profile) { fault="QueueSubmit";assert(m.upload(p)==injected && !fault && !m.image() && !m.stats().submitted); }
            ok(m.upload(p));auto rgba=rgba_read(c,read,m,w,h);maximum=std::max(maximum,compare(rgba,p,w,h));++cases;
        }
        auto before=m.stats();timeout_fences=true;assert(m.upload(p)==VK_TIMEOUT && m.stats().submitted==before.submitted);timeout_fences=false;
        ok(m.upload(p));
        for(unsigned i=0;i<3;++i) { unsigned ph=i?(h+1)/2:h;p.data[i]+=ptrdiff_t(ph-1)*p.pitch[i];p.pitch[i]=-p.pitch[i]; }
        ok(m.upload(p));maximum=std::max(maximum,compare(rgba_read(c,read,m,w,h),p,w,h));
        assert(m.stats().allocations==6);assert(m.close());assert(m.stats().created==m.stats().destroyed && m.stats().submitted==m.stats().retired);
    }
    for(const char *name:{"CreateImage","AllocateMemory","BindImageMemory","CreateImageView","CreateBuffer","BindBufferMemory","MapMemory","CreateCommandPool","AllocateCommandBuffers","CreateFence"}) {
        auto api=media_api(c,true);MediaRenderer m(api,13,9);fault=name;assert(m.initialize()==injected && !fault);assert(m.stats().created==m.stats().destroyed);ok(m.initialize());assert(m.close());
    }
    std::printf("MEDIA synthetic_profiles=%u max_error=%u bound=2 odd/padded/negative-pitch/OOM/busy/init-rollback passed\n",cases,maximum);
}
static void movie(Context &c,SamplerCheck &read,const char *path,unsigned w,unsigned h) {
    MediaRenderer m(media_api(c),w,h);ok(m.initialize());std::ifstream file(path,std::ios::binary);assert(file);
    size_t y=size_t(w)*h,chroma=size_t((w+1)/2)*((h+1)/2);std::vector<uint8_t> raw(y+2*chroma);unsigned frames=0,max=0,changed=0;uint64_t previous=0,hash=0;
    while(file.read(reinterpret_cast<char*>(raw.data()),raw.size())) {
        MediaPlanes p{{raw.data(),raw.data()+y,raw.data()+y+chroma},{ptrdiff_t(w),ptrdiff_t((w+1)/2),ptrdiff_t((w+1)/2)},false,false};
        ok(m.upload(p));auto rgba=rgba_read(c,read,m,w,h);max=std::max(max,compare(rgba,p,w,h,frames?23:1));
        uint64_t fnv=14695981039346656037ull;for(auto b:rgba) { fnv^=b;fnv*=1099511628211ull; }if(frames && fnv!=previous)++changed;previous=fnv;hash^=fnv;
        assert(m.stats().allocations==6);++frames;
    }
    assert(frames==48 && changed>40 && file.gcount()==0);assert(m.close());auto s=m.stats();assert(s.created==s.destroyed && s.submitted==s.retired && !s.unsafe);
    std::printf("MEDIA movie_frames=%u changing_frames=%u sampled_max_error=%u bound=2 allocations=6 submitted=%llu retired=%llu live=0 rgb_hash=%016llx\n",frames,changed,max,(unsigned long long)s.submitted,(unsigned long long)s.retired,(unsigned long long)hash);
}
int main(int argc,char **argv) {
    std::setvbuf(stdout,nullptr,_IONBF,0);const char *driver=nullptr,*path=nullptr;unsigned w=0,h=0;
    for(int i=1;i<argc;++i) {
        if(!std::strcmp(argv[i],"--turnip")) { assert(i+1<argc);driver=argv[++i]; }
        else if(!std::strcmp(argv[i],"--planes")) { assert(i+3<argc);path=argv[++i];w=std::strtoul(argv[++i],nullptr,10);h=std::strtoul(argv[++i],nullptr,10); }
        else assert(false);
    }
    Context c(driver);SamplerCheck read(c);synthetic(c,read);if(path)movie(c,read,path,w,h);
    std::puts("Native media compositor suite passed; native GPU YUV conversion, no D3D9/DXVK rendering");return 0;
}
