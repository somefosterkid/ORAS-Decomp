#ifndef UNK_MAIN_STRUCT_001EE02C_H
#define UNK_MAIN_STRUCT_001EE02C_H
#include "types.h"
struct Unk_main_struct_001EE02C_Key {
    u64 m_0;
};
struct Unk_main_struct_001EE02C_Inner {
    u8 pad_0[0x442];
    u8 m_442;
    u8 pad_443[0x25];
    u32 m_468;
};
struct Unk_main_struct_001EE02C_Work {
    Unk_main_struct_001EE02C_Inner *m_0;
    u8 pad_4[0xA];
    u8 m_e;
    u8 pad_f[0x41D];
    u8 m_42c;
};
struct Unk_main_struct_001EE02C {
    u8 pad_0[6];
    u8 m_6;
    u8 pad_7;
    u32 m_8;
    u32 m_c;
    Unk_main_struct_001EE02C_Key m_10[100];
    Unk_main_struct_001EE02C_Key m_330;
    Unk_main_struct_001EE02C_Key m_338;
    Unk_main_struct_001EE02C_Key m_340;
    Unk_main_struct_001EE02C_Key m_348;
    s32 m_350;
    u8 m_354;
    u8 pad_355[3];
    s32 m_358;
    s32 m_35c;
    Unk_main_struct_001EE02C_Work *m_360;
    u8 pad_364[0xD7A8];
    u8 m_db0c[0x624];
    u8 m_e130;
};
#endif
