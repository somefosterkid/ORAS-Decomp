// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E1004_H
#define INCLUDE_UNK_MAIN_VTABLE_005E1004_H

#include "types.h"

class Unk_main_vtable_005E1930;

// module code.bin; vtable of 2 slots
// RTTI: xy_system::player_icon::PlayerIconData
class Unk_main_vtable_005E1004 {
public:
    Unk_main_vtable_005E1004(Unk_main_vtable_005E1930 *a1);  // ctor code.bin:0047D4BC
    virtual ~Unk_main_vtable_005E1004();  // slots 0,1
    void * m_4;  // +0x4, 1 fn
    s16 m_8;  // +0x8, 1 fn
    s8 m_a;  // +0xa, 1 fn
    u8 m_b;  // +0xb, 1 fn
    u8 m_c;  // +0xc, 1 fn
    u8 unk_D[0x3];
    u32 m_10;  // +0x10, 1 fn
    void * m_14;  // +0x14, 1 fn
    u32 m_18;  // +0x18, 1 fn
};

// allocated with size 0x1c at 6 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_main_vtable_005E1004_size_check[(sizeof(Unk_main_vtable_005E1004) == 0x1c) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
