#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_003E6764_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_003E6764_H
#include "types.h"
#include "main/Unk_main_ShopItemList.h"

struct Unk_3E6764_Bag {
    u8 unk_0;
};

struct Unk_3E6764_Money {
    u8 pad_0[0x38];
    u32 m_38;
};

struct Unk_3E6764_Records {
    u8 unk_0;
};

struct Unk_3E6764_Unk20400 {
    u8 unk_0;
};

struct Unk_3E6764_Save {
    u8 pad_0[0x2D4];
    Unk_3E6764_Bag m_2D4;
    u8 pad_2D5[0x3418 - 0x2D5];
    Unk_3E6764_Money m_3418;
    u8 pad_3454[0x1C8D4 - 0x3454];
    Unk_3E6764_Records m_1C8D4;
    u8 pad_1C8D5[0x20400 - 0x1C8D5];
    Unk_3E6764_Unk20400 m_20400;
};

struct Unk_3E6764_Player {
    u8 pad_0[0x18];
    u8 m_18;
};

struct Unk_3E6764_Game {
    Unk_3E6764_Save *m_0;
    u8 pad_4[0x10];
    Unk_3E6764_Player *m_14;
    u8 pad_18[0x10];
    void *m_28;
};

struct Unk_3E6764_Unk48 {
    u8 pad_0[0xF0];
    u16 m_F0;
};

struct Unk_3E6764_Manager {
    u8 pad_0[0x1C];
    Unk_3E6764_Game *m_1C;
    u8 pad_20[0x20];
    void *m_40;
    u8 pad_44[4];
    Unk_3E6764_Unk48 *m_48;
};

struct Unk_3E6764_Event {
    u8 pad_0[0x18];
    s32 m_18;
    s32 m_1C;
    u8 pad_20[4];
    s32 m_24;
    Unk_main_ShopItemList m_28;
    u8 pad_214[0x24C - 0x214];
    s32 m_24C;
    s8 m_250;
    u8 pad_251[0x260 - 0x251];
    s32 m_260;
    u8 pad_264[0x10];
    void *m_274;
    u8 pad_278[0x2C];
    u8 m_2A4;
    u8 pad_2A5[3];
    s32 m_2A8;
    u8 pad_2AC[0x10];
    void *m_2BC;
    u16 m_2C0;
    u16 m_2C2;
};
#endif
