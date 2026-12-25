//! DllUSSecretBase:0x00005B30 sub_DllUSSecretBase_00005B30
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012344.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012FA4_44.h"
#include "DllUSSecretBase/Unk_SBHandler.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00008290.h"
static inline void Call(Unk_DllUSSecretBase_vtable_00012FA4_44 *o, u32 i) {
    o->m_0->m_e8(o, i);
    o->m_0->m_cc(o, i);
}
extern "C" void sub_DllUSSecretBase_00005B30(Unk_DllUSSecretBase_vtable_00012344 *self, int unused_g6, Unk_SBEvent *ev) {
    u16 temp_r0;
    u16 temp_r0_c;
    u32 var_r4;
    Unk_SBSub *temp_r1;
    sub_DllUSSecretBase_00008290(self, 1, 0, 0, 1);
    temp_r1 = ev->m_sub;
    temp_r0 = temp_r1->m_kind ^ 1;
    temp_r0_c = temp_r0;
    temp_r1->m_kind = temp_r0_c;
    if (temp_r0_c != 0) {
        var_r4 = 0;
        do {
            Call(self->m_44, var_r4);
            var_r4 += 1;
        } while (var_r4 < 3U);
    }
}
