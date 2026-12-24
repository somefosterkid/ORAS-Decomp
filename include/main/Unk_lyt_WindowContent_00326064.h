#ifndef INCLUDE_UNK_LYT_WINDOWCONTENT_00326064_H
#define INCLUDE_UNK_LYT_WINDOWCONTENT_00326064_H
#include "types.h"
#include "main/Vec2.h"
#include "Unk_lyt_WindowFrame_00325CAC.h"
// The members of nw::lyt::Window read by the content drawing at 0x00326064; member names are guesses.
struct Unk_lyt_WindowContent {
    u8 m_0[0x48];
    Unk_lyt_Vec2 m_48;                 // size
    u8 m_50[0xe8];
    Unk_lyt_FrameSize m_138;           // content inflation
    u8 m_148[0x11];                    // vertex colors
    u8 m_159;                          // texture coordinate count
    u8 m_15a[2];
    u32 m_15c;                         // texture coordinates
    void *m_160;
    Unk_lyt_FrameMaterial *m_164;      // content material
};
// A Vec2 built from two values.
struct Unk_lyt_QuadVec2 : public nw::lyt::Vec2 {
    Unk_lyt_QuadVec2(f32 x_, f32 y_) {
        x = x_;
        y = y_;
    }
};
#endif
