#ifndef INCLUDE_UNK_DLLSPARRING_VTABLE_000190EC_H
#define INCLUDE_UNK_DLLSPARRING_VTABLE_000190EC_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"
#include "Unk_main_vtable_005DD490.h"
#include "HeapNew.h"

// the work object at +0x24 (deleted with the proc): an app::util::Heap at +0x108 (its destructor runs on delete)
// what the Proc is constructed with (passed on to the work object; it reads +0x1c): opaque so far (g6t958)
struct Unk_DllSparring_ProcParam;

struct Unk_DllSparring_Work {
    Unk_DllSparring_Work(Unk_DllSparring_ProcParam *param);  // DllSparring:00006F6C (g6t958)
    u8 unk_0[0x108];
    Unk_main_vtable_005DD490 m_heap108;
    u8 unk_120[0x1a8];  // size 0x2c8: the Proc constructor's new
};

// Unk_DllSparring_vtable_000190EC (module DllSparring, as-rev2 vtable): generated from the code of its 9 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

class Unk_DllSparring_vtable_000190EC : public Unk_main_vtable_005D4794 {
public:
    Unk_DllSparring_vtable_000190EC(Unk_DllSparring_ProcParam *param);  // constructor, DllSparring:000109A0
    virtual ~Unk_DllSparring_vtable_000190EC();  // slots 0,1 (D1,D0), DllSparring:00010A70
    virtual u32 vf2();  // slot 2, DllSparring:00010998
    virtual void vf3();  // slot 3, DllSparring:00010938
    virtual void vf4();  // slot 4, DllSparring:00010970
    virtual void vf5();  // slot 5, DllSparring:00010968
    virtual void vf6();  // slot 6, DllSparring:00017194
    virtual void vf7();  // slot 7, DllSparring:001E7BF0
    virtual void vf8();  // slot 8, DllSparring:001E7BE0
    Unk_main_Heap *m_20;  // +0x20: the Proc's own heap (0x001120AC), deleted by the destructor
    Unk_DllSparring_Work *m_24;  // +0x24, 4 fn
};

// 32-bit build: the object is at least 0x28 bytes (highest member seen).
#endif
