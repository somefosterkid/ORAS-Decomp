// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLSANGOZUKAN_VTABLE_000312A8_H
#define INCLUDE_UNK_DLLSANGOZUKAN_VTABLE_000312A8_H

#include "types.h"


// an entry of the list at +0x4 (heap allocated, freed by the destructor)
struct Unk_DllSangoZukan_vtable_000312A8_Node {
    u8 unk_0[0x14];
    Unk_DllSangoZukan_vtable_000312A8_Node *m_next;  // +0x14
};

// module DllSangoZukan; vtable of 2 slots
// RTTI: (long name, see classgraph.json)
class Unk_DllSangoZukan_vtable_000312A8 {
public:
    Unk_DllSangoZukan_vtable_000312A8(u32 a1);  // ctor DllSangoZukan:00001BB4
    virtual ~Unk_DllSangoZukan_vtable_000312A8();  // slots 0,1
    Unk_DllSangoZukan_vtable_000312A8_Node *m_4;  // +0x4, 3 fn
    u32 m_8;  // +0x8, 3 fn
    u32 m_c;  // +0xc, 3 fn
    u32 m_10;  // +0x10, 1 fn
    u32 m_14;  // +0x14, 1 fn
    u32 m_18;  // +0x18, 1 fn
    u32 m_1c;  // +0x1c, 1 fn
    u32 m_20;  // +0x20, 1 fn
    u32 m_24;  // +0x24, 1 fn
    u32 m_28;  // +0x28, 1 fn
    u8 m_2c;  // +0x2c, 1 fn
    u8 unk_2D[0x3];
    u32 m_30;  // +0x30, 1 fn
    void * m_34;  // +0x34, 1 fn
    void * m_38;  // +0x38, 1 fn
    void * m_3c;  // +0x3c, 1 fn
    u32 m_40;  // +0x40, 1 fn
    u32 m_44;  // +0x44, 1 fn
    void *m_48;  // +0x48, 1 fn  // fieldinfer: was u32, 2 fn (asm)
    void *m_4c;  // +0x4c, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    void * m_50;  // +0x50, 1 fn
    u8 m_54;  // +0x54, 1 fn
    u8 unk_55[0x3];
};

// allocated with size 0x58 at 2 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_DllSangoZukan_vtable_000312A8_size_check[(sizeof(Unk_DllSangoZukan_vtable_000312A8) == 0x58) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
