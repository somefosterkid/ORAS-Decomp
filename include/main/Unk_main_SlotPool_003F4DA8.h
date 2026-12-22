#pragma once
#include "types.h"

// The names are guesses: only the offsets and widths are the game's (0x003F4DA8).
struct Unk_main_SlotRequest_003F4DA8 {
    u16 m_id;
    u8 unk_2[0x12];
    u16 m_14;
};

struct Unk_main_Slot_003F4DA8 {
    u32 m_id;
    u8 unk_4[0x10];
    u8 m_state;
    u8 unk_15[7];
    u8 m_pending;
    u8 unk_1D[3];
    Unk_main_SlotRequest_003F4DA8* m_request;
    u8 unk_24[4];
};

struct Unk_main_SlotPool_003F4DA8 {
    u8 unk_0[8];
    Unk_main_Slot_003F4DA8* m_slots;
    u32 m_num;
    u8 unk_10[4];
    u8 m_limited;
    u8 unk_15[3];
    u32 m_maxSize;
    u32 m_capacity;
    u32 m_used;
};
