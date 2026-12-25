#ifndef INCLUDE_MAIN_UPSTREAM_SWITCHVALUES_H
#define INCLUDE_MAIN_UPSTREAM_SWITCHVALUES_H

// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/SwitchValues.cpp: the classes of that file; names are guesses
#include "types.h"
#include "game/Unk_GameData3F0E34.h"

struct Unk_main_Sized {
    u8 unk_0[8];
    u32 kind;
};

struct Unk_main_Held {
    u8 unk_0[0xC];
    void* held;
};

struct Unk_main_Pairs {
    u8 unk_0[0x1C4];
    struct {
        u16 first[2];
        u16 second[2];
    } pairs[5];
};

struct Unk_main_Row8 {
    u8 unk_0;
    u8 unk_1;
    u8 unk_2;
    u8 unk_3;
    u32 unk_4;
};

struct Unk_main_Rows8 {
    u32 unk_0;
    const Unk_main_Row8* rows;
};

struct Unk_main_Info {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
};

struct Unk_Flag57;

struct Unk_main_Game24 {
    u8 unk_0[0x24];
    Unk_Flag57* unk_24;
};

struct Unk_main_Game {
    u8 unk_0[0x1C];
    Unk_GameDataRef3F0E34* unk_1C;
    u8 unk_20[4];
    Unk_main_Game24* unk_24;
};

class Unk_main_vtable_005DF24C;
// what the shop event pays with, by its kind (m_2a4)
extern "C" s32 sub_003E5D44(const Unk_main_vtable_005DF24C *event);

struct Unk_main_KindedE {
    u8 unk_0[0xD];
    u8 unk_D;
    u8 kind;
};

#endif
