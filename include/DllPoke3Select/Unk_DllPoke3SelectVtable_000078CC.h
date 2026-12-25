// typeinfer: was generated; edited by hand since, no longer regenerated
#ifndef INCLUDE_UNK_DLLPOKE3SELECTVTABLE_000078CC_H
#define INCLUDE_UNK_DLLPOKE3SELECTVTABLE_000078CC_H

#include "types.h"
#include <stddef.h>

struct Unk_main_Heap;
extern "C" void *sub_DllPoke3Select_000001F4(u32 size, Unk_main_Heap *heap);


// module DllPoke3Select; vtable of 2 slots
// RTTI: app::poke3select::Data
class Unk_DllPoke3SelectVtable_000078CC {
public:
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() { return sub_DllPoke3Select_000001F4(size, heap); }
    Unk_DllPoke3SelectVtable_000078CC(u8 value) : m_4(value) {}
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    u8 m_4;  // copied from the scene's parameter
};

// 32-bit layout: at least 0x8 bytes (highest member seen); allocation sites disagree or are absent
#endif
