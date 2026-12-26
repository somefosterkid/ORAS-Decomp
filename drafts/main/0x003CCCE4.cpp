//! 0x003CCCE4 sub_main_003CCCE4
#include "types.h"
#include "main/Unk_sub_main_003CCCE4_Arg0.h"
extern "C" void sub_main_003CCCE4(Unk_sub_main_003CCCE4_Arg0 *arg0) {
    f32 table[20];
        s32 count;
        f32 *p;
    if (arg0->m_0->m_4 >= 0.0f) {
        if (arg0->m_8 > 20) {
            sub_00126174(0, 0, 0);
        }
        p = table;
        count = arg0->m_8;
        if (count == 1) {
            p[0] = 1.0f;
        } else {
            f32 last = (f32)(count - 1);
            for (s32 i = 0; i < count; i++) {
                p[i] = (f32)i / last;
            }
        }
        for (s32 i = 0; i < arg0->m_8; i++) {
            f32 value = 1.0f + p[i] * (arg0->m_0->m_4 - 1.0f);
            for (s32 j = 0; j < arg0->m_4; j++) {
                arg0->m_c.At(j * arg0->m_8 + i).m_50 = value;
            }
        }
    }
}
