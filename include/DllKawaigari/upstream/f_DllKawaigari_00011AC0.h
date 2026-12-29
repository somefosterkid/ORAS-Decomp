#ifndef INCLUDE_DLLKAWAIGARI_UPSTREAM_F_DLLKAWAIGARI_00011AC0_H
#define INCLUDE_DLLKAWAIGARI_UPSTREAM_F_DLLKAWAIGARI_00011AC0_H

// from lovinitvernon/oras-decomp (CC0), src/DllKawaigari/unsorted/f_DllKawaigari_00011AC0.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_DllKawaigari_Eye_f_DllKawaigari_00011AC0 {
    u8 unk_0[0x4F3];
    s8 m_side;      // +0x4F3
    s8 m_state;     // +0x4F4
    u8 unk_4F5[0x514 - 0x4F5];
    s32 m_low;      // +0x514
    s32 m_high;     // +0x518
    u8 unk_51C[4];
    s32 m_place;    // +0x520
    s32 m_top;      // +0x524
    u8 unk_528[0x554 - 0x528];
    s32 m_from;     // +0x554
    s32 m_to;       // +0x558
    u8 unk_55C[0x5AC - 0x55C];
    s32 m_error;    // +0x5AC
    s32 m_found;    // +0x5B0
    u8 unk_5B4[0x5CC - 0x5B4];
    s32 m_foundFrom; // +0x5CC
    u8 unk_5D0[0x5E4 - 0x5D0];
    s32 m_foundTo;  // +0x5E4
};

#endif
