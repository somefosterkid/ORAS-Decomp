//! 0x00498C50 _ZN24Unk_main_vtable_005E17F0D0Ev
#include "types.h"
#include "main/Unk_main_vtable_005E17F0.h"

extern "C" void sub_main_004931F0(Unk_main_vtable_005E17F0 *self, s32 a);
Unk_main_vtable_005E17F0::~Unk_main_vtable_005E17F0() {
    for (s32 i = 0; i < 2; i++) {
        m_pos934[i][0] = -1;
        m_pos934[i][1] = -1;
    }
    if (m_valid1C != 0) {
        sub_main_004931F0(this, -1);
    } else {
        sub_00126174(0, 0, 0);
    }
}
