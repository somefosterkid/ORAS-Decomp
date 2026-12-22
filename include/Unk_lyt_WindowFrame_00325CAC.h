#ifndef UNK_LYT_WINDOWFRAME_00325CAC_H
#define UNK_LYT_WINDOWFRAME_00325CAC_H

#include "types.h"

// The types of the four-quad window frame drawing at 0x00325CAC (nw::lyt); member names are guesses.
struct Unk_lyt_Vec2 {
    f32 x;
    f32 y;
};

struct Unk_lyt_FrameSize {
    f32 l;
    f32 r;
    f32 t;
    f32 b;
};

struct Unk_lyt_DrawState {
    s32 m_0[110];
    void *m_1b8;   // shader
};

struct Unk_lyt_Drawer {
    s32 m_0[32];
    Unk_lyt_DrawState *m_80;
};

class Unk_lyt_FrameMaterial {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void Setup(Unk_lyt_Drawer *drawer, u32 alpha, s32 a3);   // slot 0x28

    s32 m_4[11];
    u32 m_30;
};

struct Unk_lyt_Frame {
    u8 m_0;   // texture flip
    Unk_lyt_FrameMaterial *m_4;
};

struct Unk_lyt_Window {
    s32 m_0[18];
    Unk_lyt_Vec2 m_48;   // size
};

#endif
