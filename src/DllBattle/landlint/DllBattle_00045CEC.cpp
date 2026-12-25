//! DllBattle:0x00045CEC sub_DllBattle_00045CEC
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"

extern "C" void sub_DllBattle_0007611C(u8*, u8);

#include "DllBattle/StateTrace.h"

static void sub_DllBattle_00045CEC_body(Unk_DllBattle_vtable_000E57E0 *self, s32 arg1, s32 arg2, u8 k0) {
    TraceStep(0x11F2);
    u8 *p = self->field_6CE;
    sub_DllBattle_0007611C(p, k0);
    Unk_DllBattle_vtable_000E57E0 *self_s = self;
    self_s->field_6CD = k0;
    self_s->m_261 = 0;
    self_s->field_6CC = (u8) arg1;
    if ((self_s->field_100[arg1]->vf31() == 0) && (self_s->field_100[self_s->field_6CC]->m_194 == 0)) {
        self_s->m_6bc = 0x64;
    } else {
        self_s->m_6b8 = 0;
        self_s->m_6bc = 0;
    }
}

extern "C" void sub_DllBattle_00045CEC(Unk_DllBattle_vtable_000E57E0 *self, s32 arg1, s32 arg2) {
  Unk_DllBattle_vtable_000E57E0 * self_l = self;
    sub_DllBattle_00045CEC_body(self_l, arg1, arg2, 255);
}
