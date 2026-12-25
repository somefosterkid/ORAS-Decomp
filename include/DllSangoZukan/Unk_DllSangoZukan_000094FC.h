#ifndef INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_000094FC_H
#define INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_000094FC_H
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_PaneGrid.h"  // Unk_ZukanPos
// Names are guesses from access widths and use.
struct Unk_ZukanPane {
    u8 unk_00[0xc];
    Unk_ZukanPane *m_parent; // +0xc
    u8 unk_10[0x18];
    Unk_ZukanPos m_pos;   // +0x28
    f32 m_posZ;           // +0x30
    u8 unk_34[0x83];
    u8 m_flags;           // +0xb7
    void SetVisible() {
        m_flags = (m_flags & ~1) | 1;
    }
    void SetPos(const Unk_ZukanPos &p) {
        f32 a = p.x;
        f32 b = p.y;
        m_pos.x = a;
        m_pos.y = b;
        m_posZ = 0.0f;
        m_flags &= ~0x30;
    }
};
struct Unk_ZukanGameData {
    u8 unk_00[0x13648];
    u32 m_13648;
};
struct Unk_ZukanOwner {
    u8 unk_00[0x10];
    Unk_ZukanGameData **m_10;
};
struct Unk_ZukanList {
    u8 unk_00[0x10];
    Unk_ZukanOwner *m_10;          // +0x10
    u8 unk_14[0x1c];
    s32 m_state;                   // +0x30
    u8 unk_34[4];
    Unk_ZukanPane *m_pane[722];    // +0x38
    s32 m_target[722];             // +0xb80
    s8 m_dir[722];                 // +0x16c8
    s32 m_frame;                   // +0x199c
};
#endif
