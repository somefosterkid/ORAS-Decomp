// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLPOROCCASE_VTABLE_00010C1C_H
#define INCLUDE_UNK_DLLPOROCCASE_VTABLE_00010C1C_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"

struct PorocCaseApp;
// second base (print::MsgCallback) whose vptr sits at +0x74
class Unk_PorocCaseMsgCallback {
public:
    virtual s32 vfCb0(s32 step);  // DllPorocCase:0x0000E3EC
};
// the object the parts of the buffer are released through (slot 1)
struct Unk_PorocCaseBuf_Owned {
    virtual void vf0();
    virtual void vf1();
};
// built by code.bin:0x00453394, torn down by code.bin:0x00453470 (the members it releases)
struct Unk_PorocCaseBuf {
    Unk_PorocCaseBuf_Owned *m_0;
    u32 *m_4;  // an array
    u8 pad_8[4];
    u8 *m_c;
    u8 *m_10;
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
class Unk_DllPorocCase_vtable_00010C1C : public Unk_main_vtable_005DCCE8, public Unk_PorocCaseMsgCallback {
public:
    Unk_DllPorocCase_vtable_00010C1C(PorocCaseApp *env, u32 a2, u32 a3);  // ctor DllPorocCase:0000D4D4
    virtual ~Unk_DllPorocCase_vtable_00010C1C();  // slots 5,6
    virtual bool vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (parameters: lower bound from code)
    virtual s32 vfCb0(s32 step);  // slot 12: the MsgCallback override (DllPorocCase:0x0000E3EC)
    u32 m_78;  // the constructor's second argument
    u32 m_7c;  // its third
    Unk_PorocCaseBuf *m_80;  // +0x80, 2 fn
    u8 unk_84[0x8];
    void *m_8c;  // fieldinfer: +0x8c, 1 fn (asm)
    u8 unk_90[0x4];
    void *m_94;  // fieldinfer: +0x94, 1 fn (asm)
    u32 m_98;  // fieldinfer: +0x98, 1 fn (asm)
    u8 unk_9C[0x10];
    u32 m_ac;  // fieldinfer: +0xac, 1 fn (asm)
    u8 unk_B0[0x5];
    u8 m_b5;  // +0xb5, 1 fn
    u8 unk_B6[0x1e];
    u32 m_d4;  // fieldinfer: +0xd4, 1 fn (asm)
    u8 unk_D8[0x4];
    s8 m_dc;  // fieldinfer: +0xdc, 1 fn (asm)
    u8 m_dd;  // fieldinfer: +0xdd, 1 fn (asm)
    u8 unk_DE[0xa];
    u32 m_e8;  // fieldinfer: +0xe8, 1 fn (asm)
    u32 m_ec;  // fieldinfer: +0xec, 1 fn (asm)
    u8 unk_F0[0x294];
    u8 m_384;
    u8 unk_385;
    s16 m_386;
    s16 m_388;
    u8 unk_38A[0x2];
    u8 m_38c;
    u8 unk_38D[0x3];
    s32 m_390;
    s32 m_394;
    u8 m_398;
    u8 m_399;  // +0x399, 1 fn
    u8 unk_39A[0x2];
    f32 m_39c;
    u8 unk_3A0[0x4];
};

// allocated with size 0x3a4 at 1 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_DllPorocCase_vtable_00010C1C_size_check[(sizeof(Unk_DllPorocCase_vtable_00010C1C) == 0x3a4) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
