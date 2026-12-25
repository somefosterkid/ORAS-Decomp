//@flags: O2
//! DllField:0x00016260 sub_DllField_00016260
#include "types.h"
#include "DllField/Unk_DllField_Parts_00091E44.h"
#include "DllField/sub_DllField_00092130.h"
#include "proto/sub_DllField_00091CE4.h"

extern "C" void sub_DllField_00016260(Unk_DllField_Parts_00091E44 *self, s8 arg1) {
    u32 var_r4;
    u32 var_r4_2;
    Unk_DllField_PartsState_00091E44 *state;
    self->m_1c.m_3 = 0;
    state = &self->m_1c;
    state->m_2 = 5;
    state->m_1 = arg1;
    if ((u32) arg1 >= 2U) {
        var_r4 = 0xA;
        do {
            sub_DllField_00092130(self, var_r4, 1.0f);
            var_r4 += 1;
        } while (var_r4 <= 0xCU);
        self->m_1c.m_3 = 0;
        return;
    }
    var_r4_2 = 0xD;
    do {
        sub_DllField_00091CE4(self, var_r4_2);
        var_r4_2 += 1;
    } while (var_r4_2 <= 0xFU);
}
