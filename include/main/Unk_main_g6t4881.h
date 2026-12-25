// objects seen by one function each; only the offsets the game touches are named
#ifndef INCLUDE_MAIN_UNK_MAIN_G6T4881_H
#define INCLUDE_MAIN_UNK_MAIN_G6T4881_H

#include "types.h"

// 003E875C: the request a state holds, and its holder
struct Unk_main_Request_003E875C {
    u8 unk_00[0x14];
    u8 *m_14;
    u8 *m_18;
    u8 unk_1C[4];
    u8 m_20;
    u8 unk_21;
    u16 m_22;
    u16 m_24;
};
struct Unk_main_Owner_003E875C {
    u8 unk_00[4];
    Unk_main_Request_003E875C *m_4;
};

// 003E9328
struct Unk_main_Target_003E9328 {
    u8 unk_00[0x1c];
    s32 m_1c;
    u8 unk_20[0xa0];
    s16 m_c0;
};

// 003EA288: turn state, set from the shared turn parameters
struct Unk_main_Turn_003EA288 {
    f32 m_0;
    f32 m_4;
    s8 m_8;
    u8 unk_09[3];
    f32 m_c;
    f32 m_10;
};

// 003EE794: a position kept twice
struct Unk_main_Words3_003EE794 {
    u32 x;
    u32 y;
    u32 z;
};
struct Unk_main_Holder_003EE794 {
    u8 unk_00[0x10];
    Unk_main_Words3_003EE794 m_10;
    u8 unk_1C[0x10];
    Unk_main_Words3_003EE794 m_2c;
};

// 003EF3F8: a step object and what it is bound to
struct Unk_main_Bound_003EF3F8 {
    u8 unk_00[0x14];
    u8 m_14;
};
struct Unk_main_Step_003EF3F8 {
    u8 unk_00[4];
    Unk_main_Bound_003EF3F8 *m_4;
    u8 unk_08[4];
    u16 m_c;
};

#endif
