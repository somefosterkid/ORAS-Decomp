#include "DllBattle/SmallOwned.h"

//! DllBattle:0x00013BC4 Unk_DllBattle_vtable_000E518CD2Ev
Unk_DllBattle_vtable_000E518C::~Unk_DllBattle_vtable_000E518C() {
    delete m_child;
    f_DllBattle_000001B8(m_buffer);
}
