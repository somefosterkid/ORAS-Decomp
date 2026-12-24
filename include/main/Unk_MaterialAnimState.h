#ifndef MAIN_UNK_MATERIALANIMSTATE_H
#define MAIN_UNK_MATERIALANIMSTATE_H
// The per-material records sub_main_004BB804 gathers into one state block. All names are guesses.
#include "types.h"
#include "main/Vec2.h"

struct Unk_Mtx23 {
    f32 m[2][3];
};

struct Unk_MatAnimWord {
    u32 m_value;
};

struct Unk_MatAnimValues {
    u32 m_unk00;
    u16 m_flags04;
    u16 m_unk06;
    u32 m_unk08;
    Unk_Mtx23 m_texMtx[3];
    u16 m_unk54;
    u16 m_unk56;
    u32 m_unk58[5];
    Unk_MatAnimWord m_unk6C[6];
    u32 m_unk84;
    u8 m_unk88[0x1c];
    u8 m_unkA4;
    u8 m_unkA5[0x1b];
    u32 m_unkC0;
};

struct Unk_MatAnimTexture {
    nw::lyt::Vec2 m_size[3];
    u8 m_format;
};

struct Unk_MatAnimColor {
    u32 m_unk00[3];
    u32 m_unk0C;
    u32 m_unk10[3];
    u32 m_unk1C;
    u32 m_unk20[3];
    u32 m_unk2C;
};

struct Unk_MatAnimEntry {
    const Unk_MatAnimValues *m_values;
    const Unk_MatAnimTexture *m_tex0;
    const Unk_MatAnimTexture *m_tex1;
    const Unk_MatAnimTexture *m_tex2;
    u8 m_unk10[8];
    const Unk_MatAnimColor *m_color;
    u8 m_unk1C[0x10];
};

struct Unk_MatAnimSet {
    u8 m_unk00[0x34];
    Unk_MatAnimEntry *m_entries;
};

struct Unk_MatAnimState {
    u16 m_flags00;
    u8 m_formatFlags02;
    u8 m_unk03;
    u32 m_unk04;
    u32 m_unk08;
    u8 m_unk0C[0x14];
    u16 m_unk20;
    u16 m_unk22;
    Unk_MatAnimWord m_unk24[6];
    u32 m_unk3C[5];
    u32 m_unk50;
    u8 m_unk54[0x94];
    Unk_Mtx23 m_texMtx[3];
    u32 m_unk130[3];
    nw::lyt::Vec2 m_texSize[3];

    void SetFormatFlag(u32 bit, bool on)
    {
        m_formatFlags02 = on ? (m_formatFlags02 | bit) : (m_formatFlags02 & ~bit);
    }

    void SetTexture(u32 index, u32 bit, const nw::lyt::Vec2 &size, u8 format)
    {
        f32 x = size.x;
        f32 y = size.y;
        m_texSize[index].x = x;
        m_texSize[index].y = y;
        SetFormatFlag(bit, format == 0xc);
    }
};

#endif
