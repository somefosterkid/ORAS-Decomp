// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLPOROCCASE_VTABLE_00010C1C_H
#define INCLUDE_UNK_DLLPOROCCASE_VTABLE_00010C1C_H

#include "types.h"
#include "Unk_main_vtable_005DCC40.h"

class Unk_DllField_vtable_00107604;
// second base (print::MsgCallback) whose vptr sits at +0x74
class Unk_PorocCaseMsgCallback {
public:
    virtual void vfCb0();
};
struct Unk_PorocCaseBuf {
    u8 unk_0[4];
};
// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPorocCase_vtable_00010C1C_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

// module DllPorocCase; vtable of 13 slots
// base object Unk_main_vtable_005DCC40 at +0x0 (its constructor is called on this before the vptr store)
// member object Unk_main_vtable_005DCC40 at +0x0 (constructed after the vptr store)
// RTTI: ...::View_Upper
//   base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8)
//   base print::MsgCallback at +0x74
// secondary vptr at +0x74 (vtable DllPorocCase:00010C58, 1 slots)
class Unk_DllPorocCase_vtable_00010C1C : public Unk_main_vtable_005DCC40, public Unk_PorocCaseMsgCallback {
public:
    Unk_DllPorocCase_vtable_00010C1C(Unk_DllField_vtable_00107604 *a1, u32 a2);  // ctor DllPorocCase:0000D4D4
    virtual ~Unk_DllPorocCase_vtable_00010C1C();  // slots 5,6
    virtual void vf6();  // slot 6 (not overridden by the base table)
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, f32 f8, f32 f9, f32 f10, f32 f11, f32 f12, f32 f13, f32 f14, f32 f15, f32 f16, f32 f17, f32 f18);  // slot 11 (parameters: lower bound from code)
    virtual void vf12(u32 a1);  // slot 12 (parameters: lower bound from code)
    u8 unk_78[0x8];
    Unk_PorocCaseBuf *m_80;  // +0x80, 2 fn
    u8 unk_84[0x31];
    u8 m_b5;  // +0xb5, 1 fn
    u8 unk_B6[0x2e3];
    u8 m_399;  // +0x399, 1 fn
    u8 unk_39A[0xa];
};

// allocated with size 0x3a4 at 1 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_DllPorocCase_vtable_00010C1C_size_check[(sizeof(Unk_DllPorocCase_vtable_00010C1C) == 0x3a4) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
