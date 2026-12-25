// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DF6A8_H
#define INCLUDE_UNK_MAIN_VTABLE_005DF6A8_H

#include "types.h"


// the 0x10-byte buffer object inside the class (its fields are not known beyond the flag byte)
struct Unk_main_vtable_005DF6A8_Buf {
    u8 unk_0[4];
    u8 m_4;   // +0x4 (the class's +0xc), cleared when the block is released
    u8 unk_5[0xb];
};

// The part of the class that its inlined base constructor sets up (a guess: the base is polymorphic, its
// vtable store is overwritten by the class's own).
class Unk_main_vtable_005DF6A8_Base {
public:
    Unk_main_vtable_005DF6A8_Base() : m_4(&m_8) {}
    virtual ~Unk_main_vtable_005DF6A8_Base() {}
    Unk_main_vtable_005DF6A8_Buf* m_4;  // +0x4, points at m_8
    Unk_main_vtable_005DF6A8_Buf m_8;   // +0x8
};

// module code.bin; vtable of 2 slots
class Unk_main_vtable_005DF6A8 : public Unk_main_vtable_005DF6A8_Base {
public:
    Unk_main_vtable_005DF6A8(const void *data, u32 size);                    // code.bin:0040A64C
    Unk_main_vtable_005DF6A8(u32 a, u32 b, void* c, u32 d);    // code.bin:0040A720
    virtual ~Unk_main_vtable_005DF6A8();  // slots 0,1
    void* m_18;  // +0x18, 4 fn
    const void *m_1c;  // +0x1c, the file data
    u32 m_20;  // +0x20, 2 fn
    u32 m_24;  // +0x24, 2 fn
    u32 m_28;  // +0x28, 2 fn
    u32 m_2c;  // +0x2c, 2 fn
    u32 m_30;  // +0x30, 2 fn
    u32 m_34;  // +0x34, 2 fn
    u32 m_38;  // +0x38, 2 fn
    u32 m_3c;  // +0x3c, 2 fn
    u32 m_40;  // +0x40, 2 fn
    u32 m_44;  // +0x44, 2 fn
    u32 m_48;  // +0x48, 2 fn
    u32 m_4c;  // +0x4c, 2 fn
    u8 m_50;  // +0x50, 2 fn
    u8 m_51;  // +0x51, 2 fn
    u8 m_52;  // +0x52, 4 fn
    u8 unk_53[0x1];
    void* m_54;  // +0x54, 4 fn
    Unk_main_vtable_005DF6A8 *m_58;  // +0x58, 2 fn  // fieldinfer: was u32, 6 fn (asm)
    u32 m_5c;  // +0x5c, 2 fn
    u8 m_60;  // +0x60, 2 fn
    u8 unk_61[0x3];
    u32 m_64;  // +0x64, 2 fn
};

// 32-bit layout: at least 0x68 bytes (highest member seen); allocation sites disagree or are absent
#endif
