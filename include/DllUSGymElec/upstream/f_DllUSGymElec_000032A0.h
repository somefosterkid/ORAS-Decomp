#ifndef INCLUDE_DLLUSGYMELEC_UPSTREAM_F_DLLUSGYMELEC_000032A0_H
#define INCLUDE_DLLUSGYMELEC_UPSTREAM_F_DLLUSGYMELEC_000032A0_H

// from lovinitvernon/oras-decomp (CC0), src/DllUSGymElec/unsorted/f_DllUSGymElec_000032A0.cpp: the classes of that file; names are guesses
#include "types.h"

// A gym's switches: shows and hides the parts of its machine. Type, field and helper names are guesses.
struct Unk_DllUSGymElec_GymModel {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(); virtual void vf17();
    virtual void SetShown(u32 on);
};

struct Unk_DllUSGymElec_GymModels_f_DllUSGymElec_000032A0 { Unk_DllUSGymElec_GymModel* models[36]; };
struct Unk_DllUSGymElec_GymSave_f_DllUSGymElec_000032A0 { u8 unk_0[0x13140]; u8 flags[4]; };
struct Unk_DllUSGymElec_GymGame_f_DllUSGymElec_000032A0 { u8 unk_0[0x1C]; Unk_DllUSGymElec_GymSave_f_DllUSGymElec_000032A0** save; };
struct Unk_DllUSGymElec_GymField_f_DllUSGymElec_000032A0 { u8 unk_0[0x60]; Unk_DllUSGymElec_GymGame_f_DllUSGymElec_000032A0* game; };
struct Unk_DllUSGymElec_Gym {
    u32 unk_0[2];
    Unk_DllUSGymElec_GymField_f_DllUSGymElec_000032A0* field;
    u8 unk_C[0xC];
    Unk_DllUSGymElec_GymModels_f_DllUSGymElec_000032A0 parts;
};

#endif
