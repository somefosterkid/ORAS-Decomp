// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLPOKE3SELECTVTABLE_00007898_H
#define INCLUDE_UNK_DLLPOKE3SELECTVTABLE_00007898_H

#include "types.h"


// module DllPoke3Select; vtable of 7 slots
// base object Unk_main_vtable_005DCC40 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: ...::TransCurve
//   base (long name, see classgraph.json) at +0x0
class Unk_DllPoke3SelectVtable_00007898 {
public:
    Unk_DllPoke3SelectVtable_00007898();  // ctor DllPoke3Select:0000063C
    Unk_DllPoke3SelectVtable_00007898(u32 a1, u32 a2);  // ctor DllPoke3Select:000037B4
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2(u32 a1, u32 a2, u32 a3, f32 f0, f32 f1, f32 f2);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    f32 m_4;  // +0x4, 2 fn
    f32 m_8;  // +0x8, 2 fn
    f32 m_c;  // +0xc, 2 fn
    f32 m_10;  // +0x10, 2 fn  // fieldinfer: was u32, 2 fn (asm)
    f32 m_14;  // +0x14, 2 fn  // fieldinfer: was u32, 2 fn (asm)
    f32 m_18;  // +0x18, 2 fn  // fieldinfer: was u32, 2 fn (asm)
    f32 m_1c;  // +0x1c, 2 fn  // fieldinfer: was u32, 2 fn (asm)
    f32 m_20;  // +0x20, 2 fn  // fieldinfer: was u32, 2 fn (asm)
    f32 m_24;  // +0x24, 2 fn  // fieldinfer: was u32, 1 fn (asm)
    u32 m_28;  // +0x28, 3 fn
    u32 m_2c;  // +0x2c, 2 fn
    u8 m_30;  // +0x30, 3 fn
    u8 unk_31[0x3];
    u32 m_34;  // +0x34, 2 fn
    void * m_38;  // +0x38, 2 fn
    u8 unk_3C[0xb8];
};

// allocated with size 0xf4 at 1 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_DllPoke3SelectVtable_00007898_size_check[(sizeof(Unk_DllPoke3SelectVtable_00007898) == 0xf4) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
