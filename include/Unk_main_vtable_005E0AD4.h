// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E0AD4_H
#define INCLUDE_UNK_MAIN_VTABLE_005E0AD4_H

#include "types.h"
#include "Unk_main_vtable_005DE48C.h"


// module code.bin; vtable of 6 slots
// RTTI: ...::SaveLoadControlThread
//   base gfl::base::Thread at +0x0 (Unk_main_vtable_005DE48C)
class Unk_main_vtable_005E0AD4 : public Unk_main_vtable_005DE48C {
public:
    Unk_main_vtable_005E0AD4(Unk_main_Heap *heap, void *owner, f32 value, u32 stackSize = 0x1000, int a3 = 0)  // inlined at 0x0045D6BC
        : Unk_main_vtable_005DE48C(heap, stackSize, a3), m_28(owner), m_2c(value), m_30(heap) {}
    virtual ~Unk_main_vtable_005E0AD4();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1, u32 a2);  // slot 3, the base widest form
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    u8 unk_4[0x24];
    void *m_28;  // +0x28: who started the thread
    union {
        f32 m_2c;       // +0x2c: a float, handed on as a raw word (0x00461550)
        u32 m_2cWord;
    };
    Unk_main_Heap *m_30;  // +0x30
};

// 32-bit layout: at least 0x34 bytes (highest member seen); allocation sites disagree or are absent
#endif
