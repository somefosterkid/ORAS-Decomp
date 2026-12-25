#ifndef INCLUDE_MAIN_UNK_GFXLAYER_003643A0_H
#define INCLUDE_MAIN_UNK_GFXLAYER_003643A0_H

#include "types.h"
#include "HeapNew.h"
#include "Vec3.h"

class Unk_main_0037858C;
class Unk_main_00392D40;
struct Unk_main_0039DE78Obj;

// What the setup calls of the layer get from their caller: the heap and the two graphics allocators.
struct Unk_GfxEnv_003643A0 {
    u32 m_0;
    Unk_main_Heap *m_4;
    u32 m_8;
    void *m_c;
    void *m_10;
};

// What a caller may choose for the scene of 0x003643A0; the constructor gives the defaults.
struct Unk_SceneParam_003643A0 {
    Unk_SceneParam_003643A0()
        : m_0(0), m_4(0), m_8(0x80), m_c(0x40), m_10(0x40), m_14(0x40), m_18(0xC0), m_1c(8), m_20(8)
    {
    }

    s32 m_0;   // layers after the first
    s32 m_4;
    s32 m_8;
    s32 m_c;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    s32 m_1c;
    s32 m_20;
};

// The record behind the scene description's m_28.
struct Unk_SceneInfo_003643A0 {
    Unk_SceneInfo_003643A0() : m_0(0x80), m_4(1) {}

    s32 m_0;
    u8 m_4;
};

// One camera of 0x00364698: position, target, six floats of the projection and the kind; handed to slot 25 of
// the camera.
struct Unk_CameraParam_00364698 {
    Vec3 m_0;
    Vec3 m_c;
    f32 m_18;
    f32 m_1c;
    f32 m_20;
    f32 m_24;
    f32 m_28;
    f32 m_2c;
    s8 m_30;
};

// One camera of 0x003648B0, handed to slot 23 of the camera; what the first 0x78 bytes hold is not known.
struct Unk_CameraView_003648B0 {
    u8 unk_0[0x78];
    f32 m_78;
    f32 m_7c;
    s8 m_80;
};

// The object set up by code.bin 0x003643A0 (scene), 0x00364698 / 0x003648B0 (cameras) and 0x00364BC0 (render
// targets): a scene with its cameras for the two screens. Names are guesses; the offsets are the game's.
struct Unk_GfxLayer_003643A0 {
    u8 unk_0[0x8];
    Unk_main_0037858C *m_camera[2];  // upper and lower screen
    u8 unk_10[0x14];
    u32 m_24;                        // bit n: screen n has its render target
    u8 m_28;
    u8 unk_29[0xf];
    Unk_main_00392D40 *m_38;
    Unk_main_0039DE78Obj *m_3c;
};

#endif
