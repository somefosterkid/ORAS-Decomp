// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLSANGOZUKAN_VTABLE_000312C8_H
#define INCLUDE_UNK_DLLSANGOZUKAN_VTABLE_000312C8_H

#include "types.h"


// an entry of the list at +0x4 (heap allocated, freed by the destructor)
struct Unk_DllSangoZukan_vtable_000312C8_Node {
    u8 unk_0[0x14];
    Unk_DllSangoZukan_vtable_000312C8_Node *m_next;  // +0x14
};

// module DllSangoZukan; vtable of 2 slots
// RTTI: (long name, see classgraph.json)
class Unk_DllSangoZukan_vtable_000312C8 {
public:
    Unk_DllSangoZukan_vtable_000312C8();  // ctor DllSangoZukan:00028414
    virtual ~Unk_DllSangoZukan_vtable_000312C8();  // slots 0,1
    Unk_DllSangoZukan_vtable_000312C8_Node *m_4;  // +0x4, 3 fn
    u32 m_8;  // +0x8, 3 fn
    u32 m_c;  // +0xc, 3 fn
    u32 m_10;  // +0x10, 1 fn
    u32 m_14;  // +0x14, 1 fn
    u32 m_18;  // +0x18, 1 fn
    u32 m_1c;  // +0x1c, 1 fn
    void * m_20;  // +0x20, 1 fn
};

// 32-bit layout: at least 0x24 bytes (highest member seen); allocation sites disagree or are absent
#endif
