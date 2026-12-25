//@flags: O2
//! 0x0054B00C sub_main_0054B00C
#include "types.h"
#include "Unk_KeyCurves_0054AF88.h"

extern "C" s16 sub_main_0054B00C(const Unk_KeyCurve_0054B00C *curve, f32 frame) {
    const Unk_KeyCurve_0054B00C *self = curve;  // needed for the match
    u32 at;
    const Unk_Key_0054B00C *key;

    at = (u32) frame;
    key = self->m_keys;
    if ((u32) key->m_frame <= at) {
        key = &self->m_keys[self->m_count - 1];
        if (at < (u32) key->m_frame) {
            key = &self->m_keys[(u32) (self->m_scale * ((f32) (self->m_count - 1) * frame))];
            if (at < (u32) key->m_frame) {
                do {
                    --key;
                } while ((u32) key->m_frame > at);
            } else {
                do {
                    ++key;
                } while (at >= (u32) key->m_frame);
                --key;
            }
        }
    }
    return key->m_value;
}
