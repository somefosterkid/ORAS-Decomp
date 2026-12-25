//@flags: fpreg
//! DllField:0x000434B8 sub_DllField_000434B8
#include "types.h"
#include "DllField/Unk_DllField_vtable_00109150.h"
#include "DllField/sub_DllField_00002068.h"
#include "DllField/sub_DllField_00002078.h"
#include "DllField/FieldMonMessage.h"


extern "C" void sub_DllField_000434B8(Unk_DllField_vtable_00109150 *self, const Unk_DllField_Name2D54 *name) {
    u32 var_r0;
    u32 var_r4;

    var_r4 = 0;
    do {
        if (sub_DllField_00002068(&self->m_2d50[var_r4].m_4, name) != 0) {
            if (self->m_2d50[var_r4].m_1 != 0 && self->m_2d50[var_r4].m_1 != 5) {
                self->m_2d50[var_r4].m_0 = 0;
            } else {
                self->m_2d50[var_r4].m_0 = 1;
            }
            return;
        }
        var_r4 += 1;
    } while (var_r4 < 0x14U);
    var_r0 = 0;
    for (;;) {
        if (self->m_2d50[var_r0].m_0 != 0 || self->m_2d50[var_r0].m_1 != 0) {
            var_r0 += 1;
            if (var_r0 >= 0x14U) {
                sub_DllField_00000330(0, 0, 0);
                return;
            }
        } else {
            break;
        }
    }
    self->m_2d50[var_r0].m_0 = 1;
    sub_DllField_00002078(self->m_4, &self->m_2d50[var_r0].m_4, name);
}
