//! DllBattle:0x0002DDCC _ZN29Unk_DllBattle_vtable_000E5474C1Ejj
#include "types.h"
#include "HeapNew.h"
#include "DllBattle/SmallOwned.h"
#include "DllBattle/Unk_DllBattle_ActorB8.h"

Unk_DllBattle_vtable_000E5474::Unk_DllBattle_vtable_000E5474(u32 a1, u32 index)
    : Unk_DllBattle_vtable_000E5FC0(a1, index) {
    m_174 = 0;
    m_a = new (m_b8->m_1c) Unk_main_vtable_005DE60C(m_b8->Get30(index));
    m_b = new (m_b8->m_1c) Unk_main_vtable_005DE60C(m_b8->Get48(index));
    m_heap = 0;
}
