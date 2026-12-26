#ifndef DLLFIELD_UNK_DLLFIELD_ORBITCAMERA_H
#define DLLFIELD_UNK_DLLFIELD_ORBITCAMERA_H

#include "types.h"
#include "Vec3.h"

// A camera position given by a target, two angles in degrees and a distance (names are guesses, offsets are the game's).
struct Unk_DllField_OrbitState {
    Vec3 m_target;   // +0x0
    Vec3 m_offset;   // +0xc: added to the result
    f32 m_pitch;     // +0x18: degrees
    f32 m_yaw;       // +0x1c: degrees
    f32 m_20;
    f32 m_distance;  // +0x24
    u8 unk_28[0x18];
};

// two states 0x40 apart: DllField:0x000DA154 reads the first, DllField:0x000DA064 the second
struct Unk_DllField_OrbitCamera {
    u8 unk_0[0xbc];
    Unk_DllField_OrbitState m_bc;
    Unk_DllField_OrbitState m_fc;
};

#endif
