// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D964C_H
#define INCLUDE_UNK_MAIN_VTABLE_005D964C_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D964C_Poly {
    virtual void vf0();
    virtual void vf1();
};

// module code.bin; vtable of 2 slots
// base object Unk_main_vtable_005D66D0 at +0x0 (its constructor is called on this before the vptr store)
// base object Unk_main_vtable_005DA894 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: (long name, see classgraph.json)
//   base nn::nex::RootObject at +0x0
class Unk_main_vtable_005D964C {
public:
    Unk_main_vtable_005D964C();  // ctor code.bin:0026E3D0 code.bin:0026E420 code.bin:0026E460 code.bin:00539380 code.bin:0053945C code.bin:00539518
    virtual ~Unk_main_vtable_005D964C();  // slots 0,1
    u8 unk_4[0x2c];
    void * m_30;  // +0x30, 4 fn
    u8 unk_34[0x3c];
    Unk_main_vtable_005D964C_Poly *m_70;  // +0x70, 2 fn, slots called 0x4
    u8 unk_74[0x164];
    u32 m_1d8;  // +0x1d8, 2 fn
    u8 unk_1DC[0x10];
    Unk_main_vtable_005D964C_Poly *m_1ec;  // +0x1ec, 2 fn, slots called 0x4
};

// allocated with size 0x1f0 at 1 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_main_vtable_005D964C_size_check[(sizeof(Unk_main_vtable_005D964C) == 0x1f0) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
