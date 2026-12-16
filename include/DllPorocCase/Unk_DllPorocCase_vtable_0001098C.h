// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLPOROCCASE_VTABLE_0001098C_H
#define INCLUDE_UNK_DLLPOROCCASE_VTABLE_0001098C_H

#include "types.h"
#include "Unk_main_vtable_005DCC40.h"
#include "Unk_main_vtable_005DD490.h"
#include "main/Unk_004C4E10.h"
#include "main/Unk_004C4E08.h"
#include "main/Unk_004C4D44.h"
#include "DllNumberInput/Unk_DllNumberInputVtable_00002570.h"


// The work object at +0x98 (names guessed; only the offsets are the game's).
struct Unk_DllPorocCase_Env {
    u8 unk_0[0xc];
    u8* m_flags;  // +0xc: the byte flags at +0x26d/+0x26e of its +0x200 block
};
struct Unk_DllPorocCase_Work {
    u8 unk_0[4];
    u32 m_4;
    Unk_main_vtable_005DCC80_Target* m_8;
    u8 unk_c[8];
    Unk_DllPorocCase_Env* m_14;
    u8 unk_18[0x80];
    u32 m_98;
};

extern "C" s32 f_DllSequence_00014264(Unk_DllPorocCase_Env* env);
extern "C" void f_DllPorocCase_0000928C(Unk_DllPorocCase_Work* w);

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPorocCase_vtable_0001098C_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

// module DllPorocCase; vtable of 12 slots
// base object Unk_main_vtable_005DCC40 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: ...::View_Lower_Event
//   base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8)
class Unk_DllPorocCase_vtable_0001098C : public Unk_main_vtable_005DCC40 {
public:
    Unk_DllPorocCase_vtable_0001098C(u32 a1, u32 a2);  // ctor DllPorocCase:00001148
    virtual ~Unk_DllPorocCase_vtable_0001098C();  // slots 5,6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, f32 f8, f32 f9, f32 f10, f32 f11, f32 f12, f32 f13, f32 f14, f32 f15, f32 f16, f32 f17, f32 f18);  // slot 11 (parameters: lower bound from code)
    Unk_main_vtable_005DD490 m_74;  // +0x74
    u8 unk_8C[0xc];
    void * m_98;  // +0x98, 1 fn
    u8 unk_9C[0x19];
    u8 m_b5;  // +0xb5, 1 fn
};

// 32-bit layout: at least 0xb6 bytes (highest member seen); allocation size 0x80 is smaller than the members seen
#endif
