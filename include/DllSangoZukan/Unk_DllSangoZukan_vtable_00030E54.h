#ifndef INCLUDE_UNK_DLLSANGOZUKAN_VTABLE_00030E54_H
#define INCLUDE_UNK_DLLSANGOZUKAN_VTABLE_00030E54_H

#include <stddef.h>
#include "types.h"
#include "HeapNew.h"
#include "DllSangoZukan/Unk_DllSangoZukan_Link.h"

extern "C" void *sub_DllSangoZukan_00000210(u32 size, Unk_main_Heap *heap);

// module DllSangoZukan; vtable of 3 slots
class Unk_DllSangoZukan_vtable_00030E54 {
public:
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() {
        return sub_DllSangoZukan_00000210(size, heap);
    }
    virtual int vf0(u32 key);  // slot 0 (key handler)
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    Unk_DllSangoZukan_Link* m_4;  // +0x4
    u32* m_8;  // +0x8
    u32* m_c;  // +0xc
    u32* m_10;  // +0x10
};

// 32-bit layout: 0x14 bytes
#endif
