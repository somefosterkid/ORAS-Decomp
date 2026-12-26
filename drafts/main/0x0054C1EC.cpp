//@flags: fpreg
//! 0x0054C1EC sub_main_0054C1EC
#include "types.h"
#include "nw_CurveSegment.h"

typedef nw_CurveKeyFSS Key;
typedef nw_FloatKeyTrack<Key> Track;

extern "C" f32 sub_main_002DB430(f32 v0, f32 m0, f32 v1, f32 m1, f32 dt, f32 len);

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

extern "C" f32 sub_main_0054C1EC(const Track* track, f32 frame) {
    const Key* key = FindKey(track, frame);
    const Key* last = &track->m_keys[track->m_count - 1];
    f32 start = key->m_frame;
    if (start != frame && key != last) {
        f32 arg1_0 = key->m_value;
        f32 arg1_1 = key->m_outSlope;
        f32 arg1_2 = key[1].m_value;
        f32 arg1_3 = key[1].m_inSlope;
        f32 arg1_4 = frame - start;
        f32 arg1_5 = ((f32) (key[1].m_frame)) - start;
        return sub_main_002DB430(arg1_0, arg1_1, arg1_2, arg1_3, arg1_4, arg1_5);
    }
    return key->m_value;
}
