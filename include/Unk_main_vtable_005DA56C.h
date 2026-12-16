// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DA56C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DA56C_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DA56C_Poly {
    virtual void vf0();
    virtual void vf1();
};

// module code.bin; vtable of 2 slots
// base object Unk_main_vtable_005D66D0 at +0x0 (its constructor is called on this before the vptr store)
// base object Unk_main_vtable_005DA894 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: nn::nex::_DDL_DataStoreReqGetNotificationUrlInfo; base nn::nex::RootObject at +0x0
class Unk_main_vtable_005DA56C {
public:
    Unk_main_vtable_005DA56C();  // ctor code.bin:00296E5C code.bin:00296F58 code.bin:0029E8D4 code.bin:0029E91C code.bin:0029E95C
    virtual ~Unk_main_vtable_005DA56C();  // slots 0,1
    u8 unk_4[0x18];
    void * m_1c;  // +0x1c, 3 fn
    u8 unk_20[0x48];
    u32 m_68;  // +0x68, 1 fn
    u8 unk_6C[0x8];
    Unk_main_vtable_005DA56C_Poly *m_74;  // +0x74, 1 fn, slots called 0x4
    u8 unk_78[0xd4];
    void * m_14c;  // +0x14c, 1 fn
    u8 unk_150[0x18];
};

// allocated with size 0x168 at 1 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_main_vtable_005DA56C_size_check[(sizeof(Unk_main_vtable_005DA56C) == 0x168) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
