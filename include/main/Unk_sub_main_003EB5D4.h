#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_003EB5D4_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_003EB5D4_H
#include "types.h"

class Unk_main_vtable_005DEE24;

struct Unk_sub_main_003EB5D4_Item {
    u16 m_0;
    u32 m_4;
    u16 m_8;
    u16 m_A;
    u16 m_C;
    u16 m_E;
};

struct Unk_sub_main_003EB5D4_Slot {
    u16 m_0;
    u16 m_2;
    u16 m_4;
    u8 m_6;
};

struct Unk_sub_main_003EB5D4_Data {
    union {
        u32 m_word;
        u8 m_byte[4];
    } m_0;
    union {
        u32 m_word[4];
        u8 m_byte[0x10];
    } m_4;
    Unk_sub_main_003EB5D4_Item *m_14;
    Unk_sub_main_003EB5D4_Slot *m_18;
    union {
        u32 m_word;
        u16 m_count[2];
    } m_1C;
    u32 m_20;
    u32 m_24;
};

struct Unk_sub_main_003EB5D4_Record {
    u8 m_0;
    u8 unk_1;
    u16 m_2;
    u16 m_4;
    u16 m_6;
    u32 m_8;
    u8 m_C;
    u8 unk_D[3];
};

struct Unk_sub_main_003EB5D4_Callback {
    void (*m_0)();
    void (*m_4)();
    Unk_main_vtable_005DEE24 *m_8;
    Unk_sub_main_003EB5D4_Data *m_C;
};

#endif
