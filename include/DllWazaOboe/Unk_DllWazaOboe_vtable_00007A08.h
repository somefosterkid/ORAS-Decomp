// typeinfer: was generated; edited by hand since, no longer regenerated
#ifndef INCLUDE_UNK_DLLWAZAOBOE_VTABLE_00007A08_H
#define INCLUDE_UNK_DLLWAZAOBOE_VTABLE_00007A08_H

#include "types.h"
#include "gfl/grp/RenderTargetController.h"
#include "Unk_main_LytUtil.h"
#include "DllWazaOboe/Unk_DllWazaOboe_vtable_000079F0.h"

struct PokeListMessageBox;
class Unk_WidgetList;

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllWazaOboe_vtable_00007A08_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u32 a1);
    virtual void vf7(u32 a1);
    virtual void vf8(u32 a1);
    virtual void vf9();
};

// module DllWazaOboe; vtable of 4 slots
// RTTI: app::wazaoboe::Lower
//   base app::wazaoboe::Base at +0x0 (Unk_DllWazaOboe_vtable_000079F0)
//   base app::util::LytUtil at +0x1c
class Unk_DllWazaOboe_vtable_00007A08 : public Unk_DllWazaOboe_vtable_000079F0, public app::util::LytUtil {
public:
    virtual ~Unk_DllWazaOboe_vtable_00007A08();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    gfl::grp::RenderTargetController *m_24;  // +0x24
    gfl::grp::RenderTargetController *m_28;  // +0x28
    u32 m_2c;  // +0x2c
    u8 unk_30[0x1c];
    Unk_WidgetList *m_4c;  // +0x4c
    Unk_WidgetList *m_50;  // +0x50
    void *m_54;  // +0x54
    u8 m_58;  // +0x58
    u8 m_59;  // +0x59
    u8 m_5a;  // +0x5a
    u8 m_5b;  // +0x5b
    u8 m_5c;  // +0x5c
    u8 unk_5D[0x3];
    Unk_DllWazaOboe_vtable_00007A08_Poly *m_60;  // +0x60, slots called 0x18,0x1c,0x20,0x24
    u8 unk_64[0x18];
    PokeListMessageBox *m_7c;  // +0x7c
    u32 m_80;  // +0x80
    u32 m_84;  // +0x84
    u32 m_88;  // +0x88
    u8 unk_8C[0x4];
    u8 m_90;  // +0x90
    u8 m_91;  // +0x91
    u8 m_92;  // +0x92
};

// 32-bit layout: at least 0x93 bytes (highest member seen); allocation sites disagree or are absent
#endif
