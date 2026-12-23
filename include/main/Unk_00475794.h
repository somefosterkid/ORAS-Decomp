#ifndef MAIN_UNK_00475794_H
#define MAIN_UNK_00475794_H

#include "types.h"
#include "main/Mtx34Identity.h"

// the object code.bin 0x00475794 resets (class unknown; only the members that code writes are named)
struct Unk_00475794_Pair {
    f32 x;
    f32 y;
    void Set(f32 px, f32 py) { x = px; y = py; }
};

struct Unk_00475794 {
    u8 m_Pad0[0x3c];
    s32                          m_3C;      // +0x3c
    u8 m_Pad40[0x168];
    s32                          m_1A8;     // +0x1a8
    s32                          m_1AC;     // +0x1ac
    s32                          m_1B0;     // +0x1b0
    s32                          m_1B4;     // +0x1b4
    s32                          m_1B8;     // +0x1b8
    s32                          m_1BC;     // +0x1bc
    s32                          m_1C0;     // +0x1c0
    s32                          m_1C4;     // +0x1c4
    s32                          m_1C8;     // +0x1c8
    s32                          m_1CC;     // +0x1cc
    s32                          m_1D0;     // +0x1d0
    s32                          m_1D4;     // +0x1d4
    s32                          m_1D8;     // +0x1d8
    s32                          m_1DC;     // +0x1dc
    s32                          m_1E0;     // +0x1e0
    s32                          m_1E4;     // +0x1e4
    s32                          m_1E8;     // +0x1e8
    s32                          m_1EC;     // +0x1ec
    s32                          m_1F0[6];  // +0x1f0
    s32                          m_208;     // +0x208
    u8 m_Pad20C[0xa4];
    s32                          m_2B0;     // +0x2b0
    s32                          m_2B4;     // +0x2b4
    s32                          m_2B8;     // +0x2b8
    u8 m_Pad2BC[0x4];
    u8                           m_2C0;     // +0x2c0
    u8 m_Pad2C1[0x3];
    f32                          m_2C4;     // +0x2c4
    f32                          m_2C8;     // +0x2c8
    f32                          m_2CC;     // +0x2cc
    f32                          m_2D0;     // +0x2d0
    Unk_00475794_Pair            m_2D4;     // +0x2d4
    f32                          m_2DC;     // +0x2dc
    u8                           m_2E0;     // +0x2e0
    u8 m_Pad2E1[0x3];
    f32                          m_2E4;     // +0x2e4
    f32                          m_2E8;     // +0x2e8
    f32                          m_2EC;     // +0x2ec
    f32                          m_2F0;     // +0x2f0
    Mtx34                        m_2F4;     // +0x2f4
    u8 m_Pad324[0x8];
    u8                           m_32C;     // +0x32c
    u8 m_Pad32D[0x7];
    u8                           m_334;     // +0x334
    u8 m_Pad335[0x3];
    u8                           m_338;     // +0x338
    u8 m_Pad339[0x9];
    u8                           m_342;     // +0x342
    u8                           m_343;     // +0x343
    u8 m_Pad344[0x10];
    u8                           m_354;     // +0x354
    u8 m_Pad355[0x7f];
    u8                           m_3D4;     // +0x3d4
    u8 m_Pad3D5[0x3];
    s32                          m_3D8;     // +0x3d8
    u8 m_Pad3DC[0x1c];
    s32                          m_3F8[9];  // +0x3f8
    u8 m_Pad41C[0x18];
    u8                           m_434;     // +0x434
    u8 m_Pad435[0x3];
    s32                          m_438;     // +0x438
    s32                          m_43C;     // +0x43c
    s32                          m_440;     // +0x440
    s32                          m_444;     // +0x444
    u8 m_Pad448[0x4];
    u8                           m_44C;     // +0x44c
};

extern "C" void sub_main_001452B4(Mtx34 *dst, const Mtx34 *src);

#endif
