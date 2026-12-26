// typeinfer: was generated; edited by hand since, no longer regenerated
#ifndef INCLUDE_UNK_DLLWAZAOBOE_VTABLE_0000797C_H
#define INCLUDE_UNK_DLLWAZAOBOE_VTABLE_0000797C_H

#include "types.h"
#include "DllWazaOboe/Unk_DllWazaOboe_vtable_00007A08.h"
#include "gfl/grp/RenderTargetController.h"
#include "Unk_main_LytUtil.h"
#include "DllWazaOboe/Unk_DllWazaOboe_vtable_000079F0.h"

struct PokeListMessageBox;
class Unk_WidgetList;

// module DllWazaOboe; vtable of 4 slots
// RTTI: ...::LowerContest
//   base app::wazaoboe::Base at +0x0 (Unk_DllWazaOboe_vtable_000079F0)
//   base app::util::LytUtil at +0x1c
class Unk_DllWazaOboe_vtable_0000797C : public Unk_DllWazaOboe_vtable_000079F0, public app::util::LytUtil {
public:
    virtual ~Unk_DllWazaOboe_vtable_0000797C();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    gfl::grp::RenderTargetController *m_24;  // +0x24
    gfl::grp::RenderTargetController *m_28;  // +0x28
    u32 m_2c;  // +0x2c
    u8 unk_30[0x18];
    Unk_WidgetList *m_48;  // +0x48
    Unk_WidgetList *m_4c;  // +0x4c
    void *m_50;  // +0x50
    u8 unk_54[0x3];
    u8 m_57;  // +0x57
    u8 m_58;  // +0x58
    u8 unk_59[0x3];
    Unk_DllWazaOboe_vtable_00007A08_Poly *m_5c;  // +0x5c, slots called 0x18,0x24
    u8 unk_60[0x18];
    PokeListMessageBox *m_78;  // +0x78
    u8 unk_7C[0x11];
    u8 m_8d;  // +0x8d
};

// 32-bit layout: at least 0x8e bytes (highest member seen); allocation sites disagree or are absent
#endif
