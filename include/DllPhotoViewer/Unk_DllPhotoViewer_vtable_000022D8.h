// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLPHOTOVIEWER_VTABLE_000022D8_H
#define INCLUDE_UNK_DLLPHOTOVIEWER_VTABLE_000022D8_H

#include "types.h"
#include "DllPhotoViewer/Unk_DllPhotoViewer_vtable_0000238C.h"
#include "DllPhotoViewer/Unk_DllPhotoViewer_vtable_0000231C.h"
#include "DllPhotoViewer/Unk_DllPhotoViewer_vtable_00002340.h"
#include "Unk_main_vtable_005DD490.h"
struct Unk_main_Heap;

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPhotoViewer_vtable_000022D8_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 pad_4[0x80];
    u8 m_84;  // +0x84, landlint_m2c owner fold
    u8 pad_85[0x3];
};

// module DllPhotoViewer; vtable of 15 slots
// base object Unk_main_vtable_005D4794 at +0x0 (its constructor is called on this before the vptr store)
class Unk_DllPhotoViewer_vtable_000022D8 : public Unk_DllPhotoViewer_vtable_0000238C,
                                            public Unk_DllPhotoViewer_vtable_0000231C,
                                            public Unk_DllPhotoViewer_vtable_00002340 {
public:
    Unk_DllPhotoViewer_vtable_000022D8(u32 a1);  // DllPhotoViewer:00000EAC
    virtual ~Unk_DllPhotoViewer_vtable_000022D8();  // slots 0,1
    virtual bool vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual bool vf10(u32 a1);  // slot 10 (parameters: lower bound from code)
    virtual void vf11();  // slot 11
    virtual void vf12();  // slot 12
    virtual void vf13();  // slot 13
    virtual void vf14();  // slot 14
    Unk_main_vtable_005DD490 m_28;  // +0x28, app::util::Heap; its field_4 is the heap at +0x2c
    Unk_DllPhotoViewer_vtable_000022D8_Poly *m_40;  // +0x40, 4 fn, slots called 0x18
    u8 unk_44[0x4];
    u32 m_48;  // +0x48, 1 fn
    u8 m_4c;  // +0x4c, 1 fn
    u8 m_4d;  // +0x4d, 1 fn
    u8 unk_4E[0x2];
    u8 m_50;  // +0x50, 2 fn
    u8 unk_51[0x3];
    u32 m_54;  // +0x54, 1 fn
    u8 m_58;  // +0x58, 1 fn
    u8 m_59;  // +0x59, 3 fn
    u8 unk_5A[0x2];
    s32 m_5c[0x17];  // +0x5c, per-page cursor
    u8 m_b8;  // +0xb8, 2 fn
    u8 m_b9;  // +0xb9, classgrow: game access sites
    u8 m_ba;  // +0xba, classgrow: game access sites
    u8 unk_BB[0x5];
    u32 m_c0;  // +0xc0, 1 fn
    u32 m_c4;  // +0xc4, 1 fn
    u8 m_c8;  // +0xc8, 1 fn
    u8 unk_C9[0x7];
    u64 m_d0;  // +0xd0, the value of sub_DllPhotoViewer_00000180
    u8 m_d8;  // +0xd8, 1 fn
    u8 unk_D9[0xb];
    u8 m_e4;  // +0xe4, 1 fn
    u8 m_e5;  // +0xe5, 2 fn
    u8 unk_E6[0x89];
    u8 m_16f;  // +0x16f, classgrow: game access sites
    u8 m_170;  // +0x170, classgrow: game access sites
    u8 unk_171[0x3];
    Unk_DllPhotoViewer_vtable_000022D8_Poly *m_174;  // +0x174, 2 fn, slots called 0x4
    void *m_178;  // +0x178, 2 fn
};

// 32-bit layout: at least 0x17c bytes (highest member seen); allocation sites disagree or are absent
#endif
