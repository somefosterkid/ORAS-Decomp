#ifndef INCLUDE_MAIN_UNK_SLOTS_001EB290_H
#define INCLUDE_MAIN_UNK_SLOTS_001EB290_H
#include "types.h"
// Names are guesses: only the offsets are the game's.
struct Unk_Handle_001EB290 {
    u8 m_unk_000[0x442];
    u8 m_442;
    u8 m_unk_443[0x25];
    void *m_468;
};
struct Unk_Work_001EB290 {
    Unk_Handle_001EB290 *m_00;
    u8 m_unk_04[0xA];
    u8 m_0e;
    u8 m_unk_0f;
    u8 m_10[4];
};
// The first halfword of a slot buffer and of the record it is compared with.
struct Unk_SlotHead_001EB290 {
    u16 m_id : 15;
    u16 m_flag : 1;
};
// 32 fixed-size buffers with a state byte each, filled one per pass.
struct Unk_Slots_001EB290 {
    u32 m_unk_00;
    Unk_Work_001EB290 *m_04;
    u32 m_unk_08;
    s32 m_0c;
    u8 m_slots[32][0x80E4];
    u8 m_used[32];
    s32 m_101cb0;
    u32 m_101cb4;
    bool m_unk_101cb8;
    bool m_101cb9;
    bool m_101cba;
};
#endif
