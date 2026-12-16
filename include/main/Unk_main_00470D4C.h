#pragma once
#include "types.h"

// Object drawn/updated by sub_main_00470D4C (guessed layout; only the fields seen so far).
struct Unk_main_00470D4C {
    u8 m_pad000[0x1d0];
    void *m_1d0;
    u8 m_pad1d4[0x1dc - 0x1d4];
    void *m_1dc;
    u8 m_pad1e0[0x1e8 - 0x1e0];
    void *m_1e8;
    u8 m_pad1ec[0x2b4 - 0x1ec];
    void *m_2b4;
    u8 m_pad2b8[0x2bc - 0x2b8];
    void *m_2bc;
    char m_2c0;
    u8 m_pad2c1[0x336 - 0x2c1];
    char m_336;
    u8 m_pad337[0x37c - 0x337];
    s32 m_37c;
    char m_380;
    u8 m_pad381[0x434 - 0x381];
    char m_434;
    u8 m_pad435[0x440 - 0x435];
    void *m_440[2];
};
