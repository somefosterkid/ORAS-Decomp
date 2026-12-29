#ifndef INCLUDE_DLLFIELDEVENTENTRANCEIN_UPSTREAM_F_DLLFIELDEVENTENTRANCEIN_00001748_CLASSES_H
#define INCLUDE_DLLFIELDEVENTENTRANCEIN_UPSTREAM_F_DLLFIELDEVENTENTRANCEIN_00001748_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllFieldEventEntranceIn_00001748.cpp; names are guesses
#include "types.h"

struct Unk_LadderPlayer {
    u8 pad_0[0xC];
    void* m_model;
};

struct Unk_LadderMotion {
    u16 m_id;
    u8 m_direction;
    u8 m_wait;
};

struct Unk_LadderEvent {
    u8 pad_0[0x1C];
    void* m_field;
    u8 pad_20[0x34];
    u32 m_step;
    Unk_LadderMotion m_motion;
};


#endif
