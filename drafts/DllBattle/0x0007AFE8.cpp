//@flags: fpreg
//! DllBattle:0x0007AFE8 sub_DllBattle_0007AFE8
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/StateTrace.h"

extern "C" void sub_DllBattle_0007611C(u8 *dst, u8 v);
static __forceinline void SetStep(u32 step) {
    if (data_DllBattle_00109364.m_step != step) {
        data_DllBattle_00109364.m_step = step;
    }
}

extern "C" void sub_DllBattle_0007AFE8(Unk_DllBattle_vtable_000E57E0 *self, u32 a1, u32 who, u8 a3) {
    SetStep(3087);
    const u8 &none = 0xff;
    sub_DllBattle_0007611C(self->field_6CE, none);
    self->field_6CC = none;
    self->field_6CD = none;
    self->m_261 = 0;
    self->field_6CC = self->vf82(who);
    self->field_6CD = self->vf82(who);
    self->field_6CE[0] = self->vf82(who);
    self->m_74c = a3;
    self->m_6bc = 0;
    if (self->vf55() != 0) {
        self->m_6bc = 100;
    }
}
