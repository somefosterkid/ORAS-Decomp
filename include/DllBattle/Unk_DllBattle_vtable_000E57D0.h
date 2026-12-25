// typeinfer: was generated; edited by hand since, no longer regenerated (g6t3489: members from the constructor 0x000AD1A8)
#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E57D0_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E57D0_H

#include "types.h"

class Unk_DllBattle_vtable_000E57E0;

// 12 bytes at an odd place in the list manager, cleared by its own constructor
struct Unk_DllBattle_PokeListCells {
    void Clear();  // DllBattle:000D3AD8
    u8 m_0[0xc];
};

// module DllBattle; vtable of 2 slots
// RTTI: btl::PokeListManager
class Unk_DllBattle_vtable_000E57D0 {
public:
    Unk_DllBattle_vtable_000E57D0(Unk_DllBattle_vtable_000E57E0 *view) : m_4(view), m_8() {
        m_26.Clear();
        m_34 = 0;
        Setup();
    }
    void Setup();  // DllBattle:0005EDD0
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    Unk_DllBattle_vtable_000E57E0 *m_4;  // the battle view (slots 0x60, 0x64, 0x78 called by Setup)
    u8 m_8[0x1e];
    Unk_DllBattle_PokeListCells m_26;
    u32 m_34;
};

#endif
