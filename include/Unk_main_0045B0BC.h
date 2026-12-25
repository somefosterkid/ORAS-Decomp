#pragma once
#include "types.h"
#include "Unk_BaseSlots.h"

// The names are guesses, the offsets and sizes are the game's: a table of 30 entries of 0x3E0 bytes at +0x640,
// searched by sub_main_0045B0BC and sub_main_004E84F4. An entry whose m_02 is 0xFFFF is free.
struct Unk_main_Entry0045B0BC {
    u16 unk_00;
    u16 m_02;
    u8 unk_04[0x30C];
    Unk_SlotWords m_310;
    u8 unk_320[0xC0];
};

struct Unk_main_Table0045B0BC {
    u8 unk_0[0x640];
    Unk_main_Entry0045B0BC m_640[30];
};

struct Unk_main_Pick0045B0BC {
    Unk_main_Entry0045B0BC *m_00;
    Unk_main_Entry0045B0BC *m_04;
};
