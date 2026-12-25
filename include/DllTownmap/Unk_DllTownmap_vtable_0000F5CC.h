// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLTOWNMAP_VTABLE_0000F5CC_H
#define INCLUDE_UNK_DLLTOWNMAP_VTABLE_0000F5CC_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F12C.h"
#include "DllTownmap/TownmapListeners.h"

class Unk_DllField_vtable_00107604;
struct Unk_IdList_004C6D04;
struct Unk_PointList35F0C4;
// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllTownmap_vtable_0000F5CC_Poly {
    virtual ~Unk_DllTownmap_vtable_0000F5CC_Poly();  // slots 0,1 (D1,D0)
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(u32 a1);
};

// module DllTownmap; vtable of 16 slots
// base object Unk_main_vtable_005DCC40 at +0x0 (its constructor is called on this before the vptr store)
// member object Unk_main_vtable_005DCC40 at +0x0 (constructed after the vptr store)
// RTTI: app::townmap::ZukanView
//   base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8)
//   base ...::UIInputListener at +0x74 (Unk_DllTownmap_vtable_0000F12C)
// secondary vptr at +0x74 (vtable DllTownmap:0000F614, 7 slots)
class Unk_DllTownmap_vtable_0000F5CC : public Unk_main_vtable_005DCCE8, public Unk_DllTownmap_vtable_0000F12C {
public:
    Unk_DllTownmap_vtable_0000F5CC(Unk_DllField_vtable_00107604 *a1, u32 a2);  // ctor DllTownmap:0000BFC0
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllTownmap_vtable_0000F5CC();  // slots 5,6
    virtual bool vf7();  // slot 7 (as the base declares it; read from this class's code: void vf7())
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (parameters: lower bound from code)
    virtual void vf12(u32 a1);  // slot 12 (parameters: lower bound from code)
    virtual void vf13();  // slot 13
    virtual void vf14();  // slot 14
    virtual void vf15(u32 a1);  // slot 15 (parameters: lower bound from code)
    void *m_78;  // +0x78, classgrow: game access sites
    u8 m_7c;  // +0x7c, 2 fn
    u8 unk_7D[0x3];
    u32 m_80;  // +0x80, classgrow: game access sites
    u32 m_84;  // +0x84, classgrow: game access sites
    Unk_DllTownmap_vtable_0000F5CC_Poly *m_88;  // +0x88, 3 fn, slots called 0x1c
    u8 unk_8C[0x18];
    Unk_PointList35F0C4 *m_a4;  // +0xa4, 2 fn
    Unk_IdList_004C6D04 *m_a8;  // +0xa8, the list of places
    void *m_ac;  // +0xac, 2 fn  // fieldinfer: was u32, 4 fn (asm)
    u8 unk_B0[0x2];
    u16 m_b2;  // +0xb2, classgrow: game access sites
    u16 m_b4;  // +0xb4, id of the place shown
    s16 m_b6;  // +0xb6, 2 fn
    Unk_DllTownmap_Listener84 *m_b8;  // +0xb8
    u32 m_bc;  // +0xbc, classgrow: game access sites
    u8 m_c0;  // +0xc0, classgrow: game access sites
    u8 m_c1;  // +0xc1, classgrow: game access sites
    u8 unk_C2[0x2];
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
