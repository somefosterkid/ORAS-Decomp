//! DllPorocCase:0x00009184 sub_DllPorocCase_00009184
#include "types.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010ADC.h"
extern "C" s16 sub_DllPorocCase_00009184(Unk_DllPorocCase_vtable_00010ADC *object) {
    s16 a = object->m_b0;
    s16 b = object->m_ae;
    s32 cols = object->m_9c;
    s32 n = a - b;
    if (n < 0) {
        s16 b_in1 = b;
        s16 a_in1 = a;
        n = b_in1 - a_in1;
    }
    s16 x = (s16)(object->m_98 - 1) / cols;
    s32 w = object->m_aa;
    s32 lim = n / w - 1;
    if (x < lim) {
        return 0;
    }
    s32 y = (s16)(object->m_124 - 1) / cols;
    s32 w_in1 = w;  // needed for the match
    return (s16)((y - object->m_b6 + 1) * w_in1);
}
