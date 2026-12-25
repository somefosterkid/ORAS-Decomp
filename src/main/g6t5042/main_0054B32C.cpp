//@flags: O2
//! 0x0054B32C sub_main_0054B32C
#include "types.h"
#include "Unk_KeyCurves_0054AF88.h"

extern "C" f32 sub_main_0054B32C(const Unk_KeyCurve_0054B32C *curve, f32 frame) {
    f32 at = frame;
    const Unk_Key_0054B32C *key;
    key = curve->m_keys;
    if (key->m_frame > frame) {
        return key->m_value;
    }
    key = &curve->m_keys[curve->m_count - 1];
    if (!(key->m_frame > frame)) {
    } else {
        key = &curve->m_keys[(u32) (curve->m_scale * ((f32) (curve->m_count - 1) * frame))];
        if (!(!(key->m_frame > at))) {
            do {
                --key;
            } while (key->m_frame > at);
        } else {
            for (;;) {
                ++key;
                if (!(key->m_frame > at)) continue;
                --key;
                break;
            }
        }
    }
    return key->m_value;
}
