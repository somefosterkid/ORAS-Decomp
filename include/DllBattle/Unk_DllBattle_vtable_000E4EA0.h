#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E4EA0_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E4EA0_H

#include "types.h"
#include "Unk_main_vtable_005DD490.h"

class Unk_DllBattle_vtable_000E5084;

// Unk_DllBattle_vtable_000E4EA0 (module DllBattle, as-rev2 vtable): generated from the code of its 6 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

// Polymorphic helper object reached through members of Unk_DllBattle_vtable_000E4EA0: only the slot offsets seen called are known
// (members typed with it are assumed to share one base class).
struct Unk_DllBattle_vtable_000E4EA0_Poly {
    virtual ~Unk_DllBattle_vtable_000E4EA0_Poly();  // slots 0,1
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
};

class Unk_DllBattle_vtable_000E4EA0 {
public:
    Unk_DllBattle_vtable_000E4EA0();  // constructor, DllBattle:00002EF4
    virtual ~Unk_DllBattle_vtable_000E4EA0();  // slots 0,1 (D1,D0), DllBattle:000032F8
    virtual void vf2();  // slot 2, DllBattle:00003188
    virtual void vf3();  // slot 3, DllBattle:000031C8; parameters: lower bound from its code
    virtual void vf4();  // slot 4, DllBattle:00003144
    virtual void vf5();  // slot 5, DllBattle:00003060
    Unk_DllBattle_vtable_000E4EA0 *m_4;  // +0x4, itself
    Unk_DllBattle_vtable_000E4EA0_Poly *m_8;  // +0x8, 2 fn, slots called: 0x34
    Unk_DllBattle_vtable_000E4EA0_Poly *m_c;  // +0xc, 4 fn, slots called: 0x4,0x10
    Unk_DllBattle_vtable_000E5084 *m_10;  // +0x10, 2 fn, slots called: 0x8
    u8 m_14;  // +0x14, 1 fn
    u8 m_15;  // +0x15, 1 fn
    u8 unk_16[0x2];
    Unk_main_vtable_005DD490 m_heap;  // +0x18: the heap the scene is allocated on (m_heap.field_4)
    void *m_30;  // +0x30, what sub_0010E080 returns
    void *m_34;  // +0x34
    u32 m_38;  // +0x38, 3 fn
};

// 32-bit build: the object is at least 0x3c bytes (highest member seen).
#endif
