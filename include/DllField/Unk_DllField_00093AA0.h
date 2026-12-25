// The detail panel DllField 0x00093AA0 redraws: only the fields it touches. Names are by role (guesses).
#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_00093AA0_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_00093AA0_H

#include "types.h"

struct Unk_DllField_Layout;  // layout object handed out by sub_004C4D44
struct Unk_DllField_LayoutView;
struct Unk_DllField_StrBuf;
struct Unk_DllField_MsgData;
struct Unk_DllField_WordSet;

union Unk_DllField_Rgba {
    u32 m_word;
    struct {
        u8 r;
        u8 g;
        u8 b;
        u8 a;
    } m_c;
    void Set(u8 r, u8 g, u8 b, u8 a) {
        m_c.r = r;
        m_c.g = g;
        m_c.b = b;
        m_c.a = a;
    }
};

// the pane 0x004C8CE0 hands out: the two colours at +0xd8
struct Unk_DllField_ColorPane {
    u8 unk_0[0xd8];
    Unk_DllField_Rgba m_d8;
    Unk_DllField_Rgba m_dc;
};

struct Unk_DllField_DetailPanel {
    u8 unk_0[0x74];
    Unk_DllField_MsgData* m_74;  // names
    Unk_DllField_MsgData* m_78;  // descriptions
    u32 m_7c;
    Unk_DllField_WordSet* m_80;
    u32 m_84;
    s32 m_88;  // shown id, negative: none
    u8 m_8c;
    u8 m_8d;
    u8 m_8e;
    u8 unk_8f;
    u32 m_90;
    u8 m_94;
};

#endif
