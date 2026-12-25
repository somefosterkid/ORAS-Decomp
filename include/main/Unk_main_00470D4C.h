#pragma once
#include "types.h"

// Object drawn/updated by sub_main_00470D4C (guessed layout; only the fields seen so far).
class Unk_main_vtable_005E1930;
struct Unk_main_00470D4C_Res {
    u8 m_00[8];
    Unk_main_vtable_005E1930 *m_8;
};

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
    u8 m_pad2c1[0x335 - 0x2c1];
    bool m_335;
    char m_336;
    u8 m_pad337[0x344 - 0x337];
    u8 m_344;                                 // DllDendouPC:00002088
    u8 m_pad345[0x37c - 0x345];
    s32 m_37c;
    char m_380;
    u8 m_pad381[0x3f8 - 0x381];
    s32 m_3f8;                                // entries used in m_3fc
    struct Unk_sub_001EEEE0_Entry *m_3fc[14];
    char m_434;
    u8 m_pad435[0x440 - 0x435];
    void *m_440[2];
    struct Unk_main_00470D4C_Res *m_448;
};
