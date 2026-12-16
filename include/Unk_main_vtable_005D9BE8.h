// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D9BE8_H
#define INCLUDE_UNK_MAIN_VTABLE_005D9BE8_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D9BE8_Poly {
    virtual void vf0();
    virtual void vf1();
};

// module code.bin; vtable of 2 slots
// base object Unk_main_vtable_005D66D0 at +0x0 (its constructor is called on this before the vptr store)
// base object Unk_main_vtable_005DA894 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: (long name, see classgraph.json)
//   base nn::nex::RootObject at +0x0
class Unk_main_vtable_005D9BE8 {
public:
    Unk_main_vtable_005D9BE8();  // ctor code.bin:0027A6F8 code.bin:0027A748 code.bin:0027A788 code.bin:005387FC code.bin:005388D8 code.bin:00538994
    virtual ~Unk_main_vtable_005D9BE8();  // slots 0,1
    u8 unk_4[0x24];
    void * m_28;  // +0x28, 4 fn
    u8 unk_2C[0x44];
    Unk_main_vtable_005D9BE8_Poly *m_70;  // +0x70, 2 fn, slots called 0x4
    u8 unk_74[0x14c];
    u32 m_1c0;  // +0x1c0, 2 fn
    u8 unk_1C4[0x10];
    Unk_main_vtable_005D9BE8_Poly *m_1d4;  // +0x1d4, 2 fn, slots called 0x4
};

// allocated with size 0x1d8 at 1 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_main_vtable_005D9BE8_size_check[(sizeof(Unk_main_vtable_005D9BE8) == 0x1d8) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
