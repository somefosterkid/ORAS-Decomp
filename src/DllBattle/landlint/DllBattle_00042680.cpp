//! DllBattle:0x00042680 sub_DllBattle_00042680
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"

extern "C" void sub_DllBattle_0007611C(u8*, u8);

#include "DllBattle/StateTrace.h"

static void sub_DllBattle_00042680_body(Unk_DllBattle_vtable_000E57E0 *self, s32 index, s32 value, u8 k0) {
    u32 value2;

    TraceStep(0x1209);
    u8 *p = self->field_6CE;
    sub_DllBattle_0007611C(p, k0);
    self->field_6CD = k0;
    self->m_261 = 0;
    self->field_6CC = (u8) index;
    if ((self->field_100[index]->vf31() == 0) && (self->field_100[self->field_6CC]->m_194 == 0)) {
        value2 = 0x64;
    } else {
        value2 = 1;
        self->m_6b8 = 0;
    }
    self->m_6bc = value2;
}

extern "C" void sub_DllBattle_00042680(Unk_DllBattle_vtable_000E57E0 *self, s32 index, s32 value) {
    sub_DllBattle_00042680_body(self, index, value, 255);
}
