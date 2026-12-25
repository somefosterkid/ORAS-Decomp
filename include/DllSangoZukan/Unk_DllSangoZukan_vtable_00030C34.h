#ifndef INCLUDE_UNK_DLLSANGOZUKAN_VTABLE_00030C34_H
#define INCLUDE_UNK_DLLSANGOZUKAN_VTABLE_00030C34_H

#include "types.h"
#include "DllSangoZukan/Unk_00002170.h"
#include "DllSangoZukan/Unk_DllSangoZukan_Sub1C.h"

struct Unk_main_Heap;

// Unk_DllSangoZukan_vtable_00030C34 (module DllSangoZukan, as-rev2 vtable): generated from the code of its 17 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

// the six words the constructor copies to +0x8..+0x1c
struct Unk_DllSangoZukan_vtable_00030C34_Param {
    Unk_main_Heap *m_0;
    u32 m_4;
    u32 m_8;
    Unk_main_Heap *m_c;
    void *m_10;
    Unk_DllSangoZukan_Sub1C *m_14;
};

// The state base every flow class of the module starts with: its inlined constructor clears m_4 before the derived
// vptr store (0x0000AAA0); its own vptr store is dead.
struct Unk_DllSangoZukan_vtable_00030C34_State {
    Unk_DllSangoZukan_vtable_00030C34_State() : m_4(0) {
    }
    virtual ~Unk_DllSangoZukan_vtable_00030C34_State() {
    }
    u8 m_4;  // +0x4, step counter 0..11
};

class Unk_DllSangoZukan_vtable_00030C34 : public Unk_DllSangoZukan_vtable_00030C34_State {
public:
    explicit Unk_DllSangoZukan_vtable_00030C34(const Unk_DllSangoZukan_vtable_00030C34_Param &param);  // DllSangoZukan:0000AAA0
    virtual ~Unk_DllSangoZukan_vtable_00030C34();  // slots 0,1 (D1,D0), DllSangoZukan:0000AC10
    virtual void vf2();  // slot 2, DllSangoZukan:00028868
    virtual void vf3();  // slot 3, DllSangoZukan:00028860
    virtual void vf4();  // slot 4, DllSangoZukan:00028864
    virtual void vf5();  // slot 5, DllSangoZukan:00028850
    virtual void vf6();  // slot 6, DllSangoZukan:0000A83C
    virtual void vf7();  // slot 7, DllSangoZukan:0000A9E0
    virtual void vf8();  // slot 8, DllSangoZukan:000288C4
    virtual void vf9();  // slot 9, DllSangoZukan:00028974
    virtual void vf10();  // slot 10, DllSangoZukan:00028858
    virtual void vf11();  // slot 11, DllSangoZukan:00028948
    virtual void vf12();  // slot 12, DllSangoZukan:000289F8
    virtual void vf13();  // slot 13, DllSangoZukan:0002891C
    virtual void vf14();  // slot 14, DllSangoZukan:000289CC
    virtual void vf15();  // slot 15, DllSangoZukan:0000AA0C
    virtual void vf16();  // slot 16, DllSangoZukan:0000AA74
    Unk_main_Heap *m_8;  // +0x8, the heap the three layout archives are opened on
    u32 m_c;  // +0xc
    u32 m_10;  // +0x10
    Unk_main_Heap *m_14;  // +0x14, the heap the layout data goes to
    void *m_18;  // +0x18, the layout system the three handles belong to
    Unk_DllSangoZukan_Sub1C *m_1c;  // +0x1c
    s32 m_20[7];  // +0x20, one layout handle per language (index m_94), -1 = none
    s32 m_3c;  // +0x3c, layout handle of archive 0x60
    s32 m_40;  // +0x40, layout handle of archive 0xeb
    Unk_00002170 m_44[3];  // +0x44, built by the array constructor in 0x0000AAA0 (stride 0x14)
    Unk_00002170 m_80;  // +0x80
    u8 m_94;  // +0x94, language index 0..6
    u8 m_95;  // +0x95
};

// 32-bit build: the object is at least 0x96 bytes (highest member seen).
#endif
