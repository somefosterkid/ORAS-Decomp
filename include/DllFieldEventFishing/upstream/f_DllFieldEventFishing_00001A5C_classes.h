#ifndef INCLUDE_DLLFIELDEVENTFISHING_UPSTREAM_F_DLLFIELDEVENTFISHING_00001A5C_CLASSES_H
#define INCLUDE_DLLFIELDEVENTFISHING_UPSTREAM_F_DLLFIELDEVENTFISHING_00001A5C_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllFieldEventFishing_00001A5C.cpp; names are guesses
#include "types.h"

struct Unk_FishingEvent_f_DllFieldEventFishing_00001A5C {
    u8 pad_0[0x18];
    u32 m_step;
    u32 m_part;
    u8 pad_20[0x1C];
    void* m_player;
    u8 m_direction;
    u8 pad_41[0xF];
    void* m_model;
    void* m_heap;
    void* m_device;
    void* m_parent;
    u32 m_place;
};


#endif
