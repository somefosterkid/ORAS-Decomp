//! 0x0054B438 sub_main_0054B438
#include "types.h"
#include "Unk_KeyCurves_0054AF88.h"

extern "C" f32 sub_main_0054B438(const Unk_KeyCurve_0054B438 *curve, f32 frame) {
    const Unk_KeyCurve_0054B438 *self = curve;  // needed for the match
    f32 at = frame;
    const Unk_Key_0054B438 *key;
    key = self->m_keys;
    if (key->m_frame > frame) {
    } else {
        key = &self->m_keys[self->m_count - 1];
        if (!(key->m_frame > frame)) {
        } else {
            key = &self->m_keys[(u32) (self->m_scale * ((f32) (self->m_count - 1) * frame))];
            if (key->m_frame > at) {
                do {
                    --key;
                } while (key->m_frame > at);
            } else {
                do {
                    ++key;
                } while (!(key->m_frame > at));
                --key;
            }
        }
    }
    return key->m_value;
}
