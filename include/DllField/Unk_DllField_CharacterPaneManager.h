#ifndef DLLFIELD_UNK_DLLFIELD_CHARACTERPANEMANAGER_H
#define DLLFIELD_UNK_DLLFIELD_CHARACTERPANEMANAGER_H
#include "types.h"

// element constructed by DllField:0x0000A094
struct Unk_DllField_PaneElemA {
    Unk_DllField_PaneElemA();
    u8 m_0[0x20];
};
// element constructed by DllField:0x000099A0
struct Unk_DllField_PaneElemB {
    Unk_DllField_PaneElemB();
    u8 m_0[0x50];
};
// element constructed by DllField:0x0000D638
struct Unk_DllField_PaneElemC {
    Unk_DllField_PaneElemC();
    u8 m_0[0x10];
    u32 m_10_lo : 16;
    u32 m_10_hi : 16;
    u8 m_14[0xc];
};
struct Unk_DllField_PaneRecord {
    u16 m_0[5];
};
struct Unk_DllField_PaneNode {
    Unk_DllField_PaneNode *m_next;
    Unk_DllField_PaneNode *m_prev;
};
struct Unk_DllField_PaneList {
    u32 m_count;
    Unk_DllField_PaneNode m_root;
    Unk_DllField_PaneList() : m_count(0) {
        m_root.m_next = &m_root;
        m_root.m_prev = &m_root;
    }
};
struct Unk_DllField_PaneRect {
    f32 m_0;
    f32 m_4;
    f32 m_8;
    f32 m_c;
};

// RTTI: ...::CharacterPaneManager; vtable DllField:0x00106C94
class Unk_DllField_CharacterPaneManager {
public:
    __softfp Unk_DllField_CharacterPaneManager(s32 a1, s32 a2, s32 a3, f32 x, f32 y, f32 z, f32 w, u8 flag);
    __softfp Unk_DllField_CharacterPaneManager(s32 a1, s32 a2, s32 a3, Unk_DllField_PaneRect rect, u8 flag);
    virtual ~Unk_DllField_CharacterPaneManager();

    s32 m_4;
    u32 m_8;
    u32 m_c;
    f32 m_10;
    s32 m_14;
    f32 m_18;
    f32 m_1c;
    u32 m_20;
    s32 m_24;
    u32 m_28;
    u32 m_2c;
    u32 m_30;
    u32 m_34;
    u32 m_38;
    u8 m_3c;
    s32 m_40;
    s32 m_44;
    Unk_DllField_PaneElemA m_48[100];
    Unk_DllField_PaneElemB m_cc8[100];
    f32 m_2c08;
    u32 m_2c0c;
    Unk_DllField_PaneElemC m_2c10[100];
    Unk_DllField_PaneRecord m_3890[9];
    u8 m_38ea;
    u8 m_38eb;
    u8 m_38ec;
    u8 m_38ed[0x2b];
    u16 m_3918;
    u16 m_391a;
    u32 m_391c;
    Unk_DllField_PaneList m_3920;
    Unk_DllField_PaneList m_392c;
    Unk_DllField_PaneList m_3938;
};
#endif
