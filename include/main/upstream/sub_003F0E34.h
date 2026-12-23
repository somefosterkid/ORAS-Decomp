#ifndef INCLUDE_MAIN_UPSTREAM_SUB_003F0E34_H
#define INCLUDE_MAIN_UPSTREAM_SUB_003F0E34_H

// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_003F0E34.cpp: the classes of that file; names are guesses
#include "types.h"
#include "game/Unk_GameData3F0E34.h"

// Names, types and fields are guesses; offsets are from the binary.
struct Unk_Local3F0E34 {
    u32 m_00;
};

struct Unk_Sub3F0E34 {
    u8 m_00[0xC];
    u8* m_0C;
};

struct Unk_GameManager3F0E34 {
    Unk_GameData3F0E34* m_gameData;   // +0x00
    u8 m_04[0x10];
    void* m_14;            // +0x14
    u8 m_18[0x1C];
    void* m_34;            // +0x34
    u8 m_38[0x150];
    Unk_Sub3F0E34* m_188;  // +0x188
};

void sub_0014EA9C(Unk_Local3F0E34* local);   // empty (the linker removes the call)

#endif
