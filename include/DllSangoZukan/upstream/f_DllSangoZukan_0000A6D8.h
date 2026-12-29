#ifndef INCLUDE_DLLSANGOZUKAN_UPSTREAM_F_DLLSANGOZUKAN_0000A6D8_H
#define INCLUDE_DLLSANGOZUKAN_UPSTREAM_F_DLLSANGOZUKAN_0000A6D8_H

// from lovinitvernon/oras-decomp (CC0), src/DllSangoZukan/unsorted/f_DllSangoZukan_0000A6D8.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_DllSangoZukan_ZukanDeletable {
    virtual ~Unk_DllSangoZukan_ZukanDeletable();
    virtual void Update();
};

struct Unk_DllSangoZukan_ZukanProc {
    void* unk_0;
    u8 m_step;
    u8 pad_5[3];

    void NextStep() { m_step = (m_step + 1) % 12; }
};

struct Unk_DllSangoZukan_ZukanView {
    u8 pad_0[0x38];
    void* unk_38;
};

struct Unk_DllSangoZukan_ZukanScreen {
    u8 pad_0[0x18];
    void* unk_18;
    Unk_DllSangoZukan_ZukanView* unk_1C;
};

struct Unk_DllSangoZukan_ZukanMaskCube : Unk_DllSangoZukan_ZukanProc {
    u8 pad_8[0x10];
    Unk_DllSangoZukan_ZukanScreen* unk_18;
    u8 pad_1C[8];
    void* unk_24;
    u8 pad_28[8];
    Unk_DllSangoZukan_ZukanDeletable* unk_30;
    Unk_DllSangoZukan_ZukanDeletable* unk_34[2];
    bool unk_3C;
};

#endif
