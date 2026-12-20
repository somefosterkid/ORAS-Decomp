#ifndef INCLUDE_UNK_DLLBAG_VTABLE_00015C68_H
#define INCLUDE_UNK_DLLBAG_VTABLE_00015C68_H

#include "types.h"
#include "DllBag/Unk_DllBag_MainSystemWork.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DD490.h"

// Unk_DllBag_vtable_00015C68 (module DllBag, as-rev2 vtable): generated from the code of its 6 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

class Unk_DllBag_vtable_00015C68 {
public:
    Unk_DllBag_vtable_00015C68();  // constructor, DllBag:00011D34
    Unk_DllBag_vtable_00015C68(Unk_DllBag_MainSystemWork *work, Unk_main_Heap *heap);  // constructor, DllBag:00011B94 (g6t958)
    virtual void vf0(u32 a1, u32 a2, u32 a3);  // slot 0, DllBag:00007098; parameters: lower bound from its code
    virtual void vf1();  // slot 1, DllBag:0000638C
    virtual void vf2(u32 a1, u32 a2, u32 a3);  // slot 2, DllBag:0000A0B4; parameters: lower bound from its code
    virtual void vf3();  // slot 3, DllBag:000072A8
    virtual ~Unk_DllBag_vtable_00015C68();  // slots 4,5 (D1,D0), DllBag:00011D98
    u32 m_4;  // fieldinfer: +0x4, 1 fn (asm)
    Unk_DllBag_MainSystemWork *m_8;  // +0x8, 28 fn (g6t374)
    void *m_c;  // fieldinfer: +0xc, 1 fn (asm)
    u32 m_10;  // fieldinfer: +0x10, 2 fn (asm)
    u32 m_14;  // fieldinfer: +0x14, 1 fn (asm)
    u32 m_18;  // fieldinfer: +0x18, 3 fn (asm)
    u32 m_1c;  // fieldinfer: +0x1c, 1 fn (asm)
    u32 m_20;  // fieldinfer: +0x20, 1 fn (asm)
    u32 m_24;  // fieldinfer: +0x24, 1 fn (asm)
    u8 unk_28[0xc];
    u8 m_34;
    u8 m_35;  // fieldinfer: +0x35, 1 fn (asm)
    u8 m_36;  // fieldinfer: +0x36, 1 fn (asm)
    u8 unk_37[0x1];
    u16 m_38;  // typeinfer: +0x38, 1 fn
    u8 unk_3A[0x2];
    u32 m_3c;  // +0x3c, 2 fn
    u32 m_40;  // fieldinfer: +0x40, 1 fn (asm)
    u8 m_44;  // set to 0x22 / 0x4d (g6t374: byte stores at +0x44..+0x4f)
    u8 m_45;
    u8 m_46;
    u8 m_47;
    u8 m_48;
    u8 m_49;
    u8 m_4a;
    u8 m_4b;
    u8 m_4c;
    u8 m_4d;
    u8 m_4e;
    u8 m_4f;
    u8 unk_50[0x8];
    void *m_58;  // +0x58, 26 fn (a polymorphic object, class not known yet)
    Unk_main_vtable_005DD490 m_5c;  // +0x5c, destroyed by the destructor (code.bin:003612E8)
};

// 32-bit build: the object is at least 0x5c bytes (highest member seen).
#endif
