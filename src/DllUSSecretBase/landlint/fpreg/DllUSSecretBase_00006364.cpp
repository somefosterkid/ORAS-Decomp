//@flags: fpreg
//! DllUSSecretBase:0x00006364 sub_DllUSSecretBase_00006364
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00013124.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012FA4_44.h"
#include "DllUSSecretBase/Unk_SBHandler.h"
#include "DllUSSecretBase/SecretBaseSlope.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00008290.h"
static inline bool mesh_ok(u16 id, u8 v) {
    switch (id) {
    case 0xA6:
        return v == 0;
    case 0xA7:
        return v < 3U;
    case 0xA8:
        return v < 5U;
    default:
        sub_DllUSSecretBase_000001B0(0, 0, 0);
        return false;
    }
}
extern "C" void sub_DllUSSecretBase_00006364(Unk_DllUSSecretBase_vtable_00013124 *self, Unk_SBEvent *ev) {
    Unk_DllUSSecretBase_vtable_00012FA4_44 *temp_r0_2;
    u8 temp_r0;
    u16 temp_r1;
    u32 var_r4;
    temp_r0 = ev->m_sub->m_kind;
    self->m_54 = (u8) temp_r0;
    temp_r1 = self->m_4;
    if (mesh_ok(temp_r1, temp_r0)) {
        sub_DllUSSecretBase_00008290(self, 1, 0, 0, 1);
        return;
    }
    sub_DllUSSecretBase_00008290(self, 1, 0, 0, 1);
    for (var_r4 = 0; var_r4 < 3U; var_r4++) {
        temp_r0_2 = self->m_44;
        Unk_DllUSSecretBase_vtable_00012FA4_44 *t = temp_r0_2;
        t->m_0->m_e8(t, var_r4);
        temp_r0_2->m_0->m_cc(temp_r0_2, var_r4);
    }
}
