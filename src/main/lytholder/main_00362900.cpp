//@flags: fpreg
#include "types.h"
#include "Unk_main_small_00353EDC.h"
#include "Unk_main_0039DE78.h"
#include "proto/sub_main_00372174.h"
//! 0x00362900 sub_main_00362900
extern "C" void sub_main_00362900(Unk_main_LytHolder *self) {
    u32 index;
    u32 index2;
    s32 value;
    if (self->m_10 != 0) {
        index = 0;
        while (self->m_24 > index) {
            if (self->m_10[index].m_8 != 0) {
                sub_main_00139DA4(self->m_10[index].m_8);
            }
            index += 1;
        }
        delete[] self->m_10;
        self->m_10 = 0;
    }
    if (self->m_c != 0) {
        index2 = 0;
        while (self->m_24 > index2) {
            if ((value = self->m_c[index2]) != 0xFFFF) {
                sub_main_00372174(self->m_8, value);
            }
            index2 += 1;
        }
        delete[] self->m_c;
        self->m_c = 0;
    }
}
