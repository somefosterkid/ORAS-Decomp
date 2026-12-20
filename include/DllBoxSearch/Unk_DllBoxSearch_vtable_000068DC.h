#ifndef INCLUDE_UNK_DLLBOXSEARCH_VTABLE_000068DC_H
#define INCLUDE_UNK_DLLBOXSEARCH_VTABLE_000068DC_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"
#include "DllBoxSearch/Unk_DllBoxSearch_vtable_000068BC.h"
#include "HeapNew.h"

// Unk_DllBoxSearch_vtable_000068DC (module DllBoxSearch, as-rev2 vtable): generated from the code of its 9 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

// Polymorphic helper object reached through members of Unk_DllBoxSearch_vtable_000068DC: only the slot offsets seen called are known
// (members typed with it are assumed to share one base class).
struct Unk_DllBoxSearch_vtable_000068DC_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};

class Unk_DllBoxSearch_vtable_000068DC : public Unk_main_vtable_005D4794 {
public:
    Unk_DllBoxSearch_vtable_000068DC(void *param);  // constructor, DllBoxSearch:0000509C
    virtual ~Unk_DllBoxSearch_vtable_000068DC();  // slots 0,1 (D1,D0), DllBoxSearch:00005184
    virtual void vf2(u32 a1);  // slot 2, DllBoxSearch:00005054; parameters: lower bound from its code
    virtual void vf3();  // slot 3, DllBoxSearch:00004F2C
    virtual void vf4();  // slot 4, DllBoxSearch:00004FB8
    virtual void vf5();  // slot 5, DllBoxSearch:00004FB0
    virtual void vf6();  // slot 6, DllBoxSearch:000052E8
    virtual void vf7();  // slot 7, DllBoxSearch:001E7BF0
    virtual void vf8();  // slot 8, DllBoxSearch:001E7BE0
    Unk_main_Heap *m_20;  // +0x20: the Proc's own heap (0x001120AC), deleted by the destructor
    Unk_DllBoxSearch_vtable_000068BC *m_24;  // +0x24: the main system, built on that heap
};

// 32-bit build: the object is at least 0x28 bytes (highest member seen).
#endif
