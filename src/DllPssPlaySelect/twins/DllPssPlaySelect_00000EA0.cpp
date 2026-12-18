//! DllPssPlaySelect:0x00000EA0 Unk_DllPssPlaySelectVtable_00002314::~Unk_DllPssPlaySelectVtable_00002314@D0
// fuzzy twin of DllCommendation:0x00001190 _ZN35Unk_DllCommendation_vtable_00002264D0Ev (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"
#include "proto/f_DllPssPlaySelect_000002C0.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllPssPlaySelectVtable_00002314 {
    Unk_DllPssPlaySelectVtable_00002314();
    virtual ~Unk_DllPssPlaySelectVtable_00002314();
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() {}
    virtual void vf5() = 0;
    u32 m_value4;
    u8 m_value8;
    u8 unk_9[3];
    u32 m_valueC;
    u32 m_value10;
    void* m_allocation;
    u32 m_value18;
    u32 m_value1C;
};

Unk_DllPssPlaySelectVtable_00002314::~Unk_DllPssPlaySelectVtable_00002314() {
    if (m_allocation) {
        f_DllPssPlaySelect_000002C0(m_allocation);
        m_allocation = 0;
    }
}