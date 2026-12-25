//@flags: O2
//! DllField:0x00016260 sub_DllField_00016260
#include "types.h"
#include "DllField/Unk_DllField_Parts_00091E44.h"
#include "DllField/sub_DllField_00092130.h"
#include "proto/sub_DllField_00091CE4.h"

extern "C" void sub_DllField_00016260(Unk_DllField_Parts_00091E44 *self, s8 value) {
    u32 part;
    u32 count;
    Unk_DllField_PartsState_00091E44 *state;
    self->m_1c.m_3 = 0;
    state = &self->m_1c;
    state->m_2 = 5;
    state->m_1 = value;
    if ((u32) value >= 2U) {
        part = 0xA;
        do {
            sub_DllField_00092130(self, part, 1.0f);
            part += 1;
        } while (part <= 0xCU);
        self->m_1c.m_3 = 0;
        return;
    }
    count = 0xD;
    do {
        sub_DllField_00091CE4(self, count);
        count += 1;
    } while (count <= 0xFU);
}
