// typeinfer: was generated; edited by hand since (g6t1276: the bases), no longer regenerated
#ifndef INCLUDE_UNK_DLLPOKELISTVTABLE_00012964_H
#define INCLUDE_UNK_DLLPOKELISTVTABLE_00012964_H

#include "types.h"
#include "DllPokeList/Unk_DllPokeListVtable_00012954.h"
#include "Unk_main_vtable_005DD480.h"
#include "Unk_main_vtable_005DD470.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPokeListVtable_00012964_Poly {
    virtual ~Unk_DllPokeListVtable_00012964_Poly();  // slots 0,1
    virtual void vf2(u32 a1);
};

static __forceinline void Unk_DllPokeList_Delete(Unk_DllPokeListVtable_00012964_Poly *p) {
    if (p) {
        delete p;
    }
}

// module DllPokeList; vtable of 2 slots
// member object Unk_main_vtable_005DD480 at +0xc (constructed after the vptr store)
// RTTI: ...::InfoDrawer
//   base ...::DrawerBase at +0x0 (Unk_DllPokeListVtable_00012954)
//   base ...::G2dLayoutContainer at +0xc (Unk_main_vtable_005DD480)
//   base app::util::Controller at +0x20 (Unk_main_vtable_005DD470)
// secondary vptr at +0xc (vtable DllPokeList:00012974, 2 slots)
// secondary vptr at +0x20 (vtable DllPokeList:00012984, 2 slots)
// the layout files and the one layout item of the view (DllPokeList:00011CF8)
struct Unk_DllPokeListVtable_00012964_Tables {
    Unk_main_G2dLayoutFile m_files[2];
    Unk_main_G2dLayoutItem m_items[1];
};
class Unk_main_vtable_005DF938;

class Unk_DllPokeListVtable_00012964 : public Unk_DllPokeListVtable_00012954, public Unk_main_vtable_005DD480, public Unk_main_vtable_005DD470 {
public:
    using Unk_DllPokeListVtable_00012954::m_4;  // all three bases have an m_4
    Unk_DllPokeListVtable_00012964(Unk_main_Heap *heap, Unk_main_Heap *deviceHeap, void *renderer, void *a4, void *a5);  // DllPokeList:00000918
    virtual ~Unk_DllPokeListVtable_00012964();  // slots 0,1
    Unk_DllPokeListVtable_00012964_Poly *m_28;  // +0x28: owned
};

// allocated with size 0x2c at 1 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_DllPokeListVtable_00012964_size_check[(sizeof(Unk_DllPokeListVtable_00012964) == 0x2c) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
