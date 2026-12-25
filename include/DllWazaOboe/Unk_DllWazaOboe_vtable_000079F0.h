// typeinfer: was generated; edited by hand since, no longer regenerated
#ifndef INCLUDE_UNK_DLLWAZAOBOE_VTABLE_000079F0_H
#define INCLUDE_UNK_DLLWAZAOBOE_VTABLE_000079F0_H

#include "types.h"
#include "HeapNew.h"


// module DllWazaOboe; vtable of 4 slots
// RTTI: app::wazaoboe::Base
class Unk_DllWazaOboe_vtable_000079F0 {  // 0x1C bytes (LytUtil of the derived classes starts there)
public:
    Unk_DllWazaOboe_vtable_000079F0(Unk_main_Heap *heap, u32 a2, u32 a3, u32 a4, void *res)
        : m_4(heap), m_8(a3), m_c(a2), m_10(a4), m_14(res), m_18(0) {}
    virtual ~Unk_DllWazaOboe_vtable_000079F0() {}  // slots 0,1: empty, the derived destructors inline it
    virtual void vf2() = 0;  // slot 2
    virtual void vf3() = 0;  // slot 3
    Unk_main_Heap *m_4;  // +0x4, what the members are newed from
    u32 m_8;  // +0x8
    u32 m_c;  // +0xc
    u32 m_10;  // +0x10
    void *m_14;  // +0x14, the resource manager handed to the release calls (code.bin 00139404 / 00372174)
    u8 m_18;  // +0x18
    u8 unk_19[0x3];
};

#endif
