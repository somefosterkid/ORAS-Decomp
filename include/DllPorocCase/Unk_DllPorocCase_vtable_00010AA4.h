// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLPOROCCASE_VTABLE_00010AA4_H
#define INCLUDE_UNK_DLLPOROCCASE_VTABLE_00010AA4_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"

class Unk_DllField_vtable_00107604;
// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPorocCase_vtable_00010AA4_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

// module DllPorocCase; vtable of 12 slots
// base object Unk_main_vtable_005DCC40 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: ...::View_Upper_Status
//   base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8)
class Unk_DllPorocCase_vtable_00010AA4 : public Unk_main_vtable_005DCCE8 {
public:
    Unk_DllPorocCase_vtable_00010AA4(Unk_DllField_vtable_00107604 *a1, u32 a2);  // ctor DllPorocCase:00004E90
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllPorocCase_vtable_00010AA4();  // slots 5,6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, f32 f8, f32 f9, f32 f10, f32 f11, f32 f12, f32 f13, f32 f14, f32 f15, f32 f16, f32 f17, f32 f18);  // slot 11 (parameters: lower bound from code)
    u8 unk_B6[0x5d2];
    u32 m_688;  // +0x688, 1 fn
    u8 unk_68C[0x20];
};

// allocated with size 0x6ac at 1 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_DllPorocCase_vtable_00010AA4_size_check[(sizeof(Unk_DllPorocCase_vtable_00010AA4) == 0x6ac) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
