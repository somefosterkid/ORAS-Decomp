#ifndef INCLUDE_MAIN_UPSTREAM_SUB_003CE760_H
#define INCLUDE_MAIN_UPSTREAM_SUB_003CE760_H

// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_003CE760.cpp: the classes of that file; names are guesses
#include "types.h"
#include "Unk_SaveBlock.h"
#include "Vec3.h"

struct Unk_main_DivePlace {
    u16 m_from;
    u16 m_to;
    s32 x;
    s32 z;
    s32 y;
};

struct Unk_main_DiveZone {
    u8 pad_0[0xC];
    u16 m_id;
};

struct Unk_main_DiveGame {
    Unk_SaveBlock* unk_0;
    u8 pad_4[0x24];
    Unk_main_DiveZone* m_zone;
};

struct Unk_main_DiveSystem {
    u8 pad_0[0x1C];
    Unk_main_DiveGame* m_game;
};

struct Unk_main_EventDiving {
    u8 pad_0[0x28];
    u16 m_zone;
    bool m_up;
    u8 pad_2B;
    f32 x;
    f32 y;
    f32 z;
    u8 pad_38[0x8C];
    void* m_member;
};

#endif
