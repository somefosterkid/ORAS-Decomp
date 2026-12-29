#ifndef INCLUDE_DLLHOLOGRAMMAIL_UPSTREAM_F_DLLHOLOGRAMMAIL_0000BC24_CLASSES_H
#define INCLUDE_DLLHOLOGRAMMAIL_UPSTREAM_F_DLLHOLOGRAMMAIL_0000BC24_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllHologramMail_0000BC24.cpp; names are guesses
#include "types.h"

struct Unk_MainList {
    u8 pad_0[0x5C];
    void* unk_5C;
    u8 pad_60[0x28];
    void* unk_88;
    void* unk_8C;
    u32 unk_90;
    u8 pad_94[0x15];
    u8 unk_A9;
    u8 pad_AA[2];
    void* unk_AC;
};

struct Unk_MainViews {
    u8 pad_0[0x88];
    Unk_MainList* m_list;
};

struct Unk_NetworkMain {
    u8 pad_0[8];
    Unk_MainViews* m_views;
};


#endif
