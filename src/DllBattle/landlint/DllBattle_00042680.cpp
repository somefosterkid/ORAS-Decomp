//! DllBattle:0x00042680 sub_DllBattle_00042680
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"

extern "C" void sub_DllBattle_0007611C(u8*, u8);

#include "DllBattle/StateTrace.h"

static void sub_DllBattle_00042680_body(Unk_DllBattle_vtable_000E57E0 *self, s32 arg1, s32 arg2, u8 k0) {
    u32 var_r0;

    TraceStep(0x1209);
    u8 *p = self->field_6CE;
    sub_DllBattle_0007611C(p, k0);
    self->field_6CD = k0;
    self->m_261 = 0;
    self->field_6CC = (u8) arg1;
    if ((self->field_100[arg1]->vf31() == 0) && (self->field_100[self->field_6CC]->m_194 == 0)) {
        var_r0 = 0x64;
    } else {
        var_r0 = 1;
        self->m_6b8 = 0;
    }
    self->m_6bc = var_r0;
}

extern "C" void sub_DllBattle_00042680(Unk_DllBattle_vtable_000E57E0 *self, s32 arg1, s32 arg2) {
  Unk_DllBattle_vtable_000E57E0 * self_l = self;
    sub_DllBattle_00042680_body(self_l, arg1, arg2, 255);
}
