// typeinfer: was generated; edited by hand since, no longer regenerated (g6t774: RTTI bases, CallBack/NaviUtil/UIInputListener overrides)
#ifndef INCLUDE_UNK_DLLTOWNMAP_VTABLE_0000F340_H
#define INCLUDE_UNK_DLLTOWNMAP_VTABLE_0000F340_H

#include "types.h"
#include "DllTownmap/Unk_DllTownmap_view_00005394.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F12C.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F150.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F518.h"
#include "DllTownmap/Unk_DllTownmap_View94.h"
#include "main/Unk_main_PlainOwners.h"

struct Unk_DllTownmap_vtable_0000F2E0_Poly;
// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllTownmap_vtable_0000F340_Poly {
    virtual ~Unk_DllTownmap_vtable_0000F340_Poly();  // slots 0,1
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(u32 a1);
};

// module DllTownmap; vtable of 18 slots
// RTTI: ...::SecretBaseView
//   base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8)
//   base ...::UIInputListener at +0x74 (Unk_DllTownmap_vtable_0000F12C)
//   base ...::CallBack at +0x78 (Unk_DllTownmap_vtable_0000F150)
//   base app::townmap::NaviUtil at +0x7c (Unk_DllTownmap_vtable_0000F518)
// secondary vptr at +0x74 (vtable DllTownmap:0000F390, 7 slots)
// secondary vptr at +0x78 (vtable DllTownmap:0000F3B4, 4 slots)
// secondary vptr at +0x7c (vtable DllTownmap:0000F3CC, 3 slots)
// one marker spot of the secret-base map: 31 of them at +0xB8 (CallBack::Draw, DllTownmap:0x00004CB8)
// what m_5ac points at: only slot 0 is seen called, with the name of a spot
struct Unk_DllTownmap_TextListener {
    virtual void vf0(class Unk_main_vtable_005DE3BC *text);
};
// what m_5a8 points at: only slot 0 is seen called (g6t1281)
class Unk_DllTownmap_SpotListener {
public:
    virtual void vf0(s32 id);
};
struct Unk_DllTownmap_Spot {
    s32 m_00;
    s32 m_04;  // texture id
    u16 m_08;  // the id sub_DllTownmap_00000470 gets (g6t1281)
    u8 m_0a;  // shown: 1 = the first layout
    u8 m_0b;
    u8 m_0c;
    u8 unk_0d;
    u8 m_0e[0x1a];  // the text passed to sub_DllTownmap_00000688
};

// the three layout ids of a spot kind (DllTownmap:0x0000E6E0, indexed by CallBack::Draw's idx)
struct Unk_DllTownmap_SpotLayout {
    s32 m_00;
    s32 m_04;
    s32 m_08;
};

// g6t774: on its RTTI bases; the fields below +0x74 are UIView's (Unk_main_vtable_005DCC40), the vptrs at
// +0x74/+0x78/+0x7C the interfaces'. The primary vtable's slots 12..17 are the overrides (game order).
class Unk_DllTownmap_vtable_0000F340 : public Unk_main_vtable_005DCCE8, public Unk_DllTownmap_vtable_0000F12C,
                                       public Unk_DllTownmap_vtable_0000F150, public Unk_DllTownmap_vtable_0000F518 {
public:
    virtual ~Unk_DllTownmap_vtable_0000F340();
    virtual void cb0();  // slot 12 (DllTownmap:0x000079A8)
    virtual void cb1();  // slot 13
    virtual void Draw(s32 a1, Unk_DllTownmap_DrawParam* params, s32 idx, s32 a4);  // slot 14 (DllTownmap:0x00004CB8)
    virtual void cb3();  // slot 15
    virtual void navi2(s32 step);  // slot 16: overrides Unk_DllTownmap_vtable_0000F518 (its slot 2)
    virtual void input6();  // slot 17
    Unk_DllTownmap_vtable_0000F150 *callBack() { return this; }
    void * m_80;  // +0x80, 2 fn
    Unk_DllTownmap_vtable_0000F2E0_Poly *m_84;  // +0x84, the open sub view (vf7: busy)
    Unk_DllTownmap_view_00005394_HeapOwner *m_88;  // +0x88
    u32 m_8c;  // +0x8c, 1 fn
    u32 m_90;  // fieldinfer: +0x90, 1 fn (asm)
    Unk_DllTownmap_vtable_0000F52C_View94 *m_94;  // +0x94, 3 fn, slots called 0x4
    Unk_main_sub_0035C558 *m_98;  // +0x98, 4 fn
    Unk_main_sub_00366324 *m_9c;  // +0x9c, 2 fn
    u8 m_a0;  // +0xa0, 1 fn
    u8 unk_A1[0x3];
    u32 m_a4;  // +0xa4, 1 fn
    u8 unk_A8[0x8];
    Unk_DllTownmap_view_00005394_HeapOwner *m_b0;  // +0xb0
    u8 m_b4;  // +0xb4, 2 fn
    u8 m_b5;  // +0xb5, 2 fn
    u8 unk_B6[0x2];
    Unk_DllTownmap_Spot m_spots[31];  // +0xB8
    u32 m_590;  // +0x590, 2 fn
    u8 m_594;  // +0x594, 1 fn
    u8 unk_595[0x1];
    u16 m_596;  // +0x596, 2 fn
    u16 m_598;  // +0x598, 1 fn
    u16 m_59a;  // +0x59a, 2 fn
    s16 m_59c;  // +0x59c, 2 fn
    u8 unk_59E[0xa];
    Unk_DllTownmap_SpotListener *m_5a8;  // +0x5a8, told the entry chosen
    Unk_DllTownmap_TextListener *m_5ac;  // +0x5ac, 2 fn
    Unk_DllTownmap_vtable_0000F340_Poly *m_5b0;  // +0x5b0, 3 fn, slots called 0x4
};

// 32-bit layout: at least 0x5b4 bytes (highest member seen); allocation sites disagree or are absent
#endif
