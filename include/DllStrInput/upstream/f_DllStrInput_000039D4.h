#ifndef INCLUDE_DLLSTRINPUT_UPSTREAM_F_DLLSTRINPUT_000039D4_H
#define INCLUDE_DLLSTRINPUT_UPSTREAM_F_DLLSTRINPUT_000039D4_H

// from lovinitvernon/oras-decomp (CC0), src/DllStrInput/unsorted/f_DllStrInput_000039D4.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllStrInput_000039D4__DllStrInput_0x000039D4.cpp
#include "Vec3.h"

// A letter typed on the screen where a name is entered.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_DllStrInput_Screen_f_DllStrInput_000039D4 {
    u32 unk_0;
    void* m_layout;
};

struct Unk_DllStrInput_Work_f_DllStrInput_000039D4 {
    Unk_DllStrInput_Screen_f_DllStrInput_000039D4* m_screen;
    u8 pad_4[0x24];
    void* m_keys;
};

struct Unk_DllStrInput_Line {
    u8 pad_0[0x24];
    u16 m_text[17];
    u8 pad_46[0xE];
    u16 m_at;
    u16 m_marked;
    u32 m_limit;

};

struct Unk_DllStrInput_Input {
    u32 unk_0;
    Unk_DllStrInput_Line m_line;
    u8 pad_60[4];
    Unk_DllStrInput_Work_f_DllStrInput_000039D4* m_work;
    u32 unk_68;
};

#endif
