// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DF0C4_H
#define INCLUDE_UNK_MAIN_VTABLE_005DF0C4_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"


struct Unk_main_Heap;

// member at +0x5b0; its destructor is empty (StructorBases.cpp), the game still calls it
struct Unk_main_vtable_005DF0C4_Member5B0 {
    ~Unk_main_vtable_005DF0C4_Member5B0();
    u8 m_0;
};

// module code.bin; vtable of 6 slots
// RTTI: field::EventContestCall
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
class Unk_main_vtable_005DF0C4 : public Unk_main_vtable_005D47C0 {
public:
    Unk_main_vtable_005DF0C4(Unk_main_Heap *heap);  // code.bin 0x003E05B4
    virtual ~Unk_main_vtable_005DF0C4();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3(u32 a1);  // slot 3 (overrides the base)
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    u32 m_18;  // +0x18, 1 fn
    u8 unk_1C[0x4];
    u32 m_20;  // +0x20, 1 fn
    u32 m_24;  // +0x24, 1 fn
    void * m_28;  // +0x28, 1 fn
    void * m_2c;  // +0x2c, 1 fn
    u32 m_30;  // +0x30, 1 fn
    u8 unk_34[0x4];
    u32 m_38;  // +0x38, 1 fn
    u32 m_3c;  // +0x3c, 1 fn
    u32 m_40;  // +0x40, 1 fn
    u8 m_44;  // +0x44, 1 fn
    u8 m_45;  // +0x45, 1 fn
    u8 m_46;  // +0x46, 1 fn
    u8 unk_47[0x9];
    u32 m_50;  // +0x50, 1 fn
    u8 m_54;  // +0x54, 1 fn
    u8 m_55;  // +0x55, 1 fn
    u8 m_56;  // +0x56, 1 fn
    u8 unk_57[0x1];
    u32 m_58;  // +0x58, 1 fn
    u32 m_5c;  // +0x5c, 1 fn
    u8 unk_60[0x104];
    u8 m_164;  // +0x164, 1 fn
    u8 m_165;  // +0x165, 1 fn
    u8 m_166;  // +0x166, 1 fn
    u8 m_167;  // +0x167, 1 fn
    u8 unk_168[0x440];
    u32 m_5a8;  // +0x5a8, 1 fn
    u32 m_5ac;  // +0x5ac, 1 fn
    Unk_main_vtable_005DF0C4_Member5B0 m_5b0;  // +0x5b0
    u8 unk_5B1[0xf];
    u8 m_5c0;  // +0x5c0, 1 fn
    u8 unk_5C1[0x3];
    u32 m_5c4;  // +0x5c4, 1 fn
    u8 unk_5C8[0x8];  // DllField 0x00051E0C allocates 0x5d0
};

// 32-bit layout: at least 0x5c8 bytes (highest member seen); allocation sites disagree or are absent
#endif
