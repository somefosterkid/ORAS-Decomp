//@flags: fpreg
//! DllBattle:0x0003BACC sub_DllBattle_0003BACC
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Unk_DllBattle_Actor.h"
#include "DllBattle/sub_DllBattle_00001080.h"

static __forceinline void Held(Unk_DllBattle_vtable_000E57E0 *self, int held)
{
    for (s32 i = 0; i < self->field_2C8; i++) {
        BtlFxTarget *p = self->m_models[i]->m_164;
        if (p != 0) {
            sub_DllBattle_00001080(p, held);
        }
    }
}
extern "C" void sub_DllBattle_0003BACC(Unk_DllBattle_vtable_000E57E0 *self) {
    self->m_6c0 = 0;
    u8 size = self->m_models[self->vf82(self->m_744)]->m_194;
    self->m_72c = size;
    u16 move = self->m_746;
    if ((move == 0x78 || move == 0x99) && self->m_749 == 1) {
        self->m_72c = 0;
    }
    self->field_6CC = self->vf82(self->m_744);
    self->field_6CD = self->vf82(self->m_745);
    if (self->field_494 != 0) {
        self->field_494->vf32(0);
    }
    Held(self, 0);
}
