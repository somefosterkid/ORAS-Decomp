#pragma once
#include "Unk_DllKawaigari_Root.h"

// The classes, their fields and their names are guesses: only the offsets are the game's.

class Unk_0003BD4C_Scale {
public:
    u8 unk_0[4];
    f32 m_4;
};

class Unk_0003BD4C_Link {
public:
    u8 unk_0[0x10];
    void* m_10;
};

class Unk_0003BD4C {
    u8 unk_0[0x10];
    Unk_0003BD4C_Link* m_10;
    u8 unk_14[0x14];
    Unk_0003BD4C_Scale* m_28;
public:
    void f_DllKawaigari_0003BD4C();
};

void f_DllKawaigari_00000608(Unk_0003BD4C* a0);
void f_DllKawaigari_00000610(void* a0, f32 a1, f32 a2, f32 a3, f32 a4);
