// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DFBF4_H
#define INCLUDE_UNK_MAIN_VTABLE_005DFBF4_H

#include "types.h"
#include "Unk_main_vtable_005DAC48.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DFBF4_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module code.bin; vtable of 3 slots
// base object Unk_main_vtable_005D9D28 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: ...::NexMessageClient
//   base (long name, see classgraph.json) at +0x0 (Unk_main_vtable_005D9D28)
class Unk_main_vtable_005DFBF4 {
public:
    Unk_main_vtable_005DFBF4();  // ctor code.bin:001504B8
    virtual ~Unk_main_vtable_005DFBF4();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    u8 m_4;  // +0x4, 1 fn
    u8 m_5;  // +0x5, 1 fn
    u8 unk_6[0x2];
    Unk_main_vtable_005DAC48 *m_8;  // +0x8, 1 fn, slots called 0x4
    u8 unk_C[0x4];
    Unk_main_vtable_005DFBF4_Poly *m_10;  // +0x10, 1 fn, slots called 0x4
    Unk_main_vtable_005DFBF4_Poly *m_14;  // +0x14, 1 fn, slots called 0x4
    Unk_main_vtable_005DFBF4_Poly *m_18;  // +0x18, 1 fn, slots called 0x4
    u32 m_1c;  // +0x1c, 1 fn
    u32 m_20;  // +0x20, 1 fn
    u32 m_24;  // +0x24, 1 fn
    u32 m_28;  // +0x28, 1 fn
};

// 32-bit layout: at least 0x2c bytes (highest member seen); allocation sites disagree or are absent
#endif
