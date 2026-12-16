// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLPOKELISTVTABLE_00012964_H
#define INCLUDE_UNK_DLLPOKELISTVTABLE_00012964_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPokeListVtable_00012964_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2, u32 a3);
};

// module DllPokeList; vtable of 2 slots
// member object Unk_main_vtable_005DD480 at +0xc (constructed after the vptr store)
// RTTI: app::pokelist::InfoDrawer; base app::pokelist::DrawerBase at +0x0 (Unk_DllPokeListVtable_00012954); base app::util::G2dLayoutContainer at +0xc (Unk_main_vtable_005DD480); base app::util::Controller at +0x20 (Unk_main_vtable_005DD470)
// secondary vptr at +0xc (vtable DllPokeList:00012974, 2 slots)
// secondary vptr at +0x20 (vtable DllPokeList:00012984, 2 slots)
class Unk_DllPokeListVtable_00012964 {
public:
    Unk_DllPokeListVtable_00012964();  // ctor DllPokeList:00000918 DllPokeList:00010580 DllPokeList:000105DC DllPokeList:00010728 DllPokeList:00010784
    virtual ~Unk_DllPokeListVtable_00012964();  // slots 0,1
    u32 m_4;  // +0x4, 1 fn
    Unk_DllPokeListVtable_00012964_Poly *m_8;  // +0x8, 3 fn, slots called 0x4
    u32 m_c;  // +0xc, 2 fn
    u8 unk_10[0x4];
    u32 m_14;  // +0x14, 2 fn
    u8 unk_18[0x4];
    Unk_DllPokeListVtable_00012964_Poly *m_1c;  // +0x1c, 2 fn, slots called 0x4
    u32 m_20;  // +0x20, 2 fn
    u8 unk_24[0x4];
    Unk_DllPokeListVtable_00012964_Poly *m_28;  // +0x28, 2 fn, slots called 0x4
};

// allocated with size 0x2c at 1 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_DllPokeListVtable_00012964_size_check[(sizeof(Unk_DllPokeListVtable_00012964) == 0x2c) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
