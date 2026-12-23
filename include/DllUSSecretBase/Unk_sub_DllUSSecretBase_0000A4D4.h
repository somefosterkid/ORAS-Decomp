#ifndef INCLUDE_DLLUSSECRETBASE_UNK_SUB_DLLUSSECRETBASE_0000A4D4_H
#define INCLUDE_DLLUSSECRETBASE_UNK_SUB_DLLUSSECRETBASE_0000A4D4_H
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_LayoutOwner.h"

struct Unk_DllUSSecretBase_Layout;
struct Unk_DllUSSecretBase_PaneSet;

union Unk_DllUSSecretBase_A4D4_Color {
    u32 rgba;
    u8 c[4];
};

struct Unk_DllUSSecretBase_A4D4_TextPane {
    u8 pad_0[0xd8];
    Unk_DllUSSecretBase_A4D4_Color m_d8;
    Unk_DllUSSecretBase_A4D4_Color m_dc;
};

struct Unk_DllUSSecretBase_A4D4_Self : public Unk_DllUSSecretBase_LayoutOwner {
    u8 pad_60[0x7c - 0x60];
    s32 m_7c;
    u8 pad_80[0xd4 - 0x80];
    s32 *m_d4;
    s32 *m_d8;
    u8 pad_dc[0xe8 - 0xdc];
    u8 *m_e8;
};

struct Unk_DllUSSecretBase_A4D4_Row {
    s32 m_0;
    s32 m_4;
    u8 pad_8[0x1c - 8];
};

struct Unk_DllUSSecretBase_A4D4_Tables {
    s32 m_0[10];
    s32 m_28[10];
    Unk_DllUSSecretBase_A4D4_Row m_50[10];
};

#endif
