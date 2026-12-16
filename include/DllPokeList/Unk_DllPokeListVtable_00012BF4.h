// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLPOKELISTVTABLE_00012BF4_H
#define INCLUDE_UNK_DLLPOKELISTVTABLE_00012BF4_H

#include "types.h"

class Unk_main_vtable_005DECDC;
// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPokeListVtable_00012BF4_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2);
};

// module DllPokeList; vtable of 2 slots
// base object Unk_main_vtable_005DD470 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: app::pokelist::SubDrawer; base app::pokelist::DrawerBase at +0x0 (Unk_DllPokeListVtable_00012954); base app::util::G2dLayoutContainer at +0xc (Unk_main_vtable_005DD480)
// secondary vptr at +0xc (vtable DllPokeList:00012C04, 2 slots)
class Unk_DllPokeListVtable_00012BF4 {
public:
    Unk_DllPokeListVtable_00012BF4();  // ctor DllPokeList:0001065C DllPokeList:000106A4
    Unk_DllPokeListVtable_00012BF4(Unk_main_vtable_005DECDC *a1, u32 a2);  // ctor DllPokeList:0000EDEC
    virtual ~Unk_DllPokeListVtable_00012BF4();  // slots 0,1
    u8 unk_4[0x8];
    u32 m_c;  // +0xc, 2 fn
    u8 unk_10[0x4];
    Unk_DllPokeListVtable_00012BF4_Poly *m_14;  // +0x14, 2 fn, slots called 0x4
    u8 unk_18[0x8];
    Unk_DllPokeListVtable_00012BF4_Poly *m_20;  // +0x20, 2 fn, slots called 0x4
    u8 unk_24[0x40];
};

// allocated with size 0x64 at 1 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_DllPokeListVtable_00012BF4_size_check[(sizeof(Unk_DllPokeListVtable_00012BF4) == 0x64) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
