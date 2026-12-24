#ifndef INCLUDE_UNK_MAIN_SLOTS_0040B6DC_H
#define INCLUDE_UNK_MAIN_SLOTS_0040B6DC_H
#include "types.h"
#include "Unk_PairArray_004E56B0.h"
// Names are guesses; offsets are the game's (0x0040B6DC).
typedef long long __attribute__((aligned(4))) Unk_Time_0040B6DC;
struct Unk_main_record_0040B6DC {
    u8 pad_0[0x14];
    Unk_Time_0040B6DC m_14;
};
struct Unk_main_entry_0040B6DC;
struct Unk_main_slot_0040B6DC {
    u8 pad_0[8];
    s32 m_8;
    u8 pad_C[0x28];
    s32 m_34;
    u8 pad_38[0x10];
};
struct Unk_main_slots_0040B6DC {
    u8 pad_0[5];
    u8 m_5;
    u8 m_6[2];
    Unk_main_slot_0040B6DC m_8[2];
    Unk_PairArray_004E56B0 m_98;
};
#endif
