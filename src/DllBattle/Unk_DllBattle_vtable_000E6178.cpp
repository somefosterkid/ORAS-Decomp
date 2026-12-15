#include "DllBattle/Unk_DllBattle_vtable_000E6178.h"

static void destroyOwned(Unk_DllBattle_Owned6178 *p);

//! DllBattle:0x0005A7A0 Unk_DllBattle_vtable_000E6178D2Ev
Unk_DllBattle_vtable_000E6178::~Unk_DllBattle_vtable_000E6178() {
    destroyOwned(m_owned34);
    destroyOwned(m_owned38);
    destroyOwned(m_owned3C);
}

static void destroyOwned(Unk_DllBattle_Owned6178 *p) {
    delete p;
}
