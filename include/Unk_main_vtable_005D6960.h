// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D6960_H
#define INCLUDE_UNK_MAIN_VTABLE_005D6960_H

#include "types.h"

class Unk_main_vtable_005D50E0;
class Unk_main_vtable_005D66D0;
// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D6960_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2, u32 a3);
};

// module code.bin; vtable of 2 slots
// base object Unk_main_vtable_005D50E0 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: ...::IORequestContext
//   base nn::nex::RootObject at +0x0
class Unk_main_vtable_005D6960 {
public:
    Unk_main_vtable_005D6960(Unk_main_vtable_005D50E0 *a1, Unk_main_vtable_005D66D0 *a2);  // ctor code.bin:00220C2C
    virtual ~Unk_main_vtable_005D6960();  // slots 0,1
    u32 m_4;  // +0x4, 2 fn
    Unk_main_vtable_005D6960_Poly *m_8;  // +0x8, 2 fn, slots called 0x4
    u32 m_c;  // +0xc, 2 fn
    u8 unk_10[0x350];
};

// allocated with size 0x360 at 1 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_main_vtable_005D6960_size_check[(sizeof(Unk_main_vtable_005D6960) == 0x360) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
