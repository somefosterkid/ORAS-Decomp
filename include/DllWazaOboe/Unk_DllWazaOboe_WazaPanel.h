#ifndef INCLUDE_DLLWAZAOBOE_UNK_DLLWAZAOBOE_WAZAPANEL_H
#define INCLUDE_DLLWAZAOBOE_UNK_DLLWAZAOBOE_WAZAPANEL_H
#include "types.h"
struct Unk_DllWazaOboe_WazaPanel {
    u8 unk_0[0x1c];
    u8 m_1c[0x8];
    void *m_24;
    u8 unk_28[0x20];
    u8 m_48[4];
};
union Unk_DllWazaOboe_ContestKinds {
    u32 m_words[2];
    u8 m_kind[8];
};
struct Unk_DllWazaOboe_PaneRows {
    s32 m_pane[5][3];
};
struct Unk_DllWazaOboe_Const7000 {
    u8 unk_0[0x4];
    Unk_DllWazaOboe_ContestKinds m_4;
};
struct Unk_DllWazaOboe_Const7400 {
    u8 unk_0[0x214];
    Unk_DllWazaOboe_PaneRows m_214;
};
#endif
