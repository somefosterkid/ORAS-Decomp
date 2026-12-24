#ifndef DLLBACKGROUND_BACKGROUNDVIEW_H
#define DLLBACKGROUND_BACKGROUNDVIEW_H

// Objects and parameter blocks BackGround's per-frame update works with (DllBackGround:0x00003978). Names guessed.
#include "types.h"
#include "Unk_Deletable.h"
#include "MathTypes.h"

struct BackGround;

// the object at BackGround+0x90 (size 0x40, constructor 0x0039DE78)
struct BGLayer : Unk_Deletable {
    u32 m_04; // +0x04
};

// the object at BackGround+0xE8
struct BGCamInfo {
    u8 m_00[0x1C];
    u8 m_1c;
    u8 m_1d;
};

// returned for the object at BackGround+0xE0 by 0x004EE974
struct BGSeason {
    u8 m_kind; // +0x00
    u8 m_pad1[3];
    f32 m_rate; // +0x04
};

struct BGColor : Vec4 {
    BGColor() {
        x = 0.0f;
        y = 0.0f;
        z = 0.0f;
        w = 1.0f;
    }
};

// a color built from a table row
struct BGRgba {
    Vec3 m_rgb;
    f32 m_a;
    BGRgba(const Vec3 &v) : m_rgb(v), m_a(1.0f) {}
};

struct BGColorPair {
    BGColor m_0;
    BGColor m_1;
};

struct BGPos : Vec3 {
    BGPos(const f32 &x_, const f32 &y_, const f32 &z_) {
        x = x_;
        y = y_;
        z = z_;
    }
};

struct BGFadeParam {
    s32 m_frames; // +0x00
    Vec3 m_scale; // +0x04
    f32 m_10;     // +0x10
    u32 m_mask;   // +0x14
    BGFadeParam() {
        m_scale.x = 1.0f;
        m_scale.y = 1.0f;
        m_scale.z = 1.0f;
        m_10 = 0.0f;
        m_mask = 0x10000;
        m_frames = 30;
    }
};

// argument of 0x0048E51C
struct BGLightSet {
    void *m_00;
    void *m_04;
    void *m_08;
    void *m_0c;
    u32 m_10;
    u32 m_14;
    u32 m_18;
    u32 m_1c;
    f32 m_20;
    void *m_24;
    u32 m_28;
    BGLightSet() {
        m_00 = 0;
        m_04 = 0;
        m_08 = 0;
        m_0c = 0;
        m_10 = 0;
        m_14 = 0;
        m_18 = 0;
        m_1c = 0;
        m_20 = 0.0f;
        m_24 = 0;
        m_28 = 0;
    }
};

// argument of 0x0048EAE4
struct BGStartParam {
    u32 m_frames;          // +0x00
    void *m_04;
    void *m_08;
    void *m_0c;
    const Vec3 *m_pos;     // +0x10
    u32 m_14;
    void *m_18;
    f32 (*m_func)();       // +0x1C
    BackGround *m_self;    // +0x20
    u8 m_24;
    s8 m_25;
};

#endif
