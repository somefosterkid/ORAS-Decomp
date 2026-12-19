#ifndef INCLUDE_UNK_DLLPOKE3SELECTVTABLE_00007A4C_H
#define INCLUDE_UNK_DLLPOKE3SELECTVTABLE_00007A4C_H

#include "types.h"

// Unk_DllPoke3SelectVtable_00007A4C (module DllPoke3Select, as-rev2 vtable): generated from the code of its 3 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

// Polymorphic helper object reached through members of Unk_DllPoke3SelectVtable_00007A4C: only the slot offsets seen called are known
// (members typed with it are assumed to share one base class).
struct Unk_DllPoke3SelectVtable_00007A4C_Poly {
    virtual void vf0();
    virtual void vf1();
};

// element of the +0x80 array (0x3c bytes); its destructor is empty (DllPoke3Select:00000664)
struct Unk_DllPoke3SelectItem {
    ~Unk_DllPoke3SelectItem();
    u8 unk_0[0x30];
    u8 m_30;
    u8 unk_31[0xb];
};

class Unk_DllPoke3SelectVtable_00007A4C {
public:
    Unk_DllPoke3SelectVtable_00007A4C();  // constructor, DllPoke3Select:00002130
    virtual ~Unk_DllPoke3SelectVtable_00007A4C();  // slots 0,1 (D1,D0), DllPoke3Select:00003F3C
    virtual void vf2();  // slot 2, DllPoke3Select:00003DAC
    u8 unk_4[0x14];
    f32 m_18;  // +0x18, 1 fn
    f32 m_1c;  // +0x1c, 1 fn
    f32 m_20;  // +0x20, 1 fn
    u8 unk_24[0x34];
    u32 m_58;  // +0x58, classgrow: game access sites
    u32 m_5c;  // +0x5c, classgrow: game access sites
    u8 unk_60[0xc];
    void *m_6c;  // +0x6c, 1 fn
    u8 unk_70[0x8];
    Unk_DllPoke3SelectVtable_00007A4C_Poly *m_78;  // +0x78, 2 fn, slots called: 0x0,0x4
    void *m_7c;  // +0x7c, 2 fn
    Unk_DllPoke3SelectItem m_80[3];  // +0x80, 0x3c each; m_b0, m_ec, m_128 are their +0x30 flags
    u32 m_134;  // typeinfer: +0x134, 1 fn
    u32 m_138;  // typeinfer: +0x138, 1 fn
    u32 m_13c;  // +0x13c, 1 fn
};

// 32-bit build: the object is at least 0x140 bytes (highest member seen).
#endif
