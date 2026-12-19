#ifndef INCLUDE_UNK_DLLSPARRING_VTABLE_000190EC_H
#define INCLUDE_UNK_DLLSPARRING_VTABLE_000190EC_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"
#include "Unk_main_vtable_005DD490.h"

// the work object at +0x24 (deleted with the proc): an app::util::Heap at +0x108 (its destructor runs on delete)
struct Unk_DllSparring_Work {
    u8 unk_0[0x108];
    Unk_main_vtable_005DD490 m_heap108;
};

// Unk_DllSparring_vtable_000190EC (module DllSparring, as-rev2 vtable): generated from the code of its 9 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

class Unk_DllSparring_vtable_000190EC : public Unk_main_vtable_005D4794 {
public:
    Unk_DllSparring_vtable_000190EC();  // constructor, DllSparring:000109A0
    virtual ~Unk_DllSparring_vtable_000190EC();  // slots 0,1 (D1,D0), DllSparring:00010A70
    virtual u32 vf2();  // slot 2, DllSparring:00010998
    virtual void vf3();  // slot 3, DllSparring:00010938
    virtual void vf4();  // slot 4, DllSparring:00010970
    virtual void vf5();  // slot 5, DllSparring:00010968
    virtual void vf6();  // slot 6, DllSparring:00017194
    virtual void vf7();  // slot 7, DllSparring:001E7BF0
    virtual void vf8();  // slot 8, DllSparring:001E7BE0
    u32 m_20;  // +0x20, 2 fn
    Unk_DllSparring_Work *m_24;  // +0x24, 4 fn
};

// 32-bit build: the object is at least 0x28 bytes (highest member seen).
#endif
