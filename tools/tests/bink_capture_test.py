#!/usr/bin/env python3
"""Match recorded menu pixels to source Bink frames, independent of FPS counters.

The lower-right region avoids the menu controls. Both images use the engine's
center-cover crop. Requires FFmpeg/ffprobe and NumPy on the host; recordings
must contain the same background movie throughout. This measures visible
movie updates in a screen recording, not panel scanout or input latency.
"""
import argparse
import json
import subprocess
from pathlib import Path
import numpy as np


def probe(path, entries):
    return json.loads(subprocess.check_output([
        'ffprobe', '-v', 'error', '-select_streams', 'v:0',
        '-show_entries', entries, '-of', 'json', str(path)], text=True))


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--capture', type=Path, required=True)
    parser.add_argument('--reference', type=Path, required=True)
    parser.add_argument('--output', type=Path, required=True)
    args = parser.parse_args()
    cap = probe(args.capture, 'stream=width,height,duration')['streams'][0]
    src = probe(args.reference, 'stream=width,height')['streams'][0]
    sw, sh = src['width'], src['height']
    aspect = cap['width'] / cap['height']
    cw, ch = min(sw, round(sh * aspect)), min(sh, round(sw / aspect))
    cw, ch = cw // 2 * 2, ch // 2 * 2
    crop = f'crop={cw}:{ch}:{(sw-cw)//2}:{(sh-ch)//2},'
    w, h = 320, round(320 / aspect)

    def decode(path, prefix=''):
        result = subprocess.run([
            'ffmpeg', '-v', 'error', '-threads', '1', '-i', str(path),
            '-map', '0:v:0', '-vf', prefix + f'scale={w}:{h}',
            '-pix_fmt', 'gray', '-fps_mode', 'passthrough', '-f', 'rawvideo', '-'],
            stdout=subprocess.PIPE, stderr=subprocess.PIPE, check=True)
        return np.frombuffer(result.stdout, np.uint8).reshape(-1, h, w)

    def features(frames):
        # Center-cover movie pixels, away from title and campaign controls.
        values = frames[:, round(h*.556):round(h*.972), round(w*.5625):round(w*.969)]
        values = values.astype(np.float32).reshape(len(frames), -1)
        values -= values.mean(1, keepdims=True)
        values /= np.maximum(np.linalg.norm(values, axis=1, keepdims=True), 1e-10)
        return values

    captured, reference = decode(args.capture), decode(args.reference, crop)
    correlation = features(captured) @ features(reference).T
    frames, confidence = correlation.argmax(1), correlation.max(1)
    steps = (np.diff(frames) + len(reference)) % len(reference)
    changes = int(np.count_nonzero(steps))
    unique, counts = np.unique(steps, return_counts=True)
    result = {
        'capture': str(args.capture), 'reference': str(args.reference),
        'recorded_frames': len(captured), 'duration_s': float(cap['duration']),
        'visible_movie_changes': changes,
        'visible_movie_updates_per_second': changes / float(cap['duration']),
        'distinct_source_frames': int(len(np.unique(frames))),
        'matched_source_index_parity': np.bincount(frames % 2, minlength=2).tolist(),
        'source_frame_steps_modulo_loop': dict(zip(map(str, unique), map(int, counts))),
        'correlation_min': float(confidence.min()),
        'correlation_median': float(np.median(confidence)),
        'scope': 'Matched movie changes in recorded pixels, not panel scanout or game FPS.'}
    # Some original backgrounds contain a long black fade. Identical source
    # pixels cannot establish frame delivery, so also report cadence only in
    # contiguous confidently matched spans. Keep the whole-clip count above.
    region = reference[:, round(h*.556):round(h*.972), round(w*.5625):round(w*.969)]
    result['source_flat_region_frames'] = np.flatnonzero(region.std((1, 2)) < .1).tolist()
    raw_times = probe(args.capture, 'frame=best_effort_timestamp_time')['frames']
    times = np.array([float(f['best_effort_timestamp_time']) for f in raw_times])
    if len(times) != len(frames):
        raise SystemExit('Decoded frame count does not match recording timestamps')
    good = confidence >= .98
    starts = np.flatnonzero(good & ~np.r_[False, good[:-1]])
    ends = np.flatnonzero(good & ~np.r_[good[1:], False])
    segments = []
    for start, end in zip(starts, ends):
        duration = float(times[end] - times[start])
        if duration >= .5:
            segments.append({'start_s': float(times[start]), 'end_s': float(times[end]),
                'duration_s': duration,
                'visible_changes': int(np.count_nonzero(np.diff(frames[start:end+1])))})
    result['confident_segments'] = segments
    if segments:
        result['confident_segment_updates_per_second'] = (
            sum(s['visible_changes'] for s in segments) / sum(s['duration_s'] for s in segments))
    args.output.parent.mkdir(parents=True, exist_ok=True)
    args.output.write_text(json.dumps(result, indent=2) + '\n')
    np.savez(args.output.with_suffix('.npz'), frames=frames, correlation=confidence)
    print(json.dumps(result, indent=2))
    if result['correlation_median'] < .98:
        raise SystemExit('Capture does not confidently match the selected background')


if __name__ == '__main__':
    main()
