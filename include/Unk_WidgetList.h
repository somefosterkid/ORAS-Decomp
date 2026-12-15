#ifndef UNK_WIDGETLIST_H
#define UNK_WIDGETLIST_H

#include "types.h"

// an entry of a widget list: an id and a few flag bytes (guess)
struct Unk_Widget {
    u8 m_unk0[4];
    u32 m_id;  // +0x4
    u8 m_unk8[0x45 - 8];
    u8 m_flag45;  // +0x45
    u8 m_flag46;  // +0x46
    u8 m_unk47[0x5c - 0x47];
    u8 m_flag5c;  // +0x5c

    void SetFlag5c(u8 v);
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
    void SetAll45(u8 v);
    void SetAll46(u8 v);
    void Set5cById(u32 id, u8 v);
    void Set45ById(u32 id, u8 v);
    void Set46ById(u32 id, u8 v);
    void SetModeById(u32 id, u32 animate);
};

#endif
