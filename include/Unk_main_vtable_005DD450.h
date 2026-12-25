// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DD450_H
#define INCLUDE_UNK_MAIN_VTABLE_005DD450_H

#include "types.h"


// an owned row object of the bar: only its destructor is known
class Unk_main_ScrollBarPart {
public:
    virtual ~Unk_main_ScrollBarPart();
};

// module code.bin; vtable of 2 slots
// RTTI: app::tool::ScrollBar
class Unk_main_vtable_005DD450 {
public:
    virtual ~Unk_main_vtable_005DD450();  // slots 0,1
    u32 m_4;  // fieldinfer: +0x4, 2 fn (draft)
    u32 m_8;  // fieldinfer: +0x8, 2 fn (draft)
    u32 m_c;  // fieldinfer: +0xc, 2 fn (draft)
    u8 m_10;  // fieldinfer: +0x10, 2 fn (asm)
    u8 unk_11[0x3];
    u32 m_14;  // fieldinfer: +0x14, 2 fn (draft)
    u8 unk_18[0x4];
    f32 m_1c;  // fieldinfer: +0x1c, 2 fn (asm)
    f32 m_20;  // fieldinfer: +0x20, 2 fn (asm)
    u32 m_24;  // fieldinfer: +0x24, 2 fn (asm)
    u8 m_28;  // fieldinfer: +0x28, 2 fn (asm)
    u8 m_29;  // fieldinfer: +0x29, 2 fn (asm)
    u8 unk_2A[0x2];
    void* m_2c[4];  // +0x2c, destroyed by 003A2E10 and freed
    u8 unk_3C[0x10];
    void* m_4c[6];  // +0x4c, released by 003A3834
    u8 unk_64[0x1f8];
    Unk_main_ScrollBarPart** m_25c;  // +0x25c, heap array of m_260 owned objects
    u32 m_260;  // +0x260, 1 fn
    void** m_264;  // +0x264, heap array of m_268 objects of the m_2c class
    u32 m_268;  // +0x268, 1 fn
};

// 32-bit layout: at least 0x26c bytes (highest member seen); allocation sites disagree or are absent
#endif
