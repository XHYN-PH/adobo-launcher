// Decode the actual Bink video and every audio track without rendering. Compare
// hashes between builds before accepting compiler changes; timings exclude hash
// work and do not measure rendering, audio playback, or display cadence.
#include <libavformat/avformat.h>
#include <libavcodec/avcodec.h>
#include <libavutil/imgutils.h>
#include <libavutil/samplefmt.h>
#include <inttypes.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

static uint64_t now(void) {
    struct timespec t;
    clock_gettime(CLOCK_MONOTONIC, &t);
    return (uint64_t)t.tv_sec * 1000000000ull + t.tv_nsec;
}
static uint64_t hash(uint64_t h, const uint8_t *p, size_t n) {
    while (n--) { h ^= *p++; h *= 1099511628211ull; }
    return h;
}
static int compare(const void *a, const void *b) {
    double x = *(const double *)a, y = *(const double *)b;
    return (x > y) - (x < y);
}
int main(int argc, char **argv) {
    if (argc < 2 || argc > 3) return 2;
    unsigned limit = argc == 3 ? (unsigned)strtoul(argv[2], NULL, 10) : 1000000;
    AVFormatContext *format = NULL;
    av_log_set_level(AV_LOG_ERROR);
    if (avformat_open_input(&format, argv[1], av_find_input_format("bink"), NULL) < 0) return 3;
    AVCodecContext **codecs = calloc(format->nb_streams, sizeof(*codecs));
    uint64_t *hashes = calloc(format->nb_streams, sizeof(*hashes));
    unsigned *counts = calloc(format->nb_streams, sizeof(*counts));
    double *times = calloc(limit < 1000000 ? limit : 1000000, sizeof(*times));
    if (!codecs || !hashes || !counts || !times) return 4;
    int video = -1;
    for (unsigned i = 0; i < format->nb_streams; ++i) {
        AVCodecParameters *p = format->streams[i]->codecpar;
        codecs[i] = avcodec_alloc_context3(avcodec_find_decoder(p->codec_id));
        if (!codecs[i] || avcodec_parameters_to_context(codecs[i], p) < 0 ||
            avcodec_open2(codecs[i], codecs[i]->codec, NULL) < 0) return 5;
        hashes[i] = 14695981039346656037ull;
        if (p->codec_type == AVMEDIA_TYPE_VIDEO) video = i;
    }
    if (video < 0) return 6;
    AVPacket *packet = av_packet_alloc();
    AVFrame *frame = av_frame_alloc();
    unsigned frames = 0;
    double pending = 0, total = 0;
    uint64_t over = 0;
    double period = 1e3 * av_q2d(format->streams[video]->time_base);
    while (frames < limit && av_read_frame(format, packet) >= 0) {
        unsigned s = packet->stream_index;
        uint64_t begin = now();
        int r = avcodec_send_packet(codecs[s], packet);
        pending += (now() - begin) / 1e6;
        if (r < 0) return 7;
        for (;;) {
            begin = now();
            r = avcodec_receive_frame(codecs[s], frame);
            pending += (now() - begin) / 1e6;
            if (r == AVERROR(EAGAIN) || r == AVERROR_EOF) break;
            if (r < 0) return 8;
            ++counts[s];
            if ((int)s == video) {
                const AVPixFmtDescriptor *desc = av_pix_fmt_desc_get(frame->format);
                for (int p = 0; p < 3 + !!(desc->flags & AV_PIX_FMT_FLAG_ALPHA); ++p) {
                    int chroma = p == 1 || p == 2;
                    int w = (frame->width + ((1 << (chroma ? desc->log2_chroma_w : 0)) - 1)) >>
                        (chroma ? desc->log2_chroma_w : 0);
                    int h = (frame->height + ((1 << (chroma ? desc->log2_chroma_h : 0)) - 1)) >>
                        (chroma ? desc->log2_chroma_h : 0);
                    for (int y = 0; y < h; ++y)
                        hashes[s] = hash(hashes[s], frame->data[p] + (ptrdiff_t)y * frame->linesize[p], w);
                }
                times[frames++] = pending;
                total += pending;
                over += pending > period;
                pending = 0;
            } else {
                int planar = av_sample_fmt_is_planar(frame->format);
                int channels = frame->ch_layout.nb_channels;
                size_t n = (size_t)frame->nb_samples * av_get_bytes_per_sample(frame->format) *
                    (planar ? 1 : channels);
                for (int c = 0; c < (planar ? channels : 1); ++c)
                    hashes[s] = hash(hashes[s], frame->extended_data[c], n);
            }
            av_frame_unref(frame);
        }
        av_packet_unref(packet);
    }
    if (!frames) return 9;
    qsort(times, frames, sizeof(*times), compare);
    printf("frames=%u decode_mean_ms=%.3f p95_ms=%.3f p99_ms=%.3f max_ms=%.3f over_period=%"PRIu64" period_ms=%.3f\n",
        frames, total / frames, times[(frames - 1) * 95 / 100], times[(frames - 1) * 99 / 100], times[frames - 1], over, period);
    for (unsigned s = 0; s < format->nb_streams; ++s) {
        printf("stream=%u frames=%u hash=%016"PRIx64"\n", s, counts[s], hashes[s]);
        avcodec_free_context(&codecs[s]);
    }
    av_packet_free(&packet);
    av_frame_free(&frame);
    avformat_close_input(&format);
    free(times); free(counts); free(hashes); free(codecs);
    return 0;
}
