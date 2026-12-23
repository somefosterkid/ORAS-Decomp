#ifndef INCLUDE_UNK_DLLFIELD_00025B8C_H
#define INCLUDE_UNK_DLLFIELD_00025B8C_H

#include "types.h"
#include "Vec3.h"
#include "BBox3.h"
#include "Unk_TriMesh_004EE128.h"
#include "main/Unk_sub_main_003EBB34_Arg0.h"
#include "DllField/Unk_DllField_000259F0.h"

// Records of DllField:0x00025B8C (camera collision against a triangle mesh); names are guesses.

// the mesh the camera collides with, followed by the camera's blend timer
struct Unk_DllField_00025B8C_Self {
    Unk_TriMesh_004EE128<Vec3> m_mesh;
    Unk_sub_main_003EBB34_Arg0 m_timer;
    s8 m_50;
};

// the same work record as Unk_DllField_CamWork, with the element types this function uses
struct Unk_DllField_00025B8C_Work {
    Vec3 m_hits[8];
    Unk_TriHit_004EE128<Vec3> m_tris[0x80];
    s32 m_num;
};

struct Unk_DllField_00025B8C_Src {
    u8 unk_0[0x1c];
    f32 m_1C;
    u8 unk_20[0xc];
    f32 m_2C;
    u8 unk_30[0xc];
    f32 m_3C;
};

struct Unk_DllField_00025B8C_State {
    u8 unk_0[0x38];
    f32 m_38;
    u8 unk_3C[0xd];
    s8 m_49;
    f32 m_4C;
    f32 m_50;
};

extern "C" const Vec3 data_00672DA0; // zero vector

#endif
