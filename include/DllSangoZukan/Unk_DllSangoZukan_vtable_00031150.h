#ifndef INCLUDE_UNK_DLLSANGOZUKAN_VTABLE_00031150_H
#define INCLUDE_UNK_DLLSANGOZUKAN_VTABLE_00031150_H

#include "types.h"

// Unk_DllSangoZukan_vtable_00031150 (module DllSangoZukan, as-rev2 vtable): generated from the code of its 17 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

// Polymorphic helper object reached through members of Unk_DllSangoZukan_vtable_00031150: only the slot offsets seen called are known
// (members typed with it are assumed to share one base class).
struct Unk_DllSangoZukan_vtable_00031150_Poly {
    virtual void vf0();
    virtual void vf1();
};

// base of the object: the constructor (00027AB8) stores its members before the final vtable pointer
struct Unk_DllSangoZukan_vtable_00031150_State {
    Unk_DllSangoZukan_vtable_00031150_State() : m_4(0) {}
    virtual ~Unk_DllSangoZukan_vtable_00031150_State() {}
    u8 m_4;  // +0x4, 7 fn
    u8 unk_5[0x3];
    u32 m_8;  // +0x8, 2 fn
};
class Unk_DllSangoZukan_vtable_00031150 : public Unk_DllSangoZukan_vtable_00031150_State {
public:
    Unk_DllSangoZukan_vtable_00031150(u32 a1, u32 a2);  // constructor, DllSangoZukan:00027AB8
    virtual ~Unk_DllSangoZukan_vtable_00031150();  // slots 0,1 (D1,D0), DllSangoZukan:00027B3C
    virtual void vf2();  // slot 2, DllSangoZukan:00028868
    virtual void vf3();  // slot 3, DllSangoZukan:00028860
    virtual void vf4();  // slot 4, DllSangoZukan:00028864
    virtual void vf5();  // slot 5, DllSangoZukan:00028850
    virtual void vf6();  // slot 6, DllSangoZukan:000278E0
    virtual void vf7();  // slot 7, DllSangoZukan:000279F0
    virtual void vf8();  // slot 8, DllSangoZukan:000288C4
    virtual void vf9();  // slot 9, DllSangoZukan:00028974
    virtual void vf10();  // slot 10, DllSangoZukan:00028858
    virtual void vf11();  // slot 11, DllSangoZukan:00028948
    virtual void vf12();  // slot 12, DllSangoZukan:000289F8
    virtual void vf13();  // slot 13, DllSangoZukan:0002891C
    virtual void vf14();  // slot 14, DllSangoZukan:000289CC
    virtual void vf15();  // slot 15, DllSangoZukan:00027A38
    virtual void vf16();  // slot 16, DllSangoZukan:00027A8C
    u32 m_c;  // +0xc, 1 fn
    Unk_DllSangoZukan_vtable_00031150_Poly *m_10;  // +0x10, 5 fn, slots called: 0x4
};

// 32-bit build: the object is at least 0x14 bytes (highest member seen).
#endif
