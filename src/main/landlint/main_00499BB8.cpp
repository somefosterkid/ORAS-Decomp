//! 0x00499BB8 _ZN24Unk_main_vtable_005E1940D0Ev
#include "types.h"
#include "main/Unk_main_vtable_005E1940.h"

extern "C" void sub_main_00496C78(Unk_main_vtable_005E1940 *self);
Unk_main_vtable_005E1940::~Unk_main_vtable_005E1940() {
    for (s32 i = 0; i < 2; i++) {
        m_pos9E0[i][0] = -1;
        m_pos9E0[i][1] = -1;
    }
    if (m_valid1C != 0) {
        sub_main_00496C78(this);
    } else {
        sub_00126174(0, 0, 0);
    }
}
