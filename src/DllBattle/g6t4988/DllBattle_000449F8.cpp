//@flags: fpreg
//! DllBattle:0x000449F8 sub_DllBattle_000449F8
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Unk_DllBattle_Actor.h"
#include "DllBattle/Btl_SeGate.h"
#include "DllBattle/sub_DllBattle_0007611C.h"
#include "DllBattle/sub_DllBattle_00061A18.h"
#include "DllBattle/sub_DllBattle_0005D600.h"

static inline void TwinHeld(int kHeld)
{
    if (data_DllBattle_00109364.m_64 != kHeld) {
        data_DllBattle_00109364.m_64 = kHeld;
    }
}

extern "C" void sub_DllBattle_000449F8(Unk_DllBattle_vtable_000E57E0 *self, u32 count, const u8 *ids) {
    TwinHeld(0xE44);
    sub_DllBattle_0007611C(self->field_6CE, 0xFF);
    self->m_70c = 0;
    self->m_710 = 0;
    self->m_714 = 0;
    self->m_718 = 0;
    self->m_71c = 0;
    u32 i = 0;
    self->m_720 = 0;
    while (count > i) {
        u32 place = self->vf82(ids[i]);
        self->field_6CE[i] = place;
        self->m_models[place]->vf69(1);
        self->m_models[place]->vf70(0);
        self->m_models[place]->vf68(1, 0);
        i += 1;
    }
    self->m_6b8 = 0;
    self->m_6bc = 0;
    self->m_6c0 = 0;
    self->m_6dc = 0;
    sub_DllBattle_00061A18(self, 0, 0);
    sub_DllBattle_0005D600(self->m_190);
    self->vf77();
}
