// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DBEB4_H
#define INCLUDE_UNK_MAIN_VTABLE_005DBEB4_H

#include "types.h"
#include "MathTypes.h"


class Unk_DllField_vtable_00107604;

// PICA command words that load a 3x4 matrix: the first data word precedes the header
struct Unk_UniformLoad_005DBEB4 {
    u32 m_0[2];
    u32 m_first;      // +0x8
    union {
        u32 m_header;  // +0xC, shares the matrix's first word
        Mtx34 m_mtx;
    };
    u32 m_end;        // +0x3C
};

// module code.bin; vtable of 7 slots
// RTTI: nw::lyt::Drawer
//   base nw::font::RectDrawer at +0x0
// nw::font::RectDrawer, the base at +0.  Its members are not split from the derived class's here; only its
// constructor (code.bin:0x00128650) is known.
class Unk_sub_main_00128650 {
public:
    Unk_sub_main_00128650();
    virtual ~Unk_sub_main_00128650();
};

class Unk_main_vtable_005DBEB4 : public Unk_sub_main_00128650 {
public:
    Unk_main_vtable_005DBEB4();  // ctor code.bin:00324C20
    virtual ~Unk_main_vtable_005DBEB4();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
    virtual void vf4(u32 a1, u32 a2);  // slot 4 (parameters: lower bound from code)
    virtual void vf5(u32 a1);  // slot 5 (parameters: lower bound from code)
    virtual void vf6(u32 a1, u32 a2);  // slot 6 (parameters: lower bound from code)
    void *m_4;  // +0x4, command words copied into the list (code.bin 0x00339784)
    u32 m_8;  // +0x8, their size in bytes
    u8 m_c;  // +0xc, 1 fn
    u8 unk_D[0x7];
    void *m_14;  // +0x14, block copied to the command buffer (0x003396C4)
    u32 m_18;  // +0x18, its size in bytes
    u8 unk_1C[0x8];
    u8 m_24;  // +0x24, 1 fn
    u8 m_25;  // +0x25, 4 fn
    u8 m_26;  // +0x26, 4 fn
    u8 m_27;  // +0x27, 2 fn
    u8 unk_28[0x8];
    u32 m_30;  // +0x30, classgrow: game access sites
    u32 m_34;  // +0x34, classgrow: game access sites
    u8 unk_38[0x4c];
    u32 m_84;  // +0x84, classgrow: game access sites
    u32 m_88[0x6c];  // +0x88, PICA command words of a uniform load: [2] first data word, [3] the header
    Unk_UniformLoad_005DBEB4 m_238;  // +0x238, matrix load (0x00339300)
    u32 m_278;  // +0x278, 1 fn
    u32 m_27c;  // +0x27c, 1 fn
    u32 m_280;  // +0x280, 1 fn
    u32 m_284;  // +0x284, 1 fn
    u8 unk_288[0x3c];
    u32 m_2c4;  // +0x2c4, 1 fn
    u8 unk_2C8[0x180];
    u32 m_448[0x84];  // +0x448, the second uniform load, same layout as m_88
    Vec4 m_658;  // +0x658, the record the glyph loop copies whole (x..w = +0x658..+0x664)
    Vec4 *m_668;  // +0x668, one m_658 per glyph
    Vec4 *m_66c;  // +0x66c, 2 fn  // fieldinfer: was u32, 4 fn (asm)
    Unk_Vec4f *m_670;  // +0x670, two rectangles per glyph
    Unk_Vec4f *m_674;  // +0x674, four colours per colour change
    void *m_678;  // +0x678, 2 fn  // fieldinfer: was u32, 3 fn (asm)
    u32 m_67c;  // +0x67c, 1 fn
    u32 m_680;  // +0x680, 2 fn
    u32 m_684;  // +0x684, 1 fn
    u32 m_688;  // fieldinfer: +0x688, 1 fn (asm)
    void *m_68c;  // fieldinfer: +0x68c, 1 fn (asm)
    u8 m_690;  // +0x690, 2 fn
    u8 unk_691[0x3];
    u32 m_694;  // +0x694, 1 fn
    u32 m_698;  // +0x698, 1 fn
    u32 m_69c;  // +0x69c, 1 fn
    u8 m_6a0;  // +0x6a0, 1 fn
    u8 m_6a1;  // fieldinfer: +0x6a1, 1 fn (asm)
    u8 m_6a2;  // +0x6a2, 1 fn
};

// 32-bit layout: at least 0x6a3 bytes (highest member seen); allocation sites disagree or are absent
#endif
