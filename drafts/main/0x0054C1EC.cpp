//@flags: fpregNoai
//! 0x0054C1EC sub_main_0054C1EC
#include "types.h"
#include "nw_HermiteInterpolate.h"
#include "nw_CurveSegment.h"

typedef nw_CurveKeyFSS Key;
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

extern "C" f32 sub_main_0054C1EC(const Track* track, f32 frame) {
    const Key* key = FindKey(track, frame);
    const Key* last = &track->m_keys[track->m_count - 1];
    f32 start = key->m_frame;
    const Key * h0 = last;
    if (frame != start && key != h0) {
        f32 arg1_0 = key->m_value;
        f32 arg1_1 = key->m_outSlope;
        f32 arg1_2 = key[1].m_value;
        f32 arg1_3 = key[1].m_inSlope;
        f32 arg1_4 = frame - start;
        f32 arg1_5 = ((f32) (key[1].m_frame)) - start;
        f32 h1 = arg1_4;
        return sub_002DB430<f32>(arg1_0, arg1_1, arg1_2, arg1_3, h1, arg1_5);
    }
    return key->m_value;
}
