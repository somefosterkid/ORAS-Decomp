#ifndef INCLUDE_NW_UNK_NWSKINMESH_H
#define INCLUDE_NW_UNK_NWSKINMESH_H
// g6t3474: a mesh drawn from prepared command lists, one list per group of bones (0x004BC860, 0x004BC8C4)
#include "types.h"
#include "MathTypes.h"
#include "nw/Unk_NwBoneSrcOwner.h"
#include "nw/Unk_NwCommandJump.h"

// 0x34 bytes: the bones one draw uses and its commands
struct Unk_NwSkinGroup {
    u8 m_0;                 // +0x00 bit 0: blended bones, bit 1: bones without the bind matrix
    u16 m_2;                // +0x02 number of bones
    u16 m_4[20];            // +0x04 bone numbers
    const u32 *m_2c;        // +0x2C commands
    u32 m_30;               // +0x30 words
};

// the matrices of the drawn model
struct Unk_NwSkinPose {
    u8 unk_0[0x8];
    Mtx34 *m_8;             // +0x08
    u8 unk_C[0x8];
    Mtx34 *m_14;            // +0x14
};

// the vertex shader's uniform numbers
struct Unk_NwSkinUniform {
    u8 unk_0[0x2];
    u8 m_2;                 // +0x02 first register of the bone matrices
};

struct Unk_NwSkinMesh {
    u16 m_0;                // +0x00
    u8 unk_2[0x6];
    const u32 *m_8;         // +0x08 commands before the groups
    u32 m_c;                // +0x0C words
    Unk_NwSkinGroup *m_10;  // +0x10
    u32 m_14;               // +0x14 number of groups
    const u32 *m_18;        // +0x18 commands after the groups
    u32 m_1c;               // +0x1C words
    u8 unk_20[0xC];
    Unk_NwBoneSrcOwner *m_2c; // +0x2C

    void sub_004BC860(Unk_NwCommandJump *jump);
    void sub_004BC8C4(Unk_NwCommandJump *jump, const Unk_NwSkinPose *pose, const Unk_NwSkinUniform *uniform);
};

#endif
