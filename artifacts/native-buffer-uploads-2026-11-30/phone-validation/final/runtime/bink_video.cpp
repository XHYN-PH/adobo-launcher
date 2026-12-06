// Bink 1 guest ABI backed by native FFmpeg decoding. The engine retains movie
// selection, Y/Cr/Cb materials, aspect ratio, looping, and skip handling.
extern "C" {
#include "rt.h"
#include <unistd.h>
#include <libavformat/avformat.h>
#include <libavcodec/avcodec.h>
#include <libavutil/channel_layout.h>
#include <libavutil/mathematics.h>
#include <libswresample/swresample.h>
void platform_movie_closed(void);
}
#include <SDL3/SDL.h>
#include <algorithm>
#include <atomic>
#include <array>
#include <memory>
#include <unordered_map>
#include <vector>

namespace {
constexpr int kRate = 48000;
std::atomic<unsigned> fullscreenMovies{0};
// 32-bit Bink ABI, verified against this game's valve_avi.dll call sites.
struct Plane { uint32_t allocate, buffer, pitch; };
struct Planes { Plane y, cr, cb, alpha; };
struct FrameBuffers {
    uint32_t count, width, height, chromaWidth, chromaHeight, current;
    Planes frames[2];
};
static_assert(sizeof(FrameBuffers) == 120, "guest Bink framebuffer ABI");

struct AudioTrack {
    int stream = -1, channels = 0;
    AVCodecContext *codec = nullptr;
    SwrContext *resample = nullptr;
    std::array<float, 6> speakers{};
    std::vector<float> pcm;
    int64_t end = 0;
    ~AudioTrack() { swr_free(&resample); avcodec_free_context(&codec); }
};

struct Movie {
    uint32_t guest = 0, current = 1, decoded = 0, total = 0;
    int stream = -1, width = 0, height = 0;
    AVRational rate{24, 1};
    AVFormatContext *format = nullptr;
    AVCodecContext *video = nullptr;
    AVFrame *frame = nullptr, *audioFrame = nullptr;
    AVPacket *packet = nullptr;
    FrameBuffers buffers{};
    bool registered = false, clockStarted = false, failed = false;
    uint32_t registeredBuffers = 0;
    bool fullscreen = false;
    uint64_t start = 0, lastWait = 0, audioNonzero = 0;
    SDL_AudioStream *sound = nullptr;
    std::vector<std::unique_ptr<AudioTrack>> tracks;
    int64_t audioBase = 0;
    std::vector<float> mix;
    size_t mixOffset = 0;
    uint64_t decodeNs = 0, decodeMaxNs = 0, copyNs = 0;
    unsigned decodeCount = 0, overBudget = 0;

    void reportDecode() {
        if (!decodeCount) return;
        LOG("Bink work: frames=%u decode_mean=%.3f decode_max=%.3f copy_mean=%.3f ms over_budget=%u",
            decodeCount, decodeNs / (1e6 * decodeCount), decodeMaxNs / 1e6,
            copyNs / (1e6 * decodeCount), overBudget);
        decodeNs = decodeMaxNs = copyNs = 0;
        decodeCount = overBudget = 0;
    }

    ~Movie() {
        reportDecode();
        if (fullscreen) { platform_movie_closed(); --fullscreenMovies; }
        LOG("Bink close: frame=%u/%u decoded=%u audio_nonzero=%llu", current, total,
            decoded, (unsigned long long)audioNonzero);
        if (sound) SDL_DestroyAudioStream(sound);
        tracks.clear();
        av_packet_free(&packet);
        av_frame_free(&frame);
        av_frame_free(&audioFrame);
        avcodec_free_context(&video);
        avformat_close_input(&format);
        if (guest) gfree(guest);
    }

    void flushAudio() {
        if (!sound || tracks.empty()) return;
        int64_t end = tracks.front()->end;
        for (auto &track : tracks) end = std::min(end, track->end);
        size_t available = (mix.size() > mixOffset) ? (mix.size() - mixOffset) / 2 : 0;
        size_t samples = std::min<int64_t>(std::max<int64_t>(0, end - audioBase), (int64_t)available);
        if (!samples) return;
        for (size_t i = 0; i < samples * 2; ++i) {
            float val = mix[mixOffset + i];
            val = std::max(-1.0f, std::min(1.0f, val));
            mix[mixOffset + i] = val;
            if (fabsf(val) > 0.00003f) ++audioNonzero;
        }
        if (!SDL_PutAudioStreamData(sound, mix.data() + mixOffset, (int)(samples * 2 * sizeof(float))))
            LOG("Bink audio queue: %s", SDL_GetError());
        mixOffset += samples * 2;
        audioBase += samples;
        if (mixOffset >= mix.size()) {
            mix.clear();
            mixOffset = 0;
        } else if (mixOffset > 65536) {
            mix.erase(mix.begin(), mix.begin() + mixOffset);
            mixOffset = 0;
        }
    }

    void decodeAudio(AudioTrack &track) {
        if (avcodec_send_packet(track.codec, packet) < 0) return;
        while (avcodec_receive_frame(track.codec, audioFrame) == 0) {
            int capacity = swr_get_out_samples(track.resample, audioFrame->nb_samples);
            if (capacity <= 0) { av_frame_unref(audioFrame); continue; }
            track.pcm.resize((size_t)capacity * track.channels);
            uint8_t *out = reinterpret_cast<uint8_t *>(track.pcm.data());
            int count = swr_convert(track.resample, &out, capacity,
                (const uint8_t **)audioFrame->extended_data, audioFrame->nb_samples);
            int64_t position = audioFrame->pts == AV_NOPTS_VALUE ? track.end :
                av_rescale_q(audioFrame->pts, format->streams[track.stream]->time_base, AVRational{1, kRate});
            // A seek may return audio preceding the desired video keyframe.
            if (count > 0 && position + count > audioBase) {
                size_t required = (size_t)(position + count - audioBase) * 2;
                if (required > (size_t)kRate * 2 * 4) {
                    LOG("Bink audio discontinuity at %lld", (long long)position);
                    av_frame_unref(audioFrame);
                    return;
                }
                if (mix.size() < mixOffset + required) mix.resize(mixOffset + required, 0.0f);
                for (int i = 0; i < count; ++i) {
                    int64_t at = position + i - audioBase;
                    if (at < 0) continue;
                    const float *sample = track.pcm.data() + (size_t)i * track.channels;
                    float left, right;
                    if (track.channels == 1) {
                        float gain = track.speakers[2] * 0.7071068f + track.speakers[3] * 0.5f;
                        left = sample[0] * (track.speakers[0] + track.speakers[4] * 0.7071068f + gain);
                        right = sample[0] * (track.speakers[1] + track.speakers[5] * 0.7071068f + gain);
                    } else {
                        left = sample[0] * (track.speakers[0] + track.speakers[4] * 0.7071068f);
                        right = sample[1] * (track.speakers[1] + track.speakers[5] * 0.7071068f);
                    }
                    mix[mixOffset + (size_t)at * 2] += left;
                    mix[mixOffset + (size_t)at * 2 + 1] += right;
                }
            }
            track.end = position + std::max(0, count);
            av_frame_unref(audioFrame);
        }
        flushAudio();
    }

    bool decode() {
        if (decoded == current) return true;
        uint64_t begin = SDL_GetTicksNS();
        while (av_read_frame(format, packet) >= 0) {
            if (packet->stream_index == stream) {
                int result = avcodec_send_packet(video, packet);
                av_packet_unref(packet);
                if (result < 0 || avcodec_receive_frame(video, frame) < 0) {
                    LOG("Bink video decode failed at %u", current);
                    failed = true;
                    return false;
                }
                decoded = current;
                uint64_t elapsed = SDL_GetTicksNS() - begin;
                decodeNs += elapsed;
                decodeMaxNs = std::max(decodeMaxNs, elapsed);
                ++decodeCount;
                overBudget += elapsed > 1000000000ULL * rate.den / rate.num;
                return true;
            }
            for (auto &track : tracks)
                if (track->stream == packet->stream_index) decodeAudio(*track);
            av_packet_unref(packet);
        }
        failed = true;
        LOG("Bink unexpected end at %u/%u", current, total);
        return false;
    }

    bool seek(uint32_t target) {
        target = std::max(1u, std::min(target, total));
        // Bink's inter-frame predictor must be restored by decoding from a keyframe.
        if (av_seek_frame(format, stream, target - 1, AVSEEK_FLAG_BACKWARD) < 0) return false;
        avcodec_flush_buffers(video);
        for (auto &track : tracks) {
            avcodec_flush_buffers(track->codec);
            swr_close(track->resample);
            swr_init(track->resample);
            track->end = av_rescale_q(target - 1, av_inv_q(rate), AVRational{1, kRate});
        }
        if (sound) { SDL_ClearAudioStream(sound); SDL_PauseAudioStreamDevice(sound); }
        mix.clear();
        mixOffset = 0;
        audioBase = av_rescale_q(target - 1, av_inv_q(rate), AVRational{1, kRate});
        decoded = 0;
        failed = false;
        // The Bink demuxer exposes the selected keyframe's PTS in each packet.
        while (av_read_frame(format, packet) >= 0) {
            if (packet->stream_index != stream) { av_packet_unref(packet); continue; }
            uint32_t number = (uint32_t)packet->pts + 1;
            int result = avcodec_send_packet(video, packet);
            av_packet_unref(packet);
            if (result < 0 || avcodec_receive_frame(video, frame) < 0) return false;
            if (number >= target) { current = decoded = number; break; }
        }
        clockStarted = false;
        return decoded == target;
    }

    void copyPlanes() {
        if (!registered || !frame->data[0]) return;
        buffers.current = (current - 1) % buffers.count;
        auto &p = buffers.frames[buffers.current];
        Plane *planes[] = {&p.y, &p.cb, &p.cr, &p.alpha};
        for (int k = 0; k < 4; ++k) {
            auto &plane = *planes[k];
            if (!plane.allocate || !plane.buffer || !frame->data[k]) continue;
            int w = k == 1 || k == 2 ? (width + 1) / 2 : width;
            int h = k == 1 || k == 2 ? (height + 1) / 2 : height;
            if (plane.pitch < (uint32_t)w) { failed = true; return; }
            for (int row = 0; row < h; ++row)
                memcpy(MEM + plane.buffer + (size_t)row * plane.pitch,
                    frame->data[k] + (ptrdiff_t)row * frame->linesize[k], w);
        }
        // The engine's texture regenerators read FrameNum from the original
        // registered BINKFRAMEBUFFERS, not our native copy. Publish the selected
        // buffer after writing its planes; leaving the guest index at zero
        // displays only every other decoded frame (12 FPS from a 24 FPS movie).
        if (registeredBuffers)
            M32(registeredBuffers + offsetof(FrameBuffers, current)) = buffers.current;
    }
};

std::unordered_map<uint32_t, std::unique_ptr<Movie>> movies;
std::vector<uint32_t> selectedTracks{0};
Movie *get(uint32_t handle) {
    auto it = movies.find(handle);
    return it == movies.end() ? nullptr : it->second.get();
}

AVCodecContext *openCodec(AVStream *stream) {
    const AVCodec *codec = avcodec_find_decoder(stream->codecpar->codec_id);
    if (!codec) return nullptr;
    AVCodecContext *context = avcodec_alloc_context3(codec);
    if (!context) return nullptr;
    if (stream->codecpar->codec_type == AVMEDIA_TYPE_VIDEO) {
        // FFmpeg's Bink decoder has neither frame nor slice threading. Avoid
        // suggesting otherwise; its inter-frame predictor is decoded serially.
        context->thread_count = 1;
    }
    if (avcodec_parameters_to_context(context, stream->codecpar) < 0 || avcodec_open2(context, codec, nullptr) < 0)
        avcodec_free_context(&context);
    return context;
}

SHIM(BinkOpen) {
    char path[2048];
    if (!ARG(0) || !rt_host_path(GSTR(ARG(0)), path, sizeof(path))) RET(0, 2);
    auto movie = std::make_unique<Movie>();
    av_log_set_level(AV_LOG_ERROR);
    int result = avformat_open_input(&movie->format, path, av_find_input_format("bink"), nullptr);
    if (result < 0) { LOG("Bink open failed: %s (%d)", path, result); RET(0, 2); }
    for (unsigned i = 0; i < movie->format->nb_streams; ++i) {
        AVStream *stream = movie->format->streams[i];
        if (stream->codecpar->codec_type == AVMEDIA_TYPE_VIDEO) {
            movie->stream = i;
            movie->video = openCodec(stream);
            movie->width = stream->codecpar->width;
            movie->height = stream->codecpar->height;
            movie->total = (uint32_t)stream->duration;
            // The Bink header defines one video PTS tick per frame. r_frame_rate
            // is filled by FFmpeg's optional stream probing, which we avoid.
            movie->rate = av_inv_q(stream->time_base);
        }
    }
    if (!movie->video || !movie->total || movie->rate.num <= 0 || movie->rate.den <= 0) RET(0, 2);
    int trackNumber = 0;
    for (unsigned i = 0; i < movie->format->nb_streams; ++i) {
        AVStream *stream = movie->format->streams[i];
        if (stream->codecpar->codec_type != AVMEDIA_TYPE_AUDIO) continue;
        bool selected = std::find(selectedTracks.begin(), selectedTracks.end(), trackNumber) != selectedTracks.end();
        ++trackNumber;
        if (!selected) continue;
        auto track = std::make_unique<AudioTrack>();
        track->stream = i;
        track->codec = openCodec(stream);
        if (!track->codec) continue;
        track->channels = track->codec->ch_layout.nb_channels;
        if (track->channels != 1 && track->channels != 2) continue;
        track->speakers[0] = track->speakers[1] = 1.0f;
        if (swr_alloc_set_opts2(&track->resample, &track->codec->ch_layout, AV_SAMPLE_FMT_FLT, kRate,
                &track->codec->ch_layout, track->codec->sample_fmt, track->codec->sample_rate, 0, nullptr) < 0 ||
                swr_init(track->resample) < 0) continue;
        movie->tracks.push_back(std::move(track));
    }
    if (!movie->tracks.empty()) {
        SDL_AudioSpec want{};
        want.freq = kRate; want.format = SDL_AUDIO_F32; want.channels = 2;
        movie->sound = SDL_OpenAudioDeviceStream(SDL_AUDIO_DEVICE_DEFAULT_PLAYBACK, &want, nullptr, nullptr);
        if (!movie->sound) LOG("Bink audio device: %s", SDL_GetError());
    }
    movie->frame = av_frame_alloc();
    movie->audioFrame = av_frame_alloc();
    movie->packet = av_packet_alloc();
    movie->guest = gmalloc(256);
    if (!movie->frame || !movie->audioFrame || !movie->packet || !movie->guest) RET(0, 2);
    memset(MEM + movie->guest, 0, 256);
    M32(movie->guest) = movie->width; M32(movie->guest + 4) = movie->height;
    M32(movie->guest + 8) = movie->total; M32(movie->guest + 12) = 1;
    M32(movie->guest + 20) = movie->rate.num; M32(movie->guest + 24) = movie->rate.den;
    M32(movie->guest + 32) = ARG(1);
    movie->buffers.count = 2;
    movie->buffers.width = (movie->width + 15) & ~15;
    movie->buffers.height = (movie->height + 15) & ~15;
    movie->buffers.chromaWidth = movie->buffers.width / 2;
    movie->buffers.chromaHeight = movie->buffers.height / 2;
    for (auto &planes : movie->buffers.frames) planes.y.allocate = planes.cr.allocate = planes.cb.allocate = 1;
    uint32_t handle = movie->guest;
    movie->fullscreen = strstr(path, "l4d2_background") == nullptr;
    if (movie->fullscreen) ++fullscreenMovies;
    LOG("Bink open: %s %dx%d %u frames %d/%d fps audio_tracks=%zu", path, movie->width,
        movie->height, movie->total, movie->rate.num, movie->rate.den, movie->tracks.size());
    movies.emplace(handle, std::move(movie));
    RET(handle, 2);
}

SHIM(BinkClose) { movies.erase(ARG(0)); RET(0, 1); }
SHIM(BinkDoFrame) {
    Movie *m = get(ARG(0));
    if (!m || m->failed) RET(1, 1);
    if (!m->decode()) RET(1, 1);
    uint64_t decodedAt = SDL_GetTicksNS();
    m->copyPlanes();
    m->copyNs += SDL_GetTicksNS() - decodedAt;
    if (m->decodeCount >= 240) m->reportDecode();
    M32(m->guest + 16) = m->current;
    if (m->current == 1 || m->current % 240 == 0)
        LOG("Bink frame: %u/%u audio_nonzero=%llu", m->current, m->total, (unsigned long long)m->audioNonzero);
    RET(m->failed ? 1 : 0, 1);
}
SHIM(BinkNextFrame) {
    Movie *m = get(ARG(0));
    if (m) {
        if (m->current >= m->total) m->seek(1);
        else ++m->current;
        M32(m->guest + 12) = m->current;
    }
    RET(0, 1);
}
SHIM(BinkWait) {
    Movie *m = get(ARG(0));
    if (!m || m->failed) RET(0, 1);
    uint64_t now = SDL_GetPerformanceCounter();
    uint64_t frequency = SDL_GetPerformanceFrequency();
    uint64_t offset = (uint64_t)(m->current - 1) * frequency * m->rate.den / m->rate.num;
    if (!m->clockStarted) {
        m->clockStarted = true;
        m->start = now - offset;
        if (m->sound) SDL_ResumeAudioStreamDevice(m->sound);
    } else if (m->lastWait && now - m->lastWait > frequency * 2) {
        // Do not fast-forward through movies after Android resumes the app.
        m->start = now - offset;
    }
    m->lastWait = now;
    if (m->fullscreen && now - m->start < offset && m->decoded != m->current) {
        // Decode into the native frame during the fullscreen loop's waiting
        // time. Waiting until the deadline to start variable-cost Bink work
        // makes presentation inherit each frame's decode time. Guest planes
        // are still published only by DoFrame, with no extra thread or queue.
        if (!m->decode()) RET(0, 1);
        now = SDL_GetPerformanceCounter();
    }
    if (now - m->start < offset) {
        uint64_t diff = offset - (now - m->start);
        uint64_t us = (diff * 1000000ULL) / frequency;
        // The menu polls once per UI frame. Its readiness query must not sleep
        // the whole game thread while the 24 FPS background is waiting. Only
        // the dedicated fullscreen playback loop needs a polling yield.
        if (m->fullscreen && us > 500) {
            usleep(us > 2000 ? 1500 : 500);
        }
        RET(1, 1);
    }
    RET(0, 1);
}
SHIM(BinkShouldSkip) {
    Movie *m = get(ARG(0));
    if (!m || m->failed || !m->clockStarted) RET(0, 1);
    uint64_t now = SDL_GetPerformanceCounter();
    uint64_t frequency = SDL_GetPerformanceFrequency();
    uint64_t frame_duration = frequency * m->rate.den / m->rate.num;
    uint64_t offset = (uint64_t)(m->current - 1) * frequency * m->rate.den / m->rate.num;
    if (m->lastWait && now - m->lastWait > frequency * 2) {
        // Android can pause in the render/event pump after Wait returned.
        // The engine then calls ShouldSkip repeatedly before polling Wait
        // again. Rebase here too, or that loop drops the entire paused span
        // while SDL audio resumes from its unchanged position.
        m->start = now - offset;
        m->lastWait = now;
        RET(0, 1);
    }
    // Allow a 3-frame buffer before skipping to prevent micro-stutter
    int skip = (now > m->start + offset + frame_duration * 3) ? 1 : 0;
    RET(skip, 1);
}
SHIM(BinkGoto) {
    Movie *m = get(ARG(0));
    if (m && m->seek(ARG(1))) M32(m->guest + 12) = m->current;
    RET(0, 3);
}
SHIM(BinkGetFrameBuffersInfo) {
    Movie *m = get(ARG(0));
    if (m && ARG(1)) memcpy(GPTR(ARG(1)), &m->buffers, sizeof(m->buffers));
    RET(0, 2);
}
SHIM(BinkRegisterFrameBuffers) {
    Movie *m = get(ARG(0));
    if (m && ARG(1)) {
        FrameBuffers buffers;
        memcpy(&buffers, GPTR(ARG(1)), sizeof(buffers));
        if (buffers.count >= 1 && buffers.count <= 2) {
            m->buffers = buffers;
            m->registeredBuffers = ARG(1);
            m->registered = true;
        }
    }
    RET(0, 2);
}
SHIM(BinkSetSoundTrack) {
    selectedTracks.clear();
    for (uint32_t i = 0; ARG(1) && i < std::min(ARG(0), 256u); ++i)
        selectedTracks.push_back(M32(ARG(1) + i * 4));
    RET(0, 2);
}
SHIM(BinkSetSpeakerVolumes) {
    Movie *m = get(ARG(0));
    if (m && ARG(1) < m->tracks.size() && ARG(2) && ARG(3)) {
        auto &track = *m->tracks[ARG(1)];
        track.speakers.fill(0.0f);
        for (uint32_t i = 0; i < std::min(ARG(4), 6u); ++i) {
            uint32_t speaker = M32(ARG(2) + i * 4);
            if (speaker < 6) track.speakers[speaker] = (int32_t)M32(ARG(3) + i * 4) / 32768.0f;
        }
    }
    RET(0, 5);
}
SHIM(BinkSetSoundSystem) { RET(1, 2); }
SHIM(BinkSetMemory) { RET(0, 2); } // Decoder allocations stay native; planes belong to the engine.
SHIM(BinkOpenSound) { RET(1, 1); } // Sound is supplied by the native movie audio device.

const ShimDef shims[] = {
#define B(name, bytes) {"binkw32.dll", "_" #name "@" #bytes, shim_##name}
    B(BinkOpen, 8), B(BinkClose, 4), B(BinkDoFrame, 4), B(BinkNextFrame, 4), B(BinkWait, 4),
    B(BinkShouldSkip, 4), B(BinkGoto, 12), B(BinkGetFrameBuffersInfo, 8), B(BinkRegisterFrameBuffers, 8),
    B(BinkSetSoundTrack, 8), B(BinkSetSpeakerVolumes, 20), B(BinkSetSoundSystem, 8), B(BinkSetMemory, 8),
    {"binkw32.dll", "_BinkOpenDirectSound@4", shim_BinkOpenSound},
    {"binkw32.dll", "_BinkOpenWaveOut@4", shim_BinkOpenSound},
    {"binkw32.dll", "_BinkOpenMiles@4", shim_BinkOpenSound},
    {nullptr, nullptr, nullptr}
#undef B
};
}

extern "C" void bink_init(void) { rt_register_shims(shims); }
extern "C" int bink_fullscreen_active(void) { return fullscreenMovies.load() != 0; }
