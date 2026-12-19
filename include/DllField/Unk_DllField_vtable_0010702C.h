#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010702C_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010702C_H

#include "types.h"

// Unk_DllField_vtable_0010702C (module DllField, as-rev2 vtable): generated from the code of its 6 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

// Polymorphic helper object reached through members of Unk_DllField_vtable_0010702C: only the slot offsets seen called are known
// (members typed with it are assumed to share one base class).
struct Unk_DllField_vtable_0010702C_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 unk_4[0x8e];
    u8 m_92;
};

struct Unk_DllField_Flagged {
    u8 unk_0[0x1c];
    u8 m_1c;
};
class Unk_DllField_vtable_0010702C {
public:
    Unk_DllField_vtable_0010702C();  // constructor, DllField:00014684
    virtual void vf0();  // slot 0, DllField:00013A08
    bool Check();        // DllField:00013A4C
    virtual void vf1();  // slot 1, DllField:000139CC
    virtual void vf2();  // slot 2, DllField:00013D38
    virtual void vf3();  // slot 3, DllField:000139E8
    virtual ~Unk_DllField_vtable_0010702C();  // slots 4,5 (D1,D0), DllField:00013ECC
    Unk_DllField_vtable_0010702C_Poly *m_4;  // +0x4, 6 fn, slots called: 0x18
    u8 unk_8[0x4];
    u32 m_c;  // +0xc, classgrow: game access sites
    u8 unk_10[0x10];
    Unk_DllField_Flagged *m_20;  // +0x20, 4 fn
    u8 m_24;  // +0x24, classgrow: game access sites
    u8 m_25;  // +0x25, 4 fn
    u8 unk_28[0x4];  // typeinfer: highest offset the code touches
};

// 32-bit build: the object is at least 0x26 bytes (highest member seen).
#endif
