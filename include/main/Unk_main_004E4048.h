#ifndef INCLUDE_MAIN_UNK_MAIN_004E4048_H
#define INCLUDE_MAIN_UNK_MAIN_004E4048_H
#include "types.h"
#include "Vec3.h"
#include "main/Unk_main_003FE270.h"

struct Unk_004E4048_Owner {
    u8 m_pad0[4];
    Unk_003FE270_Table** m_4;
};

struct Unk_004E4048_Model {
    u8 m_pad0[0x10];
    u16 m_10;
    u8 m_pad12[0x8B4 - 0x12];
    Unk_004E4048_Owner* m_8b4;
};

struct Unk_004E4048_Actor {
    u8 m_pad0[0x284];
    f32 m_284;
    u8 m_pad288[8];
    f32 m_290;
    u8 m_pad294[4];
    f32 m_298;
    u8 m_pad29c[0x2E5 - 0x29C];
    s8 m_2e5;
};

struct Unk_004E4048_Box {
    Vec3 min;
    Vec3 max;
};

#endif
