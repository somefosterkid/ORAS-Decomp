//@flags: fpreg
//! 0x0054B138 sub_main_0054B138
#include "nw_CurveSegment.h"

typedef nw_CurveKey32 Key;
typedef nw_KeyTrack<Key> Track;

#include "proto/sub_main_004F42B0.h"
static __forceinline const Key* FindKey(const Track* track, u32 index, f32 frame) {
    const Key* key = track->m_keys;
    if (key->m_frame > index) {
        return key;
    }
    key = &track->m_keys[track->m_count - 1];
    if (key->m_frame <= index) {
        return key;
    }
    key = &track->m_keys[(u32)(track->m_invDuration * ((f32)(s32)(track->m_count - 1) * frame))];
    if (key->m_frame > index) {
        do {
            --key;
        } while (key->m_frame > index);
    } else {
        do {
            ++key;
        } while (key->m_frame <= index);
        --key;
    }
    return key;
}
static __forceinline f32 Div(f32 a, f32 b) { return a / b; }
static __forceinline f32 Add(f32 a, f32 b) { return a + b; }
extern "C" f32 sub_main_0054B138(const Track* track, f32 frame) {
    u32 index = (u32)sub_main_004F42B0(Add(0.5f, Div(frame, track->m_frameScale)));
    f32 value;
    {
        const Key* key = FindKey(track, index, frame);
        value = (f32)key->m_value;
    }
    return value * track->m_scale + track->m_offset;
}
