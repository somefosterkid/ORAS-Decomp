// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DFD84_H
#define INCLUDE_UNK_MAIN_VTABLE_005DFD84_H

#include "types.h"


// module code.bin; vtable of 2 slots
// RTTI: gflnet::p2p::NetGameBase
class Unk_main_vtable_005DFD84 {
public:
    Unk_main_vtable_005DFD84(u32 a1);  // ctor code.bin:0042AF24
    virtual ~Unk_main_vtable_005DFD84();  // slots 0,1
    u32 m_4;  // +0x4, 1 fn
    u32 m_8;  // +0x8, 1 fn
    u8 unk_C[0x1020];
    void * m_102c;  // +0x102c, 3 fn
    u32 m_1030;  // +0x1030, 3 fn
    u32 m_1034;  // +0x1034, 1 fn
    u32 m_1038;  // +0x1038, 1 fn
    u32 m_103c;  // +0x103c, 1 fn
    u32 m_1040;  // +0x1040, 1 fn
    u32 m_1044;  // +0x1044, 1 fn
    u32 m_1048;  // +0x1048, 1 fn
    u8 unk_104C[0x9];
    u8 m_1055;  // +0x1055, 1 fn
    u8 unk_1056[0x2];
};

// allocated with size 0x1058 at 1 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_main_vtable_005DFD84_size_check[(sizeof(Unk_main_vtable_005DFD84) == 0x1058) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
