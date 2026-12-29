#ifndef INCLUDE_DLLUSGYMFLIGHT_UPSTREAM_F_DLLUSGYMFLIGHT_00001930_CLASSES_H
#define INCLUDE_DLLUSGYMFLIGHT_UPSTREAM_F_DLLUSGYMFLIGHT_00001930_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllUSGymFlight_00001930.cpp; names are guesses
#include "types.h"

struct Unk_Heap;
// field::EventGymFlightNoPush of DllField, known here by its constructor.
class t_DllUSGymFlight_00000298 {
public:
    t_DllUSGymFlight_00000298(Unk_Heap* heap);
    u8 pad_0[0x14];
    u32 unk_14;
    u8 pad_18[0x28];
};

struct Unk_FlightPlace {
    u32 x, y, z;
};

struct Unk_FlightPlayer {
    u8 pad_0[0xc];
    void* unk_C;
};

struct Unk_FlightWork {
    u8 pad_0[0x18];
    void* unk_18;
};

struct Unk_FlightField {
    u8 pad_0[0x60];
    Unk_FlightWork* unk_60;
};

struct Unk_FlightGym {
    u8 pad_0[8];
    Unk_FlightField* unk_8;
    u8 pad_C[0xc];
    u8 unk_18;
    u8 pad_19[0x9f];
    u32* unk_B8;
    u8 pad_BC[0xc];
    s32 unk_C8;
    s32 unk_CC;
    u8 pad_D0[0x21];
    u8 unk_F1;
};


#endif
