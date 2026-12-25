//! DllField:0x00042A94 sub_DllField_00042A94
#include "types.h"
#include "DllField/Unk_DllField_vtable_00109150.h"
#include "DllField/FieldMonMessage.h"


extern "C" void sub_DllField_00042A94(Unk_DllField_vtable_00109150 *self, u16 *arg1) {
    u16 **var_r0;
    u16 *var_r1;
    u16 temp_r2;
    u8 temp_r2_2;

    var_r1 = arg1;
    temp_r2 = *var_r1;
    if (!((u32) (u8) temp_r2 >= 0x22U)) {
        temp_r2_2 = self->m_14e0[(u8) temp_r2].m_a0;
        if (temp_r2_2 == 0) {
            var_r0 = &self->m_14e0[(u8) temp_r2].m_ac;
            self->m_14e0[(u8) temp_r2].m_a8 = 1;
            *var_r0 = var_r1;
        } else {
            if (temp_r2_2 == 5) {
                self->m_14e0[(u8) temp_r2].m_a8 = 1;
                self->m_14e0[(u8) temp_r2].m_ac = var_r1;
                return;
            }
            var_r1 = 0;
            var_r0 = &self->m_14e0[(u8) temp_r2].m_ac;
            self->m_14e0[(u8) temp_r2].m_a8 = 0;
            *var_r0 = var_r1;
        }
        return;
    }
    sub_DllField_00000330(0, 0, 0);
}
