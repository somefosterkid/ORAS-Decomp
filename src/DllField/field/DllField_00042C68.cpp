//@flags: fpreg
//! DllField:0x00042C68 sub_DllField_00042C68
#include "types.h"
#include "DllField/Unk_DllField_vtable_00109150.h"
#include "DllField/sub_DllField_00039258.h"
#include "DllField/sub_DllField_0003B7B4.h"

extern "C" void sub_DllField_00042C68(Unk_DllField_vtable_00109150 *self) {
    u32 var_r4;
    u32 var_r4_2;

    var_r4 = 0;
    while (self->m_2e94 > var_r4) {
        if (self->m_2e90[var_r4] != 0) {
            if (self->m_2e90[var_r4]->m_251 == 0) {
                sub_DllField_00039258(self->m_2e90[var_r4], self->m_2e90[var_r4]->m_251);
            }
        }
        var_r4 += 1;
    }
    var_r4_2 = 0;
    while (self->m_2e9c > var_r4_2) {
        if (self->m_2e98[var_r4_2] != 0) {
            if (self->m_2e98[var_r4_2]->m_524 == 0) {
                sub_DllField_0003B7B4(self->m_2e98[var_r4_2], self->m_2e98[var_r4_2]->m_524);
            }
        }
        var_r4_2 += 1;
    }
}
