// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLSANGOZUKAN_VTABLE_00030EA4_H
#define INCLUDE_UNK_DLLSANGOZUKAN_VTABLE_00030EA4_H

#include "types.h"
#include "HeapNew.h"
struct Unk_DllSangoZukan_Context;


// module DllSangoZukan; vtable of 3 slots
// RTTI: (long name, see classgraph.json)
//   base ...::UITouchBarListener at +0x0
class Unk_DllSangoZukan_vtable_00030EA4 {
public:
    void Set(Unk_DllSangoZukan_Context *ctx, u32 *a) {
        m_4 = ctx;
        m_8 = a;
    }
    static void *operator new(size_t size, Unk_main_Heap *heap) throw();
    virtual void vf0(u32 a1);  // slot 0 (parameters: lower bound from code)
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    Unk_DllSangoZukan_Context *m_4;  // +0x4, 2 fn
    u32 *m_8;  // +0x8, 1 fn
};

// 32-bit layout: at least 0xc bytes (highest member seen); allocation sites disagree or are absent
#endif
