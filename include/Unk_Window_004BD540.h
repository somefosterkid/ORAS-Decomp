#ifndef UNK_WINDOW_004BD540_H
#define UNK_WINDOW_004BD540_H

#include "types.h"
#include "main/Vec2.h"

// The window pane drawn by sub_main_004BD540 (a content quad and 1, 4 or 8 frame pieces).
// Offsets and widths as that function reads them; member meanings from its arithmetic.

struct Unk_WinTexSize_004BD540 {
    u16 w;
    u16 h;

    Unk_WinTexSize_004BD540() {}
    Unk_WinTexSize_004BD540(u16 width, u16 height) : w(width), h(height) {}
    Unk_WinTexSize_004BD540(const Unk_WinTexSize_004BD540 &o) : w(o.w), h(o.h) {}
};

struct Unk_WinTexImage_004BD540 {
    u8 m_0[8];
    Unk_WinTexSize_004BD540 m_8;
};

struct Unk_WinMaterial_004BD540 {
    u8 m_0[0x30];
    u32 m_30;  // low two bits: number of textures
    Unk_WinTexImage_004BD540 *m_34;
    Unk_WinTexImage_004BD540 *Get34() const;  // removed getter of m_34
    u8 m_38[0x15];
    union {
        u8 m_4d;  // flags
        struct {
            u8 m_4d_0 : 2;
            u8 m_4d_2 : 1;  // vertex data cached
        };
    };

    void SetFlag(s32 pos, bool on) {
        const u8 mask = static_cast<u8>(1 << pos);
        m_4d &= ~mask;
        m_4d |= on ? mask : 0;
    }

    Unk_WinTexSize_004BD540 TexSize() const {
        return Unk_WinTexSize_004BD540(m_34->m_8.w, m_34->m_8.h);
    }
};

struct Unk_WinFrame_004BD540 {
    u8 m_0;  // flip kind
    Unk_WinMaterial_004BD540 *m_4;
};

// distances from the edges, returned in s0-s3
struct Unk_WinFrameSize_004BD540 {
    f32 l;
    f32 r;
    f32 t;
    f32 b;
};

struct Unk_Window_004BD540 {
    u8 m_0[0x48];
    f32 m_48;  // width
    f32 m_4c;  // height
    u8 m_50[0x30];
    f32 m_80[3][4];  // global matrix
    u8 m_b0[5];
    u8 m_b5;  // global alpha
    u8 m_b6[0x1e];
    s32 m_d4;  // cached vertex count
    f32 m_d8[6][4];  // cached content vertices
    f32 m_138;  // content inflation: left, right, top, bottom
    f32 m_13c;
    f32 m_140;
    f32 m_144;
    u32 m_148[4];  // content vertex colors
    u8 m_158[4];
    const nw::lyt::Vec2 *m_15c;  // content texture coordinates
    const Unk_WinFrame_004BD540 *m_160;
    Unk_WinMaterial_004BD540 *m_164;  // content material
    u8 m_168;  // number of frame pieces
    u8 m_169;  // content vertices cached
};

#endif
