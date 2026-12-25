//! 0x0054AD34 sub_main_0054AD34
#include "nw_CurveSegment.h"

typedef nw_CurveKey48 Key;
typedef nw_KeyTrack<Key> Track;

#include "proto/sub_main_004F42B0.h"
static inline f32 Round(f32 x) { return sub_main_004F42B0(0.5f + x); }
static __forceinline const Key* FindKey(u32 index, const Track* track, f32 frame) {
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
extern "C" const Key* sub_main_0054AD34(const Track* track, f32 frame) {
    return FindKey(((u32) ((s32)Round(frame / track->m_frameScale * 32.0f))), track, frame);
}
