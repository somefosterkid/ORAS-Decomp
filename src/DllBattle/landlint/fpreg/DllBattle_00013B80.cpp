//@flags: fpreg
//! DllBattle:0x00013B80 _ZN29Unk_DllBattle_vtable_000E518CD0Ev
#include "types.h"
#include "DllBattle/SmallOwned.h"

//! DllBattle:0x00013B80 _ZN29Unk_DllBattle_vtable_000E518CD0Ev
Unk_DllBattle_vtable_000E518C::~Unk_DllBattle_vtable_000E518C() {
    delete m_child;
    operator delete(m_buffer);
}
