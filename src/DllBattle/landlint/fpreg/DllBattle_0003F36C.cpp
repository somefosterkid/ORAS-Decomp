//@flags: fpreg
//! DllBattle:0x0003F36C sub_DllBattle_0003F36C
#include "types.h"
#include "DllBattle/ByteFill.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/sub_DllBattle_0005D600.h"
extern "C" void sub_DllBattle_0007611C(Unk_DllBattle_0007611C *fill, u32 value);
extern "C" void sub_DllBattle_0005E0A8(Unk_DllBattle_vtable_000E57E0 *self, int msg);

static __forceinline void SetState(s32 state) {
    if (data_DllBattle_00109364.m_64 != (u32)state) {
        data_DllBattle_00109364.m_64 = state;
    }
}
static __forceinline void ClearTargets(Unk_DllBattle_vtable_000E57E0 *self, Unk_DllBattle_0007611C *list, const u8 &none, s32 zero) {
    sub_DllBattle_0007611C(list, none);
    self->field_6CC = none;
    self->field_6CD = none;
    self->m_261 = zero;
}
extern "C" void sub_DllBattle_0003F36C(Unk_DllBattle_vtable_000E57E0 *self, s32 kind) {
    SetState(0x127D);
    ClearTargets(self, (Unk_DllBattle_0007611C *)self->field_6CE, 0xff, 0);
    self->field_6CC = self->vf82(kind);
    self->field_6CD = self->vf82(kind);
    if (!self->field_100[self->field_6CC]->vf31() && self->field_100[self->field_6CC]->m_194 == 0) {
        self->m_6bc = 0x64;
    } else {
        self->m_6bc = 0;
        sub_DllBattle_0005E0A8(self, 0x270);
    }
}
