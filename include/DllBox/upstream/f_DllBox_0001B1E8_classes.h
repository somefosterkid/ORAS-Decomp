#ifndef INCLUDE_DLLBOX_UPSTREAM_F_DLLBOX_0001B1E8_CLASSES_H
#define INCLUDE_DLLBOX_UPSTREAM_F_DLLBOX_0001B1E8_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllBox_0001B1E8.cpp; names are guesses
#include "types.h"
#include "Vec3.h"
#include "DllBox/upstream/f_DllBox_0001B10C_classes.h"

struct Unk_BoxMover {
    u8 unk_0[6];
    u16 m_slot;
    u8 unk_8[0x18];
};

struct Unk_BoxView_f_DllBox_0001B1E8 {
    u32 unk_0;
    void* m_layout;
    u8 unk_8[0x30];
    Unk_BoxMover m_movers[30];
    u32 m_time;
    u8 unk_3FC[0x1C];
    u16 m_count;
};

struct Unk_BoxOwner {
    const void* m_team;
    u32 unk_4;
    void* m_boxes;
};


#endif
