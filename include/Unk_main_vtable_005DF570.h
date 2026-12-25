// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DF570_H
#define INCLUDE_UNK_MAIN_VTABLE_005DF570_H

#include "types.h"
#include "Unk_main_vtable_005DE6D8.h"
#include "proto/sub_001235A8.h"

struct Unk_sub_main_003FE758_Arg0;

// module code.bin; vtable of 6 slots
// RTTI: ...::InitObject
//   base ...::ScriptObject at +0x0 (Unk_main_vtable_005DE6D8, constructor code.bin 0x0011234C)
class Unk_main_vtable_005DF570 : public Unk_main_vtable_005DE6D8 {
public:
    static void *operator new(__typeof__(sizeof(0)) size, Unk_main_Heap *heap) throw() { return sub_001235A8(size, heap); }
    Unk_main_vtable_005DF570(Unk_main_Heap *heap) : Unk_main_vtable_005DE6D8(heap), m_90(0) {}
    virtual ~Unk_main_vtable_005DF570();  // slots 0,1
    virtual void vf2(u32 a1, u32 a2, s32 a3);
    virtual void vf3(u32 a1);
    virtual void vf4();
    virtual void vf5();  // slot 5
    Unk_sub_main_003FE758_Arg0 *m_90;  // +0x90: the object the sub-process owns while it runs
};

// 32-bit layout: 0x94 bytes (allocation at code.bin 0x003FED60)
#endif
