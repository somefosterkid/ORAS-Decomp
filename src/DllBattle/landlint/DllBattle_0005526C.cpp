//! DllBattle:0x0005526C _ZN29Unk_DllBattle_vtable_000E5CF4D1Ev
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5CF4.h"
#include "DllBattle/sub_DllBattle_000016C0.h"
#include "DllBattle/sub_DllBattle_000016C8.h"
#include "proto/sub_DllBattle_00057BE4.h"
#include "DllBattle/BattleAppCtor.h"
#include "proto/sub_DllBattle_00000218.h"

static inline void Finalize(Unk_DllBattle_vtable_000E5CF4 *self)
{
    delete self->m_f0;
    delete self->m_ec;
    delete self->m_d0;
    void *manager = self->m_1c;
    sub_DllBattle_000016C0(manager, self->m_e4);
    sub_DllBattle_000016C8(manager, self->m_e8);
    sub_DllBattle_00057BE4(self);
    sub_DllBattle_00000190();
    sub_DllBattle_00000218();
    operator delete(self->m_f8);
}

Unk_DllBattle_vtable_000E5CF4::~Unk_DllBattle_vtable_000E5CF4()
{
    Finalize(this);
}
