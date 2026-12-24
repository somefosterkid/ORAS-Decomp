//! 0x00498CB4 _ZN24Unk_main_vtable_005E1A04D1Ev
#include "Unk_main_vtable_005E1A04.h"

// the base destructor is visible here: the game inlines it
inline Unk_main_vtable_005E17F0::~Unk_main_vtable_005E17F0() {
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

Unk_main_vtable_005E1A04::~Unk_main_vtable_005E1A04() {
}
