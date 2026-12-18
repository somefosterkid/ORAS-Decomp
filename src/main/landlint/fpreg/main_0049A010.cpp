//@flags: fpreg
//! 0x0049A010 sub_main_0049A010
#include "types.h"
#include "Unk_main_vtable_005E1BAC.h"

#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030AA8.h"

// twin of sub_main_004A0BD8 (Unk_main_vtable_005E1C5C): 13 slots, flag at +0x12a8
extern "C" void sub_main_0049A010(Unk_main_vtable_005E1BAC *self) {
    if (self->m_12a8 != 0) {
        self->m_12a8 = 0;
    }
    for (s16 i = 0; i < 13; i++) {
        if (self->m_2C[i].m_4 != 0) {
            delete self->m_2C[i].m_4;
            self->m_2C[i].m_4 = 0;
        }
        if (self->m_2C[i].m_0 != 0) {
            sub_00139DA4(self->m_2C[i].m_0);
            self->m_2C[i].m_0 = 0;
        }
        for (s16 j = 0; j < 4; j++) {
            if (self->m_2C[i].m_18[j] != 0) {
                delete self->m_2C[i].m_18[j];
                self->m_2C[i].m_18[j] = 0;
            }
            if (self->m_2C[i].m_8[j] != 0) {
                sub_00139DA4(self->m_2C[i].m_8[j]);
                self->m_2C[i].m_8[j] = 0;
            }
        }
        for (s16 j = 0; j < 8; j++) {
            self->m_2C[i].m_88[j] = -1;
            self->m_2C[i].m_98[j] = -1;
            if (self->m_2C[i].m_68[j] != 0) {
                delete self->m_2C[i].m_68[j];
                self->m_2C[i].m_68[j] = 0;
            }
            if (self->m_2C[i].m_48[j] != 0) {
                delete self->m_2C[i].m_48[j];
                self->m_2C[i].m_48[j] = 0;
            }
            if (self->m_2C[i].m_28[j] != 0) {
                sub_00139DA4(self->m_2C[i].m_28[j]);
                self->m_2C[i].m_28[j] = 0;
            }
            if (self->m_2C[i].m_E8[j] != 0) {
                delete self->m_2C[i].m_E8[j];
                self->m_2C[i].m_E8[j] = 0;
            }
            if (self->m_2C[i].m_C8[j] != 0) {
                delete self->m_2C[i].m_C8[j];
                self->m_2C[i].m_C8[j] = 0;
            }
            if (self->m_2C[i].m_A8[j] != 0) {
                sub_00139DA4(self->m_2C[i].m_A8[j]);
                self->m_2C[i].m_A8[j] = 0;
            }
            if (self->m_2C[i].m_148[j] != 0) {
                delete self->m_2C[i].m_148[j];
                self->m_2C[i].m_148[j] = 0;
            }
            if (self->m_2C[i].m_128[j] != 0) {
                delete self->m_2C[i].m_128[j];
                self->m_2C[i].m_128[j] = 0;
            }
            if (self->m_2C[i].m_108[j] != 0) {
                sub_00139DA4(self->m_2C[i].m_108[j]);
                self->m_2C[i].m_108[j] = 0;
            }
        }
        self->m_2C[i].m_168 = -1;
    }
}
