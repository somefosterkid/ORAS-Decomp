#ifndef INCLUDE_DLLBAG_UPSTREAM_F_DLLBAG_000140A4_H
#define INCLUDE_DLLBAG_UPSTREAM_F_DLLBAG_000140A4_H

// from lovinitvernon/oras-decomp (CC0), src/DllBag/unsorted/f_DllBag_000140A4.cpp: the classes of that file; names are guesses
#include "types.h"
#include "Unk_SaveBlock.h"

// Every name is a guess: only the offsets and the calls are the game's.
struct Unk_DllBag_Mode_f_DllBag_000140A4 {
    u8 pad_0[0x128];
    u16 kind;
};

struct Unk_DllBag_Save {
    Unk_SaveBlock* data;
};

struct Unk_DllBag_Game {
    u8 pad_0[0x14];
    void* m_14;
    void* m_18;
    Unk_DllBag_Save* save;
    u8 pad_20[8];
    void* m_28;
    u8 pad_2C[0x14];
    Unk_DllBag_Game* m_40;
};

struct Unk_DllBag_Param {
    u8 pad_0[0x14];
    Unk_DllBag_Game* game;
};

struct Unk_DllBag_BagData {
    u32 unk_0;
    Unk_DllBag_Game* game;
    Unk_DllBag_Game* m_8;
    u8* m_C;
    u8* m_10;
    u8* m_14;
    u8* m_18;
    u8* m_1C;
    u8* m_20;
    void* m_24;
    void* m_28;
    u8 m_2C;
    u8 m_2D;
    u8 m_2E;
};

struct Unk_DllBag_BagWork_f_DllBag_000140A4 {
    u8 pad_0[8];
    Unk_DllBag_BagData data;
};

struct Unk_DllBag_BagProc {
    u8 pad_0[0x24];
    Unk_DllBag_BagWork_f_DllBag_000140A4* work;
};

#endif
