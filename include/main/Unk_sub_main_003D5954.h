#ifndef UNK_SUB_MAIN_003D5954_H
#define UNK_SUB_MAIN_003D5954_H
#include "types.h"
#include "main/Unk_main_struct_004072A4.h"
#include "main/Unk_main_struct_00402D54.h"
struct Unk_sub_main_003D5954_Info {
    u8 pad_0[4];
    u16 m_4;
    u8 pad_6[0xa];
    u32 m_10;
};
struct Unk_sub_main_003D5954_Entry {
    u8 pad_0[0xd];
    u8 m_d;
};
struct Unk_sub_main_003D5954_Work {
    u8 pad_0[0x3418];
    u8 m_3418;
    u8 pad_3419[0x129a0 - 0x3419];
    Unk_sub_main_003D5954_Entry m_129a0;
};
struct Unk_sub_main_003D5954_Ctx {
    Unk_sub_main_003D5954_Work *m_0;
    u8 pad_4[0xc];
    Unk_main_struct_004072A4 *m_10;
    u8 pad_14[8];
    Unk_sub_main_003D5954_Info *m_1c;
    void *m_20;
    u8 pad_24[4];
    void *m_28;
    Unk_main_struct_00402D54 *m_2c;
};
struct Unk_sub_main_003D5954_Owner {
    u8 pad_0[0x1c];
    Unk_sub_main_003D5954_Ctx *m_1c;
    u8 pad_20[0xc];
    void *m_2c;
    u8 pad_30[0x1c];
    void *m_4c;
    u8 pad_50[4];
    void *m_54;
};
struct Unk_sub_main_003D5954_State {
    u32 m_0;
    u16 m_step;
    u16 m_changed;
};
#endif
