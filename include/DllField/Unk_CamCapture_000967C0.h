#ifndef DLLFIELD_UNK_CAMCAPTURE_000967C0_H
#define DLLFIELD_UNK_CAMCAPTURE_000967C0_H
#include "types.h"
#include "Vec3.h"
#include "main/Unk_sub_00483314_Arg0.h"
// Guessed layouts; only the offsets are the game's.
struct Unk_CamShot_000967C0 {
    u8 m_00;       // +0x00
    Vec3 m_eye;    // +0x04
    Vec3 m_target; // +0x10
    f32 m_fov;     // +0x1C
    f32 m_20;      // +0x20
    u8 m_24;       // +0x24
    u8 m_25;       // +0x25
};
struct Unk_CamShotPair_000967C0 {
    Unk_CamShot_000967C0 m_shot[2];
};
struct Unk_Camera_000967C0 {
    u8 m_pad0[0x1A4];
    Unk_CamShotPair_000967C0 m_blend; // +0x1A4
};
struct Unk_CamDev100_000967C0 {
    u8 m_pad0[0xAA0];
    Unk_Camera_000967C0 *m_camera; // +0xAA0
};
struct Unk_CamDev_000967C0 {
    u8 m_pad0[0x100];
    Unk_CamDev100_000967C0 *m_100; // +0x100
};
struct Unk_CamSys_000967C0 {
    u8 m_pad0[0x48];
    Unk_CamDev_000967C0 *m_48; // +0x48
};
struct Unk_CamPark_000967C0 {
    Unk_CamShot_000967C0 m_shot[3];
    Unk_sub_00483314_Arg0 m_78; // +0x78
};
struct Unk_CamWork_000967C0 {
    u8 m_pad0[0xC];
    Unk_CamSys_000967C0 *m_0C; // +0x0C
    u8 m_pad10[0x1C - 0x10];
    Unk_CamPark_000967C0 *m_1C; // +0x1C
};
#endif
