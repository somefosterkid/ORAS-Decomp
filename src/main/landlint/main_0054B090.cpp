//! 0x0054B090 sub_main_0054B090
#include "nw_CurveSegment.h"

typedef nw_CurveKeyU Key;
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
extern "C" u32 sub_main_0054B090(const Track* track, f32 frame) {
    return FindKey(track, frame)->m_value;
}
