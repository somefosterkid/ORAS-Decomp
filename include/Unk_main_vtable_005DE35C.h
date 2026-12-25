// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DE35C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DE35C_H

#include "types.h"
#include "Unk_main_vtable_005DE48C.h"
#include "HeapNew.h"
#include "main/Unk_main_FileWork_0036C294.h"

// module code.bin; vtable of 6 slots
// RTTI: ...::NGWordCheckThread
//   base gfl::base::Thread at +0x0 (Unk_main_vtable_005DE48C)
class Unk_main_vtable_005DE35C : public Unk_main_vtable_005DE48C {
public:
    Unk_main_vtable_005DE35C(Unk_main_Heap *heap, f32 f, u32 stack = 0x2000) : Unk_main_vtable_005DE48C(heap, stack, 1), m_2c(f) { m_30 = 0; m_34 = 0; }
    // the game takes it from the top of the heap, at the heap's own alignment
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() { return sub_0012BB30(heap, size, -heap->vf7(), 1); }
    void SetUp(s8 kind, s32 arg, void *owner) { m_28 = kind; m_30 = arg; m_34 = owner; }
    virtual ~Unk_main_vtable_005DE35C();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (parameters: the widest lower bound of the family, g6t794)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    u8 unk_4[0x8];
    u32 m_c;  // fieldinfer: +0xc, 1 fn (asm)
    u8 unk_10[0x4];
    Unk_main_Event_00170414 m_14;  // signalled while m_24 is set
    u8 unk_1c[0x8];
    u8 m_24;  // +0x24, 1 fn
    u8 unk_25[0x1];
    u8 m_26;  // +0x26, 1 fn
    u8 unk_27[0x1];
    u8 m_28;  // +0x28, 1 fn
    u8 unk_29[0x3];
    f32 m_2c;  // +0x2c, set by the constructor (vstr)
    u32 m_30;  // +0x30, 1 fn
    void * m_34;  // +0x34, 1 fn
};

// the object that owns one of these threads (code.bin:003A48E4; only the pointer is known)
struct Unk_main_003A48E4_Owner {
    u8 m_0[0x84];
    Unk_main_vtable_005DE35C *m_84;
};

// 32-bit layout: at least 0x38 bytes (highest member seen); allocation sites disagree or are absent
#endif
