// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_00106F58_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_00106F58_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_00106F58_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u32 a1);
    virtual s32 vf7();  // slot 7 (slotsig g6t956: game call sites)
};

// one 0x10-byte entry of the table at +0x28 of the list
struct Unk_DllField_Entry {
    u8 unk_0[0x10];
};

// the list m_24 points to (fields known by offset only)
struct Unk_DllField_List {
    u8 unk_0[0xc];
    u32 m_c;
    u8 unk_10[0x10];
    u32 m_20;            // entry count
    u8 unk_24[4];
    Unk_DllField_Entry m_28[1];
};

// module DllField; vtable of 8 slots
class Unk_DllField_vtable_00106F58 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5(u32 a1);  // slot 5 (parameters: lower bound from code)
    virtual u32 vf6(const void* key);  // slot 6
    virtual void vf7();  // slot 7
    s32 Find(const void* key);
    u32 m_4;  // +0x4, 2 fn
    Unk_DllField_vtable_00106F58_Poly *m_8;  // +0x8, 4 fn, slots called 0x18
    u8 unk_C[0x18];
    Unk_DllField_List* m_24;  // +0x24, 8 fn
    u8 m_28;  // +0x28, classgrow: game access sites
    u8 m_29;  // +0x29, 4 fn
    u8 m_2a;  // +0x2a, 2 fn
};

// 32-bit layout: at least 0x2b bytes (highest member seen); allocation sites disagree or are absent
#endif
