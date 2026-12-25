#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_00107898_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_00107898_H

#include "types.h"
struct Unk_main_Heap;
#include "Unk_main_vtable_005D47C0.h"
#include "Unk_main_vtable_005DDFBC.h"
#include "DllField/Unk_DllField_00030670.h"

// Unk_DllField_vtable_00107898 (module DllField, as-rev2 vtable): generated from the code of its 6 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

// Polymorphic helper object reached through members of Unk_DllField_vtable_00107898: only the slot offsets seen called are known
// (members typed with it are assumed to share one base class).
struct Unk_DllField_vtable_00107898_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(s32 a1);
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual s32 vf24(u32 a1);
};

// RTTI: base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0, g6t958: the D1 tail-calls its destructor)
class Unk_DllField_vtable_00107898 : public Unk_main_vtable_005D47C0 {
public:
    Unk_DllField_vtable_00107898(Unk_main_Heap *heap);  // constructor, DllField:00030378
    virtual ~Unk_DllField_vtable_00107898();  // slots 0,1 (D1,D0), DllField:00030408
    virtual void vf2();  // slot 2, DllField:0002FEB4
    virtual void vf3(u32 a1);  // slot 3, DllField:0002FF60
    virtual void vf4(u32 a1);  // slot 4, DllField:0002FFF8 (overrides the base's; typeinfer saw r1 read: a1 lower bound)
    virtual void vf5();  // slot 5, DllField:0002FEBC
    u32 m_18;  // +0x18, 2 fn
    u32 m_1c;  // typeinfer: +0x1c, 1 fn
    u32 m_20;  // typeinfer: +0x20, 1 fn
    u32 m_24;  // typeinfer: +0x24, 1 fn
    u32 m_28;  // +0x28, 1 fn
    u8 unk_2C[0x4];
    u32 m_30;  // +0x30, 1 fn
    u32 m_34;  // +0x34, 1 fn
    Unk_DllField_vtable_00107898_Poly *m_38;  // +0x38, 2 fn, slots called: 0x4
    Unk_DllField_vtable_00107898_Poly *m_3c;  // +0x3c, 2 fn, slots called: 0x4
    Unk_DllField_30670_Model *m_40;  // +0x40, the model (slots 7, 10, 16 called)
    Unk_main_vtable_005DDFBC m_44[3];  // +0x44..0xb0: g3d::Object array, the destructor destroys it (g6t958)
    void *m_b0;  // +0xb0, set by the maker (DllField:0005907C)
    void SetMB0(void *v);  // out of line, armlink inlined every call (src/DllField/removed)
};

// 32-bit build: the object is at least 0x44 bytes (highest member seen).
#endif
