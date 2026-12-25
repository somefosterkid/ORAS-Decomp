// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D46C4_H
#define INCLUDE_UNK_MAIN_VTABLE_005D46C4_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"
#include "HeapNew.h"

extern "C" void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);


// module code.bin; vtable of 6 slots
// RTTI: (long name, see classgraph.json)
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
class Unk_main_vtable_005D46C4 : public Unk_main_vtable_005D47C0 {
public:
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() { return sub_DllField_000001F8(size, heap); }  // DllField 00095340
    __forceinline Unk_main_vtable_005D46C4(void* heap) : Unk_main_vtable_005D47C0(heap) { m_18 = 0; m_28 = 0; }
    virtual ~Unk_main_vtable_005D46C4();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3(u32 a1);  // slot 3 (overrides the base)
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    u8 m_18;  // +0x18, 1 fn
    u8 unk_19[0x3];
    f32 m_1c;  // +0x1c, 1 fn
    u8 m_20;  // +0x20, 1 fn
    u8 unk_21[0x1];
    u16 m_22;  // +0x22, 1 fn
    f32 m_24;  // +0x24, 1 fn
    u32 m_28;  // +0x28, 1 fn
};

// 32-bit layout: at least 0x2c bytes (highest member seen); allocation sites disagree or are absent
#endif
