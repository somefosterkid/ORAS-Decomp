#ifndef INCLUDE_DLLSANGOINTRO_INTROSETUP_H
#define INCLUDE_DLLSANGOINTRO_INTROSETUP_H

#include "types.h"
#include "Vec3.h"

// Names are guesses from the use in DllSangoIntro:0x000013A0.
struct IntroCam {
    Vec3 pos;
    Vec3 tgt;
    f32 unk_18;
    f32 unk_1C;

    IntroCam &operator=(const IntroCam &o) {
        f32 a = o.pos.x;
        f32 b = o.pos.y;
        f32 c = o.pos.z;
        f32 d = o.tgt.x;
        f32 e = o.tgt.y;
        f32 f = o.tgt.z;
        f32 g = o.unk_18;
        f32 h = o.unk_1C;
        pos.x = a;
        pos.y = b;
        pos.z = c;
        tgt.x = d;
        tgt.y = e;
        tgt.z = f;
        unk_18 = g;
        unk_1C = h;
        return *this;
    }
};

struct IntroOpt {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_C;
    bool m_10;
};

struct IntroDesc {
    IntroCam cam;
    IntroOpt opt;
};

struct IntroData {
    u8 unk_0[0x58];
    IntroDesc desc;
};

struct IntroSize {
    s32 width;
    s32 height;
};

struct IntroArgs {
    void *m_0;
    void *m_heap;
    void *m_8;
    IntroSize m_size;
};

struct IntroScene {
    u8 unk_0[8];
    u32 m_8;
    u8 unk_C[0x2C];
    void *m_38;
    u8 unk_3C[0x10];
};

struct IntroWindow {
    u8 unk_0[0x68];
};

struct IntroWork {
    void *m_0;
    u32 m_4;
    u32 m_8;
    IntroScene *m_C;
    IntroWindow *m_10;
    u8 unk_14[0x18];
    u32 m_2C;
};

#endif
