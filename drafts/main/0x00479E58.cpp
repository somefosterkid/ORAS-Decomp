//@flags: fpreg
//! 0x00479E58 sub_main_00479E58
#include "types.h"
#include "main/Unk_main_00479E58.h"

extern "C" void sub_main_00479E58(Unk_main_00479E58 *self) {
    if (self->m_29 != 0) {
        if (self->m_18 == 0) {
            sub_main_0011F074(0, 0, 0);
        }
        if (self->m_14 != 0) {
            sub_main_00391EB0((u32)self->m_c, self->m_14);
            delete self->m_14;
            self->m_14 = 0;
        }
        delete self->m_114;
        self->m_114 = 0;
        for (u32 i = 0; i < 2; i++) {
            delete self->m_120[i];
            self->m_120[i] = 0;
            delete self->m_118[i];
            self->m_118[i] = 0;
        }
        for (u32 i = 0; i < 3; i++) {
            delete self->m_134[i];
            self->m_134[i] = 0;
            delete self->m_128[i];
            self->m_128[i] = 0;
        }
        for (u32 i = 0; i < 3; i++) {
            sub_main_00380C04(&self->m_2c[i]);
        }
        delete self->m_110;
        self->m_110 = 0;
        delete self->m_10c;
        self->m_10c = 0;
        if (self->m_104.m_0) {
            sub_main_00139DA4(self->m_104.m_0);
        }
        self->m_104.m_0 = 0;
        self->m_104.m_4.Set(0);
        if (sub_main_001234B0(self->m_10, 0x12A)) {
            sub_main_0010A350(self->m_10, 0x12A);
        }
        delete self->m_0;
        self->m_0 = 0;
        delete self->m_4;
        self->m_4 = 0;
        self->m_29 = 0;
    }
}
