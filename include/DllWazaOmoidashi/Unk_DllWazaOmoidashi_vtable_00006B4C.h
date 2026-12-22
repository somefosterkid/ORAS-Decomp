#ifndef INCLUDE_UNK_DLLWAZAOMOIDASHI_VTABLE_00006B4C_H
#define INCLUDE_UNK_DLLWAZAOMOIDASHI_VTABLE_00006B4C_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"
#include "HeapNew.h"

// Unk_DllWazaOmoidashi_vtable_00006B4C (module DllWazaOmoidashi, as-rev2 vtable): generated from the code of its 9 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

// what the Proc is constructed with (kept at +0x24): opaque so far (g6t958)
struct Unk_DllWazaOmoidashi_ProcParam;

// RTTI: base gamesystem::GameProc at +0x0 (Unk_main_vtable_005D4794; g6t958: the ctor calls its ctor stub, slots 7/8
// are the base's code.bin functions 0x1E7BF0/0x1E7BE0)
struct Unk_sub_004521C8_Arg0;
class Unk_DllWazaOmoidashi_vtable_00006B4C : public Unk_main_vtable_005D4794 {
public:
    Unk_DllWazaOmoidashi_vtable_00006B4C(Unk_DllWazaOmoidashi_ProcParam *param);  // constructor, DllWazaOmoidashi:00004138
    virtual ~Unk_DllWazaOmoidashi_vtable_00006B4C();  // slots 0,1 (D1,D0), DllWazaOmoidashi:00004208
    virtual u32 vf2();  // slot 2, DllWazaOmoidashi:00004130 (overrides the base)
    virtual void vf3();  // slot 3, DllWazaOmoidashi:00003EB0
    virtual void vf4();  // slot 4, DllWazaOmoidashi:0000412C
    virtual void vf5();  // slot 5, DllWazaOmoidashi:00004124
    virtual void vf6();  // slot 6, DllWazaOmoidashi:000053B0
    u8 m_20;  // +0x20, 1 fn
    u8 unk_21[0x3];
    Unk_DllWazaOmoidashi_ProcParam *m_24;  // +0x24: the ctor's param
    void *m_28;  // +0x28, 1 fn
    Unk_main_Heap *m_2c;  // +0x2c: the Proc's own heap (0x001120AC)
    Unk_sub_004521C8_Arg0 *m_30;  // +0x30, 3 fn
    u16 m_34;  // +0x34, 1 fn
};

// 32-bit build: the object is at least 0x36 bytes (highest member seen).
#endif
