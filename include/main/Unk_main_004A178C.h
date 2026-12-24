#ifndef UNK_MAIN_004A178C_H
#define UNK_MAIN_004A178C_H
#include "types.h"

struct Unk_main_004A178C_Entry {
    s16 m_0;
    s16 m_2;
    s16 m_4;
};

struct Unk_main_004A178C_Res {
    u8 unk_0[4];
    u8 m_4;
    u8 unk_5[0xb];
    void *m_10;
    const Unk_main_004A178C_Entry *m_14;
    u8 unk_18[0x14];
    const s16 *m_2C;
};

struct Unk_main_004A178C_Part {
    u8 unk_0[4];
    u8 m_4[4];
    u8 m_8[0x10];
    u8 m_18[0x154];
};

struct Unk_main_004A178C_Self {
    u8 unk_0[4];
    s8 m_4;
    u8 unk_5[3];
    Unk_main_004A178C_Res *m_8;
    u8 unk_C[0x20];
    Unk_main_004A178C_Part m_2C[14];
    u8 unk_1414[8];
    s16 m_141C[14];
    u8 unk_1438[0xd88];
    s8 m_21C0;
    u8 unk_21C1[3];
    u32 m_21C4[2];
};

struct Unk_main_004A178C_List {
    s16 m_count;
    s16 m_ids[4];
};

struct Unk_main_004A178C_Command {
    s32 m_0;
    s32 m_4;
    void *m_8;
    u32 m_C;
    s16 m_10;
    void *m_14;
    void *m_18;
    union {
        Unk_main_004A178C_List m_list;
        s32 m_value;
    } m_1C;
    void *m_28;
    void *m_2C;
    s32 m_30;
    s32 m_34;
    u16 m_38;
};

#endif
