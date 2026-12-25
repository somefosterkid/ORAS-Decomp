//! 0x0054B924 sub_main_0054B924
#include "nw_CurveSegment.h"

typedef nw_CurveKeyFS Key;
typedef nw_FloatKeyTrack<Key> Track;

static __forceinline const Key* FindKey(const Track* track, f32 frame) {
    f32 time = frame;
    const Key* key = track->m_keys;
    if (key->m_frame > frame) {
        return key;
    }
    key = &track->m_keys[track->m_count - 1];
    if (key->m_frame <= time) {
        return key;
    }
    key = &track->m_keys[(u32)(track->m_invDuration * ((f32)(s32)(track->m_count - 1) * time))];
    if (key->m_frame > frame) {
        do {
            --key;
        } while (key->m_frame > frame);
    } else {
        do {
            ++key;
        } while (key->m_frame <= frame);
        --key;
    }
    return key;
}
extern "C" f32 sub_main_0054B924(const Track* track, f32 frame) {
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
