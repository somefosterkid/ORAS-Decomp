#ifndef UNK_WIDGETLIST_H
#define UNK_WIDGETLIST_H

#include "types.h"
#include "Vec3.h"

struct Unk_DllBattle_Obj8;

// an entry of a widget list: an id and a few flag bytes (guess)
struct Unk_Widget {
    u8 m_unk0[4];
    u32 m_id;  // +0x4
    Unk_DllBattle_Obj8* m_pane;  // +0x8 the pane holder the mode switch drives
    u32 m_paneC;  // +0xc
    u32 m_paneD;  // +0x10
    u32 m_shown;  // +0x14 the pane id on show
    u8 m_unk18[0x24 - 0x18];
    u32 m_paneA;  // +0x24
    u32 m_paneB;  // +0x28
    u32 m_2c;  // +0x2c
    u8 m_unk30[0x35 - 0x30];
    s8 m_mode;  // +0x35
    u8 m_flag36;  // +0x36
    u8 m_unk37[0x40 - 0x37];
    s32 m_40;  // +0x40
    s8 m_44;   // +0x44
    u8 m_flag45;  // +0x45
    u8 m_flag46;  // +0x46
    u8 m_unk47[0x50 - 0x47];
    Vec3 m_50;  // +0x50, position in the layout
    u8 m_flag5c;  // +0x5c
    u8 m_flag5d;  // +0x5d

    void SetFlag5c(u8 v);
    void SetFlag36(u8 v) { m_flag36 = v; }
    void SetFlag45(u8 v);
    void SetFlag46(u8 v);
    void sub_0034BDB4(s8 mode, u32 animate);
};

class Unk_WidgetList {
public:
    u8 m_unk0[0x10];
    Unk_Widget **m_items;  // +0x10
    u8 m_unk14[4];
    u32 m_count;  // +0x18

    void SetAll5c(u8 v);
    void Sub_0034BD78(u32 id);
    void SetAll45(u8 v);
    void SetAll46(u8 v);
    void Set5cById(u32 id, u8 v);
    void Set45ById(u32 id, u8 v);
    void Set46ById(u32 id, u8 v);
    void SetModeById(u32 id, u32 animate);
    void Set2cById(u32 id, u32 v) {
        for (u32 i = 0; i < m_count; i++) {
            Unk_Widget *w = m_items[i];
            if (w->m_id == id)
                w->m_2c = v;
        }
    }
    // the two switches below are inlined by their callers
    void ShowById(u32 id, u32 animate) {
        for (u32 i = 0; i < m_count; i++) {
            Unk_Widget *w = m_items[i];
            if (w->m_id == id)
                w->sub_0034BDB4(1, animate);
        }
    }
    void HideById(u32 id, u32 animate) {
        for (u32 i = 0; i < m_count; i++) {
            Unk_Widget *w = m_items[i];
            if (w->m_id == id)
                w->sub_0034BDB4(0, animate);
        }
    }
};

#endif
