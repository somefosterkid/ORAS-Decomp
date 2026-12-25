//! DllBattle:0x00045CEC sub_DllBattle_00045CEC
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"

extern "C" void sub_DllBattle_0007611C(u8*, u8);

#include "DllBattle/StateTrace.h"

static void sub_DllBattle_00045CEC_body(Unk_DllBattle_vtable_000E57E0 *self, s32 index, s32 value, u8 k0) {
    TraceStep(0x11F2);
    u8 *p = self->field_6CE;
    sub_DllBattle_0007611C(p, k0);
    Unk_DllBattle_vtable_000E57E0 *self_s = self;  // needed for the match
    self_s->field_6CD = k0;
    self_s->m_261 = 0;
    self_s->field_6CC = (u8) index;
    if ((self_s->field_100[index]->vf31() == 0) && (self_s->field_100[self_s->field_6CC]->m_194 == 0)) {
        self_s->m_6bc = 0x64;
    } else {
        self_s->m_6b8 = 0;
        self_s->m_6bc = 0;
    }
}

extern "C" void sub_DllBattle_00045CEC(Unk_DllBattle_vtable_000E57E0 *self, s32 index, s32 value) {
    sub_DllBattle_00045CEC_body(self, index, value, 255);
}
