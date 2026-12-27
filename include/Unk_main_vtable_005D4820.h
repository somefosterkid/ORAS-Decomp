// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D4820_H
#define INCLUDE_UNK_MAIN_VTABLE_005D4820_H

#include "types.h"
#include "Unk_main_vtable_005DE48C.h"


// module code.bin; vtable of 6 slots
// RTTI: (long name, see classgraph.json)
//   base gfl::base::Thread at +0x0 (Unk_main_vtable_005DE48C)
class Unk_main_vtable_005D4820 : public Unk_main_vtable_005DE48C {
public:
    // inlined into code.bin:001EA530
    Unk_main_vtable_005D4820(Unk_main_Heap *heap, void *owner, void *context, u32 stackSize = 0x1000, int a3 = 0)
        : Unk_main_vtable_005DE48C(heap, stackSize, a3), m_28(owner), m_2c(context), m_30(heap) {}
    virtual ~Unk_main_vtable_005D4820();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (parameters: the widest lower bound of the family, g6t794)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    u8 unk_4[0x24];
    void * m_28;  // +0x28, 1 fn
    void * m_2c;  // +0x2c: a local of the starting function (0x001EA530)
    void * m_30;  // +0x30, argument of sub_main_001EA22C (0x0014E3A0)
};

// 32-bit layout: at least 0x34 bytes (highest member seen); allocation sites disagree or are absent
#endif
