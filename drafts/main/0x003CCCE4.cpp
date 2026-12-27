//! 0x003CCCE4 sub_main_003CCCE4
#include "types.h"
#include "main/Unk_sub_main_003CCCE4_Arg0.h"
extern "C" void sub_main_003CCCE4(Unk_sub_main_003CCCE4_Arg0 *arg0) {
    f32 table[20];
    f32 h8 = 0.0f;
    s32 count;
    f32 *p;
    Unk_sub_main_003CCCE4_Arg0 * h2 = arg0;
    Unk_sub_main_003CCCE4_Arg0 * h1 = h2;
    Unk_sub_main_003CCCE4_Param * h5 = h2->m_0;
    Unk_sub_main_003CCCE4_Arg0 * h4 = h2;
    Unk_sub_main_003CCCE4_Param * h10 = h5;
    if (h10->m_4 >= h8) {
        if (h2->m_8 > 20) {
            sub_00126174(0, 0, 0);
        }
        p = table;
        count = h4->m_8;
        f32 * h7 = p;
        if (count == 1) {
            p[0] = 1.0f;
        } else {
            f32 last = (f32)(count - 1);
            for (s32 i = 0; i < count; i++) {
                h7[i] = (f32)i / last;
            }
        }
        for (s32 i = 0; i < h2->m_8; i++) {
            f32 * h0 = p;
            f32 value = 1.0f + h0[i] * (h2->m_0->m_4 - 1.0f);
            for (s32 j = 0; j < h2->m_4; j++) {
                Unk_sub_main_003CCCE4_Arg0 * h3 = h1;
                Unk_sub_main_003CCCE4_Arg0 * h6 = h3;
                s32 h9 = h6->m_8;
                h6->m_c.At(h9 * j + i).m_50 = value;
            }
        }
    }
}
