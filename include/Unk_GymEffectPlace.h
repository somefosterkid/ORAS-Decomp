#ifndef G6_UNK_GYMEFFECTPLACE_H
#define G6_UNK_GYMEFFECTPLACE_H
#include "types.h"
#include "Vec3.h"
// g6t900: the gym modules (DllUSGymElec 0x00002194, DllUSGymFlight 0x00001838) place an effect by filling this
// 0x2c-byte record (position from the caller, the forward axis 0,0,1 and the up axis 0,1,0), turning it into a
// 0x38-byte set-up with an import (out, scene, scene owner, &record), then applying that to the effect.
struct Unk_GymEffectPlace {
    u16 m_00;
    u8 m_pad02[2];
    Vec3 m_pos;     // +0x4
    u32 m_10;
    Vec3 m_front;   // +0x14
    Vec3 m_up;      // +0x20
};
struct Unk_GymEffectSetup {
    u8 m_00[0x38];
};
struct Unk_GymEffectScene;
struct Unk_GymEffectSceneOwner {
    u8 m_pad0[0x7c];
    Unk_GymEffectScene *m_scene;    // +0x7c
};
struct Unk_GymEffectSystem {
    u8 m_pad0[0x10c];
    Unk_GymEffectSceneOwner *m_sceneOwner;  // +0x10c
};
struct Unk_GymEffectPlacer {
    u8 m_pad0[0x8];
    Unk_GymEffectSystem *m_system;  // +0x8
};
#endif
