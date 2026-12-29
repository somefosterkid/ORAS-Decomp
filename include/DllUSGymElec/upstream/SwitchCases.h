#ifndef INCLUDE_DLLUSGYMELEC_UPSTREAM_SWITCHCASES_H
#define INCLUDE_DLLUSGYMELEC_UPSTREAM_SWITCHCASES_H

// from lovinitvernon/oras-decomp (CC0), src/DllUSGymElec/unsorted/SwitchCases.cpp: the classes of that file; names are guesses
#include "types.h"
#include "Unk_SaveBlock.h"

struct Unk_DllUSGymElec_GymSave {
    u8 pad_0[0x1c];
    Unk_SaveBlock** unk_1C;
};

struct Unk_DllUSGymElec_GymData {
    u8 pad_0[0x60];
    Unk_DllUSGymElec_GymSave* unk_60;
};

struct Unk_DllUSGymElec_GymWork {
    u8 pad_0[0x8];
    Unk_DllUSGymElec_GymData* unk_8;
};

struct Unk_DllUSGymElec_GymOwner {
    u8 pad_0[0x1a0];
    Unk_DllUSGymElec_GymWork* unk_1A0;
};

struct Unk_DllUSGymElec_GymStep {
    u8 pad_0[0x18];
    Unk_DllUSGymElec_GymOwner* unk_18;
    u32 unk_1C;
    u32 unk_20;
};

#endif
