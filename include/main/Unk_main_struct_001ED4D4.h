#ifndef INCLUDE_MAIN_UNK_MAIN_STRUCT_001ED4D4_H
#define INCLUDE_MAIN_UNK_MAIN_STRUCT_001ED4D4_H
#include "types.h"
struct Unk_main_EventContext;
struct Unk_main_struct_001ED4D4_Info {
    u8 unk_000[0x468];
    u32 m_468;
};
struct Unk_main_struct_001ED4D4_Arc {
    Unk_main_struct_001ED4D4_Info *m_00;
    u8 unk_04[0xA];
    s8 m_0E;
    u8 unk_0F;
    u8 m_10[4];
};
struct Unk_main_struct_001ED4D4 {
    s32 m_00;
    Unk_main_EventContext *m_04;
    s32 m_08;
    u8 m_0C;
    u8 unk_0D[3];
    s32 m_10;
    s32 m_14;
    u8 m_18;
};
#endif
