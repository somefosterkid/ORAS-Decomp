#ifndef INCLUDE_UNK_DLLPOKE3SELECTVTABLE_00007A4C_H
#define INCLUDE_UNK_DLLPOKE3SELECTVTABLE_00007A4C_H

#include "types.h"
#include "Vec3.h"
#include "DllPoke3Select/Poke3SelectTween.h"

// Unk_DllPoke3SelectVtable_00007A4C (module DllPoke3Select, as-rev2 vtable): generated from the code of its 3 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

// Polymorphic helper object reached through members of Unk_DllPoke3SelectVtable_00007A4C: only the slot offsets seen called are known
// (members typed with it are assumed to share one base class).
struct Unk_DllPoke3SelectVtable_00007A4C_Poly {
    virtual void vf0();
    virtual void vf1();
};

// element of the +0x80 array (0x3c bytes); its destructor is empty (DllPoke3Select:00000664)
struct Unk_DllPoke3SelectItem : public Poke3SelectTween {
    ~Unk_DllPoke3SelectItem();
};

// The object at +0x6c: only the two vectors read by DllPoke3Select:00002B4C are known.
struct Poke3SelectPlacement {
    u8 unk_0[0x228];
    Vec3 m_228;
    u8 unk_234[0xc];
    Vec3 m_240;
};

class Unk_DllPoke3SelectVtable_00007A4C {
public:
    Unk_DllPoke3SelectVtable_00007A4C();  // constructor, DllPoke3Select:00002130
    virtual ~Unk_DllPoke3SelectVtable_00007A4C();  // slots 0,1 (D1,D0), DllPoke3Select:00003F3C
    virtual void vf2();  // slot 2, DllPoke3Select:00003DAC
    u8 unk_4[0x14];
    Vec3 m_18;  // +0x18
    Vec3 m_24;  // +0x24
    Vec3 m_30;  // +0x30
    Vec3 m_3c;  // +0x3c
    Vec3 m_48;  // +0x48
    Vec3 m_54;  // +0x54
    u8 unk_60[0xc];
    Poke3SelectPlacement *m_6c;  // +0x6c
    u8 unk_70[0x8];
    Unk_DllPoke3SelectVtable_00007A4C_Poly *m_78;  // +0x78, 2 fn, slots called: 0x0,0x4
    u8 m_7c;  // +0x7c: set when the tweens are started
    u8 unk_7d[3];
    Unk_DllPoke3SelectItem m_80[3];  // +0x80, 0x3c each; m_b0, m_ec, m_128 are their +0x30 flags
    Vec3 m_134;  // +0x134
};

// 32-bit build: the object is at least 0x140 bytes (highest member seen).
#endif
