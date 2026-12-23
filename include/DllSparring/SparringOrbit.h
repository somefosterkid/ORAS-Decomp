#ifndef DLLSPARRING_SPARRINGORBIT_H
#define DLLSPARRING_SPARRINGORBIT_H

#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"

// Orbiting view of the sparring field (DllSparring 0x000155EC). All names are guesses from the arithmetic.
struct SparringOrbitParam {
    u8 pad_0[0x14];
    f32 m_speedY;      // +0x14: radians per frame of the vertical swing
    f32 m_ampY;        // +0x18
    f32 m_speedX;      // +0x1C: radians per frame of the horizontal swing
    f32 m_ampX;        // +0x20
    f32 m_growY;       // +0x24: amplitude growth per frame
    f32 m_growX;       // +0x28
    f32 m_offsetY;     // +0x2C
    f32 m_offsetX;     // +0x30
    f32 m_phaseY;      // +0x34
    f32 m_followY;     // +0x38: frames to approach the target (0 = no follow)
    f32 m_followX;     // +0x3C
};

struct SparringOrbitState {
    u8 pad_0[0xC];
    Vec3 m_eye;        // +0x0C
    Vec3 m_base;       // +0x18
    u8 pad_24[0xC];
    Vec3 m_velocity;   // +0x30
    s32 m_frame;       // +0x3C
    const SparringOrbitParam *m_param;  // +0x40
};

struct SparringOrbit {
    u8 pad_0[0x10];
    Vec3 m_position;   // +0x10
    u8 pad_1c[0xB4];
    SparringOrbitState m_state;  // +0xD0
};

struct SparringOrbitTarget {
    u8 pad_0[0xB0];
    f32 m_x;           // +0xB0
    f32 m_y;           // +0xB4
};

#endif
