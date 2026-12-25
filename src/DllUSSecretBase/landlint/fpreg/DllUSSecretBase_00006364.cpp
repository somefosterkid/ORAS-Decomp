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
    Unk_DllUSSecretBase_vtable_00012FA4_44 *object;
    u8 kind;
    u32 i;
    kind = ev->m_sub->m_kind;
    self->m_54 = (u8) kind;
    if (mesh_ok(self->m_4, kind)) {
        sub_DllUSSecretBase_00008290(self, 1, 0, 0, 1);
        return;
    }
    sub_DllUSSecretBase_00008290(self, 1, 0, 0, 1);
    for (i = 0; i < 3U; i++) {
        object = self->m_44;
        Unk_DllUSSecretBase_vtable_00012FA4_44 *t = object;  // needed for the match
        t->m_0->m_e8(t, i);
        object->m_0->m_cc(object, i);
    }
}
