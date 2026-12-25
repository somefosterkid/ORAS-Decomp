// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DF0C4_H
#define INCLUDE_UNK_MAIN_VTABLE_005DF0C4_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"


struct Unk_main_Heap;

// member at +0x5b0; its destructor is empty (StructorBases.cpp), the game still calls it
struct Unk_main_vtable_005DF0C4_Member5B0 {
    Unk_main_vtable_005DF0C4_Member5B0();  // empty too: the call is a NOP in the constructor
    ~Unk_main_vtable_005DF0C4_Member5B0();
    u8 m_0;
};

void sub_003016E0(void *dst, u32 size);  // clears size bytes

// a block of plain data that clears itself
template <u32 SIZE> struct Unk_main_vtable_005DF0C4_Block {
    u8 m_data[SIZE];
    Unk_main_vtable_005DF0C4_Block() { sub_003016E0(m_data, sizeof(m_data)); }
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
    u8 m_1c;
    u8 unk_1D[0x3];
    u32 m_20;  // +0x20, 1 fn
    u32 m_24;  // +0x24, 1 fn
    void * m_28;  // +0x28, 1 fn
    void * m_2c;  // +0x2c, 1 fn
    u32 m_30;  // +0x30, 1 fn
    u8 unk_34[0x4];
    u32 m_38;  // +0x38, 1 fn
    u32 m_3c;  // +0x3c, 1 fn
    u32 m_40;  // +0x40, 1 fn
    u32 m_44;  // +0x44
    u32 m_48;
    u32 m_4c;
    u32 m_50;  // +0x50, 1 fn
    u32 m_54;  // +0x54
    Unk_main_vtable_005DF0C4_Block<0x110> m_58;  // +0x58
    Unk_main_vtable_005DF0C4_Block<0x440> m_168;  // +0x168
    u32 m_5a8;  // +0x5a8, 1 fn
    u32 m_5ac;  // +0x5ac, 1 fn
    Unk_main_vtable_005DF0C4_Member5B0 m_5b0;  // +0x5b0
    u8 unk_5B1[0xf];
    u8 m_5c0;  // +0x5c0, 1 fn
    u8 m_5c1;
    u8 unk_5C2[0x2];
    u32 m_5c4;  // +0x5c4, 1 fn
    u32 m_5c8;
    u8 unk_5CC[0x4];  // DllField 0x00051E0C allocates 0x5d0
};

// 32-bit layout: at least 0x5c8 bytes (highest member seen); allocation sites disagree or are absent
#endif
