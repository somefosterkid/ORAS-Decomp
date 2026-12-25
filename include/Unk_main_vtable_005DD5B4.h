// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DD5B4_H
#define INCLUDE_UNK_MAIN_VTABLE_005DD5B4_H

#include "types.h"
#include "Unk_main_vtable_005DE48C.h"
#include "HeapNew.h"

struct Unk_main_FileTask_0036CCE4;


// module code.bin; vtable of 6 slots
// RTTI: gfl::fs::ExtSaveThread
//   base gfl::base::Thread at +0x0 (Unk_main_vtable_005DE48C)
class Unk_main_vtable_005DD5B4 : public Unk_main_vtable_005DE48C {
public:
    Unk_main_vtable_005DD5B4(Unk_main_Heap *heap, u32 stackSize, Unk_main_FileTask_0036CCE4 *task)
        : Unk_main_vtable_005DE48C(heap, stackSize, 0), m_28(task) {}
    virtual ~Unk_main_vtable_005DD5B4();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (parameters: the widest lower bound of the family, g6t794)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    u8 unk_4[0x20];
    u8 m_24;  // +0x24, 1 fn
    u8 unk_25[0x1];
    u8 m_26;  // +0x26, 1 fn
    u8 unk_27[0x1];
    Unk_main_FileTask_0036CCE4 *m_28;  // +0x28, the task the thread runs
};

// 32-bit layout: at least 0x2c bytes (highest member seen); allocation sites disagree or are absent
#endif
