#ifndef INCLUDE_UNK_DLLUSGYMELEC_VTABLE_00005198_H
#define INCLUDE_UNK_DLLUSGYMELEC_VTABLE_00005198_H

#include "types.h"

// Unk_DllUSGymElec_vtable_00005198 (module DllUSGymElec, as-rev2 vtable): generated from the code of its 14 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

// Polymorphic helper object reached through members of Unk_DllUSGymElec_vtable_00005198: only the slot offsets seen called are known
// (members typed with it are assumed to share one base class).
struct Unk_DllUSGymElec_vtable_00005198_Poly {
    virtual void vf0();
    virtual void vf1();
};

class Unk_DllUSGymElec_vtable_00005198 {
public:
    Unk_DllUSGymElec_vtable_00005198();  // constructor, DllUSGymElec:00003EC4
    virtual ~Unk_DllUSGymElec_vtable_00005198();  // slots 0,1 (D1,D0), DllUSGymElec:0000402C
    virtual void vf2();  // slot 2, DllUSGymElec:00003DCC
    virtual void vf3();  // slot 3, DllUSGymElec:00000CCC
    virtual void vf4();  // slot 4, DllUSGymElec:00000660
    virtual void vf5();  // slot 5, DllUSGymElec:0000065C
    virtual void vf6();  // slot 6, DllUSGymElec:000002C8
    virtual void vf7();  // slot 7, DllUSGymElec:000002E8
    virtual void vf8();  // slot 8, DllUSGymElec:00000C18
    virtual void vf9();  // slot 9, DllUSGymElec:000002E0
    virtual void vf10();  // slot 10, DllUSGymElec:000002EC
    virtual void vf11();  // slot 11, DllUSGymElec:000002D0
    virtual void vf12();  // slot 12, DllUSGymElec:000002D8
    virtual void vf13();  // slot 13, DllUSGymElec:000002CC
    void *m_4;  // +0x4, 2 fn
    void *m_8;  // +0x8, 1 fn
    u32 m_c;  // +0xc, 3 fn
    u32 m_10;  // +0x10, 2 fn
    u32 m_14;  // +0x14, 1 fn
    u8 unk_18[0x1f0];  // typeinfer: object size from the allocation sites
};

// 32-bit build: the object is at least 0x18 bytes (highest member seen).
#endif
