#ifndef INCLUDE_DLLFIELDEVENTSLOPESLIP_UPSTREAM_F_DLLFIELDEVENTSLOPESLIP_000006F4_H
#define INCLUDE_DLLFIELDEVENTSLOPESLIP_UPSTREAM_F_DLLFIELDEVENTSLOPESLIP_000006F4_H

// from lovinitvernon/oras-decomp (CC0), src/DllFieldEventSlopeSlip/unsorted/f_DllFieldEventSlopeSlip_000006F4.cpp: the classes of that file; names are guesses
#include "types.h"

// The names of the structs and their fields are guesses.
struct Unk_DllFieldEventSlopeSlip_Command {
    u16 id;
    u8 dir;
    u8 mode;
};

struct Unk_DllFieldEventSlopeSlip_SlipTask {
    u8 pad_0[0x1c];
    void* player;
    Unk_DllFieldEventSlopeSlip_Command command;
    u8 dir;
    u8 pad_25[0x7];
    s32 count;
    u8 state;
    u8 pad_31[0x1];
    u16 kind;
};

#endif
