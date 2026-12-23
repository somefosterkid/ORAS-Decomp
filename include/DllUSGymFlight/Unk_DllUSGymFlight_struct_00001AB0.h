// shared layout: one object of 2 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_DLLUSGYMFLIGHT_STRUCT_00001AB0_H
#define INCLUDE_UNK_DLLUSGYMFLIGHT_STRUCT_00001AB0_H

#include "types.h"
struct Unk_sub_DllUSGymFlight_00001FC8_temp_r4;

struct Unk_DllUSGymFlight_struct_00001AB0_B8;

struct Unk_DllUSGymFlight_struct_00001AB0 {
    u8 pad_0[0x8];
    u32 m_8;
    u8 pad_C[0x10];
    Unk_sub_DllUSGymFlight_00001FC8_temp_r4 *m_1c[39];  // +0x1c, landlint_m2c owner fold, count: room up to the next known field
    Unk_DllUSGymFlight_struct_00001AB0_B8 *m_b8;
    u8 pad_BC[0x8];
    s16 m_c4;
    u8 pad_C6[0x2];
};

#endif
