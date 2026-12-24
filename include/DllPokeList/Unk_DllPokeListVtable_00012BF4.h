// typeinfer: was generated; edited by hand since (g6t1276: the bases), no longer regenerated
#ifndef INCLUDE_UNK_DLLPOKELISTVTABLE_00012BF4_H
#define INCLUDE_UNK_DLLPOKELISTVTABLE_00012BF4_H

#include "types.h"
#include "DllPokeList/Unk_DllPokeListVtable_00012954.h"
#include "Unk_main_vtable_005DD480.h"
#include "Unk_main_vtable_005DD470.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPokeListVtable_00012BF4_Poly {
    virtual ~Unk_DllPokeListVtable_00012BF4_Poly();  // slots 0,1
    virtual void vf2(u32 a1);
};

// the delete of an owned object; the game's store order in the destructors needs it as a function
static __forceinline void DeletePoly(Unk_DllPokeListVtable_00012BF4_Poly *p) { delete p; }
// module DllPokeList; vtable of 2 slots
// base object Unk_main_vtable_005DD470 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: ...::SubDrawer
//   base ...::DrawerBase at +0x0 (Unk_DllPokeListVtable_00012954)
//   base ...::G2dLayoutContainer at +0xc (Unk_main_vtable_005DD480)
// secondary vptr at +0xc (vtable DllPokeList:00012C04, 2 slots)
class Unk_DllPokeListVtable_00012BF4 : public Unk_DllPokeListVtable_00012954, public Unk_main_vtable_005DD480 {
public:
    virtual ~Unk_DllPokeListVtable_00012BF4();  // slots 0,1
    Unk_DllPokeListVtable_00012BF4_Poly *m_20;  // +0x20: owned
    u8 unk_24[0x40];
};

// allocated with size 0x64 at 1 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_DllPokeListVtable_00012BF4_size_check[(sizeof(Unk_DllPokeListVtable_00012BF4) == 0x64) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
