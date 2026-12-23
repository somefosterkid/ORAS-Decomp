// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLSANGOZUKAN_VTABLE_00030E7C_H
#define INCLUDE_UNK_DLLSANGOZUKAN_VTABLE_00030E7C_H

#include "types.h"
#include "HeapNew.h"
struct Unk_DllSangoZukan_Context;
struct Unk_DllSangoZukan_vtable_00030E7C_10;
struct Unk_DllSangoZukan_vtable_00030E7C_4;


// module DllSangoZukan; vtable of 3 slots
// RTTI: (long name, see classgraph.json)
//   base ...::UITouchBarListener at +0x0
class Unk_DllSangoZukan_vtable_00030E7C {
public:
    static void *operator new(size_t size, Unk_main_Heap *heap) throw();
    virtual void vf0(u32 a1);  // slot 0 (parameters: lower bound from code)
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    union {
        Unk_DllSangoZukan_vtable_00030E7C_4 *m_4;  // +0x4, 2 fn
        Unk_DllSangoZukan_Context *m_context;     // the same pointer as the list screen stores it
    };
    u32 *m_8;  // +0x8
    u32 *m_c;  // +0xc
    union {
        Unk_DllSangoZukan_vtable_00030E7C_10 *m_10;  // +0x10, 1 fn
        u32 *m_word10;
    };
    void Set(Unk_DllSangoZukan_Context *ctx, u32 *a, u32 *b, u32 *c) {
        m_context = ctx;
        m_8 = a;
        m_c = b;
        m_word10 = c;
    }
};

// 32-bit layout: at least 0x14 bytes (highest member seen); allocation sites disagree or are absent
#endif
