#pragma once
#include "types.h"

// The classes, their fields and their names are guesses: only the offsets are the game's.

class Unk_0003E6AC_Target {
public:
    u8 unk_0[0xC6];
    u8 m_c6;
};

class Unk_0003E6AC_Owner {
public:
    u8 unk_0[0x5C];
    u8 m_5c;
};

void f_DllKawaigari_000009C0(Unk_0003E6AC_Owner* a0, Unk_0003E6AC_Target* a1, u32 a2);
void f_DllKawaigari_000009C8(void* a0, u32 a1, u32 a2);

class Unk_0003E6AC {
    u32 unk_0;
    Unk_0003E6AC_Owner* m_4;
    Unk_0003E6AC_Target* m_8;
    u8 unk_c[2];
    u8 m_e;
public:
    u32 f_DllKawaigari_0003E6AC();
};
