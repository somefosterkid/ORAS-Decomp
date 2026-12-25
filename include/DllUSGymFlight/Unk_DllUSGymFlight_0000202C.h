#ifndef DLLUSGYMFLIGHT_UNK_DLLUSGYMFLIGHT_0000202C_H
#define DLLUSGYMFLIGHT_UNK_DLLUSGYMFLIGHT_0000202C_H
#include "types.h"
// the tagged work buffer at +0x12ec: 0x0045BCFC(res, id) clears it and sets the id, 0x0045BD74(res, id) returns its data
struct Unk_DllUSGymFlight_202C_Res {
    u32 unk_0;
    s32 m_4;
};
struct Unk_DllUSGymFlight_202C_Sys {
    u8 unk_0[0x12ec];
    Unk_DllUSGymFlight_202C_Res m_12ec;
};
struct Unk_DllUSGymFlight_202C_Mid {
    u8 unk_0[0x1c];
    Unk_DllUSGymFlight_202C_Sys **m_1c;
};
struct Unk_DllUSGymFlight_202C_Owner {
    u8 unk_0[0x60];
    Unk_DllUSGymFlight_202C_Mid *m_60;
};
// g6t3447: what the gym keeps in the save work with id 0x14: 14 single bytes (the game copies them as 12 + 2 bytes
// from an unaligned struct and inserts each default value into a register one byte at a time)
struct Unk_DllUSGymFlight_202C_Rec {
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 m_3;
    u8 m_4;
    u8 m_5;
    u8 m_6;
    u8 m_7;
    u8 m_8;
    u8 m_9;
    u8 m_a;
    u8 m_b;
    u8 m_c;
    u8 m_d;
};
struct Unk_DllUSGymFlight_202C {
    u32 unk_0;
    Unk_DllUSGymFlight_202C_Owner *m_4;
    void *m_8;
    void *m_c;
    Unk_DllUSGymFlight_202C_Rec *m_10;
    u32 m_14;
};
#endif
