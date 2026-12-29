#ifndef INCLUDE_DLLUSGYMELEC_UPSTREAM_F_DLLUSGYMELEC_00003554_H
#define INCLUDE_DLLUSGYMELEC_UPSTREAM_F_DLLUSGYMELEC_00003554_H

// from lovinitvernon/oras-decomp (CC0), src/DllUSGymElec/unsorted/f_DllUSGymElec_00003554.cpp: the classes of that file; names are guesses
#include "types.h"

// The switches of the electric gym. All names are guesses.
struct Unk_DllUSGymElec_GymModel_f_DllUSGymElec_00003554 {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(); virtual void vf17();
    virtual void SetShown(u32 on);
};

struct Unk_DllUSGymElec_GymModels {
    Unk_DllUSGymElec_GymModel_f_DllUSGymElec_00003554* models[36];
};

struct Unk_DllUSGymElec_GymSave_f_DllUSGymElec_00003554 {
    u8 unk_0[0x13140];
    u8 flags[4];
};

struct Unk_DllUSGymElec_GymGame {
    u8 unk_0[0x1C];
    Unk_DllUSGymElec_GymSave_f_DllUSGymElec_00003554** save;
};

struct Unk_DllUSGymElec_GymField {
    u8 unk_0[0x60];
    Unk_DllUSGymElec_GymGame* game;
};

struct Unk_DllUSGymElec_Gym_f_DllUSGymElec_00003554 {
    u32 unk_0[2];
    Unk_DllUSGymElec_GymField* field;
    u8 unk_C[0xC];
    Unk_DllUSGymElec_GymModels parts;
};

#endif
