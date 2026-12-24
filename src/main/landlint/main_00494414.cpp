//! 0x00494414 _ZN24Unk_main_vtable_005E17F0D1Ev
#include "main/Unk_main_vtable_005E17F0.h"

Unk_main_vtable_005E17F0::~Unk_main_vtable_005E17F0() {
    for (s32 i = 0; i < 2; i++) {
        m_pos934[i][0] = -1;
        m_pos934[i][1] = -1;
    }
    if (m_valid1C != 0) {
        sub_004931F0();
    } else {
        sub_00126174(0, 0, 0);
    }
}
