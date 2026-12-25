//! 0x0048C530 sub_main_0048C530
#include "types.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/Unk_main_g6t7252.h"

template <class T, class U> static inline T bit_cast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }

extern "C" void sub_main_0048C530(s32 rc_q0, Unk_main_0048C530_Out *out, Unk_main_0048C530_Src *src, Unk_main_0048C530_Blend *blend) {
    f32 value;
    f32 value2;
    f32 value3;
    u8 value4;
    u8 value5;
    out->m_04 = 0.0f;
    value4 = src->m_00;
    switch (value4) {
    case 0:
        {
            f32 *at_1 = &out->m_00;
            *at_1 = 0.9f;
        }
        break;
    case 4:
        value = 0.9f + (src->m_04 * 0.2f);
        out->m_00 = value;
        if (!(bit_cast<s32>(value) <= 0x3F800000)) {
            out->m_00 = (f32) (value - 1.0f);
        }
        break;
    case 1:
        out->m_00 = 0.1f;
        break;
    case 5:
        out->m_00 = (f32) (0.1f + (src->m_04 * 0.2f));
        break;
    case 2:
        out->m_00 = 0.3f;
        break;
    case 6:
        out->m_00 = (f32) (0.3f + (src->m_04 * 0.3f));
        break;
    case 3:
        out->m_00 = 0.6f;
        break;
    case 7:
        out->m_00 = (f32) (0.6f + (src->m_04 * 0.3f));
        break;
    default:
        sub_00126174(0, 0, 0);
        break;
    }
    value5 = blend->m_00;
    if (value5 == 7) {
        value3 = 0.9f;
    } else if (value5 == 8) {
        value3 = 0.6f;
    } else {
        return;
    }
    value2 = blend->m_04;
    if (!(value2 != 0.0f)) {
        out->m_00 = value3;
        return;
    }
    out->m_00 = (f32) ((out->m_00 * (1.0f - value2)) + (value3 * value2));
}
