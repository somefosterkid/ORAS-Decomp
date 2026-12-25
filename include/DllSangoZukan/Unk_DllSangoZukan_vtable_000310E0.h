// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLSANGOZUKAN_VTABLE_000310E0_H
#define INCLUDE_UNK_DLLSANGOZUKAN_VTABLE_000310E0_H

#include "types.h"
#include "iface/Unk_iface_N3gfl4math9TransBaseINS0_22ExtendedVectorTemplateINS0_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEEEE.h"

// helper type of members only known by the vtable slots called through them (offsets only)
#include "HeapNew.h"
class Unk_main_vtable_005DD6F8;
class Unk_main_vtable_005DE3BC;
class Unk_DllSangoZukan_vtable_00030D20;
struct Unk_DllSangoZukan_Proc0000F930;
struct Unk_DllSangoZukan_Proc0000AAA0;
struct Unk_DllSangoZukan_Proc00029E30;
struct Unk_DllSangoZukan_ProcC4;
struct Unk_DllSangoZukan_ProcCC;
struct Unk_DllSangoZukan_InputRequest;
struct Unk_DllSangoZukan_Data58;
struct Unk_DllSangoZukan_Work5C;

// the screen's heap: slot 13 gives the heap the archive is read on
struct Unk_DllSangoZukan_ParentHeap : Unk_main_Heap {
    virtual Unk_main_Heap *vf13();
};

struct Unk_DllSangoZukan_vtable_000310E0_Poly {
    virtual ~Unk_DllSangoZukan_vtable_000310E0_Poly();  // slots 0,1: the owner's destructor deletes it (slot 1 called with the object only)
    virtual void vf2();
    virtual void vf3(u32 a1);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u32 a1, u32 a2, u32 a3);
    virtual void vf7();
    virtual void vf8(u32 a1, u32 a2);
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13(u32 a1, u32 a2, u32 a3);
    u8 m_4;  // +0x4: the state of a sub process (1 opening, 5 open, 6 closing, 0 closed)
};

// module DllSangoZukan; vtable of 9 slots
// base object Unk_DllSangoZukan_vtable_00030BD8 at +0x0 (its constructor is called on this before the vptr store)
// base object Unk_DllSangoZukan_vtable_00030EB8 at +0x0 (its constructor is called on this before the vptr store)
// base object Unk_DllSangoZukan_vtable_00030F60 at +0x0 (its constructor is called on this before the vptr store)
// member object Unk_main_vtable_005DCC40 at +0x0 (constructed after the vptr store)
// RTTI: (long name, see classgraph.json)
//   base (long name, see classgraph.json) at +0x0
class Unk_DllSangoZukan_vtable_000310E0 : public Unk_iface_N3gfl4math9TransBaseINS0_22ExtendedVectorTemplateINS0_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEEEE {
public:
    Unk_DllSangoZukan_vtable_000310E0();  // ctor DllSangoZukan:0000B93C DllSangoZukan:0000B9CC DllSangoZukan:00024928
    virtual ~Unk_DllSangoZukan_vtable_000310E0();  // slots 0,1
    virtual void vf2(u32 a1, u32 a2, u32 a3);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7(u32 a1, u32 a2, u32 a3);  // slot 7 (parameters: lower bound from code)
    virtual void vf8();  // slot 8
    u32 m_4;  // +0x4, 2 fn
    u32 m_8;  // +0x8, 2 fn
    u32 m_c;  // +0xc, 2 fn
    u32 m_10;  // +0x10, 3 fn
    u32 m_14;  // +0x14, 3 fn
    u32 m_18;  // +0x18, 3 fn
    u32 m_1c;  // +0x1c, 4 fn
    Unk_DllSangoZukan_ParentHeap *m_20;  // +0x20, 4 fn, slots called 0x34
    u32 m_24;  // +0x24, 4 fn
    u32 m_28;  // +0x28, 4 fn
    u32 m_2c;  // +0x2c, 4 fn
    u8 m_30;  // +0x30, 3 fn
    u8 unk_31[0x3];
    Unk_DllSangoZukan_vtable_000310E0_Poly *m_34;  // +0x34, 5 fn, slots called 0x4,0xc
    Unk_DllSangoZukan_vtable_000310E0_Poly *m_38;  // +0x38, 5 fn, slots called 0x4,0xc
    Unk_DllSangoZukan_vtable_000310E0_Poly *m_3c;  // +0x3c, 5 fn, slots called 0x4,0xc
    u8 unk_40[0x8];
    u32 m_48;  // +0x48, 1 fn
    void * m_4c;  // +0x4c, 3 fn
    void *m_50;  // +0x50, 1 fn
    u32 m_54;  // +0x54, 1 fn
    Unk_DllSangoZukan_Data58 *m_58;  // +0x58, 1 fn
    Unk_DllSangoZukan_Work5C *m_5c;  // +0x5c, 1 fn
    u32 m_60;  // +0x60, 1 fn
    u32 m_64;  // +0x64, 1 fn
    bool m_68;  // +0x68, 1 fn
    u8 unk_69[0x3];
    u32 m_6c;  // +0x6c, 1 fn
    u32 m_70;  // +0x70, 1 fn
    void *m_74;  // +0x74, 3 fn  // fieldinfer: was u32, 6 fn (asm)
    u32 m_78;  // +0x78, 1 fn
    u8 m_7c;  // +0x7c, 1 fn
    u8 m_7d;  // +0x7d, 1 fn
    u8 m_7e;  // +0x7e, 1 fn
    u8 m_7f;  // +0x7f, 1 fn
    u8 m_80;  // +0x80, 1 fn
    u8 m_81;  // +0x81, 1 fn
    u8 m_82;  // +0x82, 1 fn
    u8 m_83;  // +0x83, 1 fn
    Unk_main_vtable_005DD6F8 *m_84;  // +0x84, 3 fn, slots called 0x4
    s16 m_88;  // +0x88, 1 fn
    s16 m_8a;  // +0x8a, 2 fn
    void * m_8c;  // +0x8c, 1 fn
    void *m_90;  // +0x90, classgrow: game access sites  // fieldinfer: was u32, 4 fn (asm)
    u32 m_94;  // +0x94, 1 fn
    u8 unk_98[0x4];
    Unk_DllSangoZukan_Proc00029E30 *m_9c;  // +0x9c, 1 fn, slots called 0x4
    Unk_DllSangoZukan_vtable_000310E0_Poly *m_a0;  // +0xa0, 1 fn, slots called 0x4
    Unk_DllSangoZukan_vtable_000310E0_Poly *m_a4;  // +0xa4, 1 fn, slots called 0x4
    Unk_DllSangoZukan_vtable_000310E0_Poly *m_a8;  // +0xa8, 1 fn, slots called 0x4
    Unk_DllSangoZukan_vtable_000310E0_Poly *m_ac;  // +0xac, 1 fn, slots called 0x4
    Unk_DllSangoZukan_vtable_00030D20 *m_b0;  // +0xb0, 1 fn, slots called 0x18,0x20
    Unk_DllSangoZukan_vtable_000310E0_Poly *m_b4;  // +0xb4, 1 fn, slots called 0x4
    Unk_DllSangoZukan_Proc0000F930 *m_b8;  // +0xb8, 1 fn, slots called 0x4
    Unk_DllSangoZukan_Proc0000AAA0 *m_bc;  // +0xbc, 1 fn, slots called 0x4
    Unk_DllSangoZukan_vtable_000310E0_Poly *m_c0;  // +0xc0, 1 fn, slots called 0x4
    Unk_DllSangoZukan_ProcC4 *m_c4;  // +0xc4, 3 fn, slots called 0x4
    Unk_DllSangoZukan_vtable_000310E0_Poly *m_c8;  // +0xc8, 3 fn, slots called 0x4
    Unk_DllSangoZukan_ProcCC *m_cc;  // +0xcc, 3 fn, slots called 0x4
    u32 m_d0;  // +0xd0, 1 fn
    u32 m_d4;  // +0xd4, 2 fn
    Unk_DllSangoZukan_InputRequest *m_d8;  // +0xd8, 1 fn
    Unk_main_vtable_005DE3BC *m_dc;  // +0xdc, 1 fn, slots called 0x4
    u8 m_e0;  // +0xe0, 1 fn
    u8 m_e1;  // +0xe1, 1 fn
};

// 32-bit layout: at least 0xe2 bytes (highest member seen); allocation sites disagree or are absent
#endif
