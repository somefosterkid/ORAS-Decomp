//@flags: fpreg
//! DllUSSecretBase:0x000066A4 sub_DllUSSecretBase_000066A4
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00013184.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012FA4_44.h"
#include "DllUSSecretBase/Unk_SBHandler.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00008290.h"
extern "C" void sub_DllUSSecretBase_000066A4(Unk_DllUSSecretBase_vtable_00013184 *self, Unk_SBEvent *ev) {
    if (ev->m_flag0F == 0) {
        ev->m_sub->m_kind = self->m_56;
        if (self->m_56 != 0) {
            self->m_54 = 0;
            sub_DllUSSecretBase_00008290(self, 1, 0, 0, 1);
            u32 var_r4 = 0;
            do {
                Unk_DllUSSecretBase_vtable_00012FA4_44 *temp_r0 = self->m_44;
                Unk_DllUSSecretBase_vtable_00012FA4_44 *temp_r0_c_t94 = temp_r0;
                temp_r0_c_t94->m_0->m_e8(temp_r0_c_t94, var_r4);
                temp_r0->m_0->m_cc(temp_r0, var_r4);
                var_r4 += 1;
            } while (var_r4 < 3U);
        }
    }
}
