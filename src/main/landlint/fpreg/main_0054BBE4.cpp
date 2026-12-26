//@flags: fpreg
//! 0x0054BBE4 sub_main_0054BBE4
#include "types.h"
#include "nw_CurveSegment.h"

typedef nw_CurveKeyFSS Key;
typedef nw_FloatKeyTrack<Key> Track;

static __forceinline bool Ask1(const Key*key, f32 time) {
    if (key->m_frame <= time) {
        return true;
    }
    return false;
}

static __forceinline const Key* FindKey(const Track* track, f32 frame) {
    f32 time = frame;  // needed for the match
    const Key* key = track->m_keys;
    f32 frame_s = frame;
    if (key->m_frame > frame_s) {
        return key;
    }
    key = &track->m_keys[track->m_count - 1];
    if (Ask1(key, time)) {
        return key;
    }
    key = &track->m_keys[(u32)(track->m_invDuration * ((f32)(s32)(track->m_count - 1) * time))];
    if (key->m_frame > frame_s) {
        do {
            --key;
        } while (key->m_frame > frame_s);
    } else {
        do {
            ++key;
        } while (key->m_frame <= frame_s);
        --key;
    }
    return key;
}

extern "C" f32 sub_main_0054BBE4(const Track* track, f32 frame) {
    const Key* key = FindKey(track, frame);
    const Key* last = &track->m_keys[track->m_count - 1];
    f32 start = key->m_frame;
    if (start != frame && key != last) {
        f32 end = key[1].m_frame;
        f32 t = (frame - start) / (end - start);
        return key->m_value * (1.0f - t) + key[1].m_value * t;
    }
    return key->m_value;
}
