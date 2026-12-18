#ifndef INCLUDE_UNK_DLLSANGOZUKAN_VTABLE_0003119C_H
#define INCLUDE_UNK_DLLSANGOZUKAN_VTABLE_0003119C_H

#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_Base4.h"

// Unk_DllSangoZukan_vtable_0003119C (module DllSangoZukan, as-rev2 vtable): generated from the code of its 17 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

// Polymorphic helper object reached through members of Unk_DllSangoZukan_vtable_0003119C: only the slot offsets seen called are known
// (members typed with it are assumed to share one base class).
struct Unk_DllSangoZukan_vtable_0003119C_Poly {
    virtual void vf0();
    virtual void vf1();
};

class Unk_DllSangoZukan_vtable_0003119C : public Unk_DllSangoZukan_Base4 {
public:
    Unk_DllSangoZukan_vtable_0003119C(u32 a8, u32 ac);  // constructor, DllSangoZukan:00027DBC
    virtual ~Unk_DllSangoZukan_vtable_0003119C();  // slots 0,1 (D1,D0), DllSangoZukan:00027E64
    virtual void vf2();  // slot 2, DllSangoZukan:00028868
    virtual void vf3();  // slot 3, DllSangoZukan:00028860
    virtual void vf4();  // slot 4, DllSangoZukan:00028864
    virtual void vf5();  // slot 5, DllSangoZukan:00028850
    virtual void vf6();  // slot 6, DllSangoZukan:00027B9C
    virtual void vf7();  // slot 7, DllSangoZukan:00027CD8
    virtual void vf8();  // slot 8, DllSangoZukan:000288C4
    virtual void vf9();  // slot 9, DllSangoZukan:00028974
    virtual void vf10();  // slot 10, DllSangoZukan:00028858
    virtual void vf11();  // slot 11, DllSangoZukan:00028948
    virtual void vf12();  // slot 12, DllSangoZukan:000289F8
    virtual void vf13();  // slot 13, DllSangoZukan:0002891C
    virtual void vf14();  // slot 14, DllSangoZukan:000289CC
    virtual void vf15();  // slot 15, DllSangoZukan:00027D20
    virtual void vf16();  // slot 16, DllSangoZukan:00027D90
    u32 m_c;  // +0xc, 1 fn
    Unk_DllSangoZukan_vtable_0003119C_Poly *m_10;  // +0x10, 4 fn, slots called: 0x4
    Unk_DllSangoZukan_vtable_0003119C_Poly *m_14;  // +0x14, 6 fn, slots called: 0x4
};

// 32-bit build: the object is at least 0x18 bytes (highest member seen).
#endif
