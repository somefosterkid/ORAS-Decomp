//! 0x0042883C sub_main_0042883C
#include "types.h"
#include "main/Unk_main_00428828.h"
#include "main/Unk_main_Key0045AFAC.h"
#include "Unk_main_vtable_005DFE00.h"
extern const char data_005A5F64[];

extern "C" void sub_main_0042883C(Unk_main_00428828 *self) {
    Unk_main_00428828_Child *child = self->m_70;
    if (child != 0) {
        if (child->m_fc != 0) {
            child->m_f0 = 1;
        } else {
            sub_00126174(&data_005A5F64[0x2a0], 0xea, data_005A5F64);
        }
    }
    data_00617970.m_4 = 1;
    u8 state = self->m_130;
    if ((state != 2) && (state != 4) && (state != 3)) {
        return;
    }
    self->m_105 = 1;
}
