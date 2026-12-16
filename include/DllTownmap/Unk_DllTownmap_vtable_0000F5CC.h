// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLTOWNMAP_VTABLE_0000F5CC_H
#define INCLUDE_UNK_DLLTOWNMAP_VTABLE_0000F5CC_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"

class Unk_DllField_vtable_00107604;
// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllTownmap_vtable_0000F5CC_Poly {
    virtual void vf0(u32 a1, u32 a2);
    virtual void vf1(u32 a1, u32 a2);
};

// module DllTownmap; vtable of 16 slots
// base object Unk_main_vtable_005DCC40 at +0x0 (its constructor is called on this before the vptr store)
// member object Unk_main_vtable_005DCC40 at +0x0 (constructed after the vptr store)
// RTTI: app::townmap::ZukanView; base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8); base app::ui::UIInputListener at +0x74 (Unk_DllTownmap_vtable_0000F12C)
// secondary vptr at +0x74 (vtable DllTownmap:0000F614, 7 slots)
class Unk_DllTownmap_vtable_0000F5CC : public Unk_main_vtable_005DCCE8 {
public:
    Unk_DllTownmap_vtable_0000F5CC(Unk_DllField_vtable_00107604 *a1, u32 a2);  // ctor DllTownmap:0000BFC0
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual ~Unk_DllTownmap_vtable_0000F5CC();  // slots 5,6
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf12(u32 a1);  // slot 12 (parameters: lower bound from code)
    virtual void vf13();  // slot 13
    virtual void vf14();  // slot 14
    virtual void vf15(u32 a1);  // slot 15 (parameters: lower bound from code)
    u8 unk_B6[0x2];
    Unk_DllTownmap_vtable_0000F5CC_Poly *m_b8;  // +0xb8, 1 fn, slots called 0x0
    u8 unk_BC[0x8];
    Unk_DllTownmap_vtable_0000F5CC_Poly *m_c4;  // +0xc4, 1 fn, slots called 0x0
    Unk_DllTownmap_vtable_0000F5CC_Poly *m_c8;  // +0xc8, 3 fn, slots called 0x4
    u32 m_cc;  // +0xcc, 1 fn
    u32 m_d0;  // +0xd0, 1 fn
};

// allocated with size 0xd4 at 1 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_DllTownmap_vtable_0000F5CC_size_check[(sizeof(Unk_DllTownmap_vtable_0000F5CC) == 0xd4) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
