#ifndef DLLUSGYMFLIGHT_UNK_DLLUSGYMFLIGHT_0000202C_H
#define DLLUSGYMFLIGHT_UNK_DLLUSGYMFLIGHT_0000202C_H
#include "types.h"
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
struct Unk_DllUSGymFlight_202C_Quad {
    u32 m_0 : 8;
    u32 m_1 : 8;
    u32 m_2 : 8;
    u32 m_3 : 8;
};
struct Unk_DllUSGymFlight_202C_Pair {
    u16 m_0 : 8;
    u16 m_1 : 8;
};
struct Unk_DllUSGymFlight_202C_Rec {
    Unk_DllUSGymFlight_202C_Quad m_0;
    Unk_DllUSGymFlight_202C_Quad m_4;
    Unk_DllUSGymFlight_202C_Quad m_8;
    Unk_DllUSGymFlight_202C_Pair m_c;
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
