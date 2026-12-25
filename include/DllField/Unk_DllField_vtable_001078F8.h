// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_001078F8_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_001078F8_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"
#include "Unk_main_vtable_005DDFBC.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_001078F8_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();  // slot 8 (slotsig g6t956: game call sites)
    virtual void vf9();  // slot 9 (slotsig g6t956: game call sites)
    virtual void vf10();  // slot 10 (slotsig g6t956: game call sites)
    virtual void vf11();  // slot 11 (slotsig g6t956: game call sites)
    virtual void vf12();  // slot 12 (slotsig g6t956: game call sites)
    virtual void vf13();  // slot 13 (slotsig g6t956: game call sites)
    virtual void vf14();  // slot 14 (slotsig g6t956: game call sites)
    virtual void vf15();  // slot 15 (slotsig g6t956: game call sites)
    virtual void vf16(s32 a1, f32 a2);  // slot 16 (slotsig g6t956: game call sites)
};

// module DllField; vtable of 6 slots
// base object Unk_main_vtable_005D47C0 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0, g6t958: the D1 tail-calls its destructor)
class Unk_DllField_vtable_001078F8 : public Unk_main_vtable_005D47C0 {
public:
    Unk_DllField_vtable_001078F8(void *heap);  // 0x0003168C
    virtual ~Unk_DllField_vtable_001078F8();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1);  // slot 3
    virtual void vf4(u32 a1);  // slot 4, overrides the base's (typeinfer saw r1 read: a1 lower bound)
    virtual void vf5();  // slot 5
    u32 m_18;  // +0x18, 2 fn
    u32 m_1c;  // typeinfer: +0x1c, 1 fn
    u32 m_20;  // typeinfer: +0x20, 1 fn
    const void *m_24;  // +0x24, a table (the constructor stores it with the word behind it)
    u32 m_28;  // +0x28, 2 fn
    void * m_2c;  // +0x2c, 2 fn
    u32 m_30;  // +0x30, 1 fn
    u32 m_34;  // +0x34, 1 fn
    u32 m_38;  // +0x38, 1 fn
    Unk_DllField_vtable_001078F8_Poly *m_3c;  // +0x3c, 2 fn, slots called 0x4
    Unk_DllField_vtable_001078F8_Poly *m_40;  // +0x40, 2 fn, slots called 0x4
    Unk_DllField_vtable_001078F8_Poly *m_44;  // +0x44, 2 fn, slots called 0x4,0x1c
    Unk_main_vtable_005DDFBC m_48[2];  // +0x48..0x90: g3d::Object array, the destructor destroys it (g6t958)
    u32 m_90;  // +0x90, 2 fn
};

// 32-bit layout: at least 0x94 bytes (highest member seen); allocation sites disagree or are absent
#endif
