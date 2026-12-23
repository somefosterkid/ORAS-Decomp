#ifndef INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_PANEGRID_H
#define INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_PANEGRID_H

#include "types.h"
#include "Vec3.h"

// a layout pane (nw::lyt::Pane): translate at +0x28, scale at +0x40, matrix flags at +0xb7
struct Unk_DllSangoZukan_GridPane {
    u8 unk_0[0x28];
    Vec3 m_translate;
    u8 unk_34[0xc];
    f32 m_scaleX;
    f32 m_scaleY;
    u8 unk_48[0x6f];
    u8 m_flags;

    const Vec3 &GetTranslate() const { return m_translate; }
    void SetVisible(bool on) { m_flags = (m_flags & 0xfe) | (on ? 1 : 0); }
    void SetTranslate(f32 x, f32 y, f32 z) {
        m_translate.x = x;
        m_translate.y = y;
        m_translate.z = z;
        m_flags &= ~0x30;
    }
    void MoveTo(const Vec3 &at) {
        m_translate.x = at.x;
        m_translate.y = at.y;
        m_translate.z = at.z;
        m_flags &= 0xcf;
    }
    void SetScale(f32 x, f32 y) {
        m_scaleX = x;
        m_scaleY = y;
        m_flags &= ~0x30;
    }
};

// the screen transition made of 721 tiles that fly in and out (pane 0 is not one of them)
struct Unk_DllSangoZukan_PaneGrid {
    u8 unk_0[0x38];
    Unk_DllSangoZukan_GridPane *m_panes[722];
    s32 m_homeX[722];
    s8 m_dir[722];
    u8 unk_199A[2];
    s32 m_frame;  // +0x199c
    u16 m_19a0;
    u16 m_19a2;
    s32 m_19a4;
    s32 m_state;  // +0x19a8
};

#endif
