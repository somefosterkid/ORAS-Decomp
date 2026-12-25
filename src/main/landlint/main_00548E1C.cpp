//! 0x00548E1C sub_main_00548E1C
#include "types.h"
#include "main/Unk_main_Curve_00548E1C.h"

extern "C" Unk_main_Key_00548E1C *sub_main_00548E1C(Unk_main_Curve_00548E1C *curve, f32 time) {
    s32 frame;
    Unk_main_Key_00548E1C *last;
    Unk_main_Key_00548E1C *key;
    u16 count;

    frame = (s32) ((time / curve->m_18) * 32.0f);
    if ((u32) curve->m_keys->m_frame > (u32) frame) {
        return curve->m_keys;
    }
    count = curve->m_count;
    last = curve->m_keys + (count - 1);
    if ((u32) frame >= (u32) last->m_frame) {
        key = last;
        return key;
    }
    key = curve->m_keys + (u32) (curve->m_1c * ((f32) (count - 1) * time));
    if ((u32) frame < (u32) key->m_frame) {
        do {
            key--;
        } while ((u32) key->m_frame > (u32) frame);
        return key;
    }
    do {
        key++;
    } while ((u32) key->m_frame <= (u32) frame);
    return key - 1;
}
