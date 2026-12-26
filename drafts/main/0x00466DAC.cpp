//@flags: O2
//! 0x00466DAC sub_main_00466DAC
#include "types.h"
#include "Unk_main_vtable_005E0DA8.h"

extern "C" void sub_main_00466DEC(Unk_main_vtable_005E0DA8 *self, u8 value, s32 a, s32 b);

extern "C" void sub_main_00466DAC(Unk_main_vtable_005E0DA8 *self, u8 value) {
    s32 index = 0;
    do {
        if (self->m_ids[index] == 0) {
            self->m_ids[index] = value;
            break;
        }
        index += 1;
    } while (index < 100);
    if (index == 100) {
        sub_main_00466DEC(self, value, 0, 1);
    }
}
