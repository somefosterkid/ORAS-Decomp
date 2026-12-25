//@flags: fpreg
#include "types.h"
#include "Unk_main_small_00353EDC.h"
#include "Unk_main_0039DE78.h"
#include "proto/sub_main_00372174.h"
//! 0x00362900 sub_main_00362900
extern "C" void sub_main_00362900(Unk_main_LytHolder *self) {
    u32 var_r5;
    u32 var_r5_2;
    s32 temp_r1;
    if (self->m_10 != 0) {
        var_r5 = 0;
        while (self->m_24 > var_r5) {
            if (self->m_10[var_r5].m_8 != 0) {
                sub_main_00139DA4(self->m_10[var_r5].m_8);
            }
            var_r5 += 1;
        }
        delete[] self->m_10;
        self->m_10 = 0;
    }
    if (self->m_c != 0) {
        var_r5_2 = 0;
        while (self->m_24 > var_r5_2) {
            if ((temp_r1 = self->m_c[var_r5_2]) != 0xFFFF) {
                sub_main_00372174(self->m_8, temp_r1);
            }
            var_r5_2 += 1;
        }
        delete[] self->m_c;
        self->m_c = 0;
    }
}
