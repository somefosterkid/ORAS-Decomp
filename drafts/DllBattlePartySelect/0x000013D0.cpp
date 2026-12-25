#include "DllBattlePartySelect/Unk_DllBattlePartySelectVtable_000023C0.h"
#include "Unk_main_vtable_005DCCE8.h"

extern "C" void sub_001DDDD8();
extern "C" void sub_001E0DE4();
extern "C" void sub_00347608(Unk_DllBattlePartySelectVtable_000023C0_Poly* a0);
extern "C" void* sub_00347454(Unk_DllBattlePartySelectVtable_000023C0_Poly* a0);

static inline void Unk_DllBattlePartySelectVtable_000023C0_Terminate(Unk_DllBattlePartySelectVtable_000023C0 *self)
{
    Unk_DllBattlePartySelectVtable_000023C0_Poly *p = self->m_84;
    if (p) {
        sub_00347454(p);
        sub_00347608(self->m_84);
        if (self->m_84) {
            delete self->m_84;
            self->m_84 = 0;
        }
    }
    if (self->m_80) {
        delete self->m_80;
        self->m_80 = 0;
    }
    sub_001E0DE4();
    sub_001DDDD8();
    self->ReleaseA();
    self->ReleaseB();
}

//! DllBattlePartySelect:0x000013D0 _ZN39Unk_DllBattlePartySelectVtable_000023C0D0Ev
Unk_DllBattlePartySelectVtable_000023C0::~Unk_DllBattlePartySelectVtable_000023C0()
{
    Unk_DllBattlePartySelectVtable_000023C0_Terminate(this);
}
