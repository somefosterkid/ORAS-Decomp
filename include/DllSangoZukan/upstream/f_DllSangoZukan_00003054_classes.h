#ifndef INCLUDE_DLLSANGOZUKAN_UPSTREAM_F_DLLSANGOZUKAN_00003054_CLASSES_H
#define INCLUDE_DLLSANGOZUKAN_UPSTREAM_F_DLLSANGOZUKAN_00003054_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllSangoZukan_00003054.cpp; names are guesses
#include "DllSangoZukan/upstream/f_DllSangoZukan_00003054.h"

struct Unk_Layout { u8 pad_0[0x20]; void* unk_20; };

struct Unk_Screen_f_DllSangoZukan_00003054 { u8 pad_0[0xE0]; void* unk_E0; };

struct Unk_System_f_DllSangoZukan_00003054 { u8 pad_0[0x50]; void* unk_50; };

struct Unk_Global {
    u8 pad_0[0x1C];
    Unk_System_f_DllSangoZukan_00003054* m_system;
    u8 pad_20[0xC];
    Unk_Screen_f_DllSangoZukan_00003054* unk_2C;
    Unk_Layout* unk_30;
};

struct Unk_ZukanLaunch {
    u8 pad_0[4];
    u8 m_step;
    u8 pad_5[0x13];
    Unk_Global* m_global;
    u8 pad_1C[8];
    void* unk_24;
    void* unk_28;
    void* unk_2C;
    u8 pad_30[0x1C];
    Unk_DllSangoZukan_Owned* unk_4C;
    void* unk_50;
    void NextStep() { m_step = (m_step + 1) % 12; }
};


#endif
