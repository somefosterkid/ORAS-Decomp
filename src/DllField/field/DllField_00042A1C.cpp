//@flags: fpreg
//! DllField:0x00042A1C sub_DllField_00042A1C
#include "types.h"
#include "DllField/Unk_DllField_vtable_00109150.h"
#include "DllField/sub_DllField_00001330.h"

extern "C" void sub_DllField_00042A1C(Unk_DllField_vtable_00109150 *self) {
    s32 var_r6;
    s32 var_z;
    u32 var_r4;
    u8 temp_r1;

    if (self->m_24 == 1) {
        var_r6 = 1;
        var_r4 = 0;
        do {
            if (sub_DllField_00001330(self->m_30[var_r4]) == 0) {
                var_r6 = 0;
            }
            var_r4 += 1;
        } while (var_r4 < 2U);
        if (var_r6 != 0) {
            if (self->m_2ea0 != 0) {
                temp_r1 = self->m_2ea0->m_4;
                var_z = temp_r1 == 2;
                if (temp_r1 == 2) {
                    self->m_2ea0->m_4 = 3U;
                } else {
                    var_z = temp_r1 == 3;
                }
                if (var_z) {
                    self->m_24 = 2U;
                }
            }
        }
    }
}
