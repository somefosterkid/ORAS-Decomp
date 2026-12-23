#ifndef INCLUDE_UNK_SUB_MAIN_00434134_ARG0_H
#define INCLUDE_UNK_SUB_MAIN_00434134_ARG0_H
#include "types.h"
// Layouts hold only what 0x00434134 touches; the names are placeholders.
struct Unk_sub_main_00434134_RecordL {
    u8 unk_0[0x188];
};
struct Unk_sub_main_00434134_RecordS {
    u8 unk_0[0xE8];
};
struct Unk_sub_main_00434134_Arg0 {
    u8 pad_0[8];
    char m_8[0x102];
    u16 m_10A;
    u8 pad_10C[4];
    union {
        Unk_sub_main_00434134_RecordL m_large110[12];
        Unk_sub_main_00434134_RecordS m_small110[20];
        u8 m_raw110[0x1264];
    };
    u8 *m_1374;
};
struct Unk_sub_main_00434134_Block {
    u8 pad_0[8];
    u16 m_8;
};
struct Unk_sub_main_00434134_Data {
    u8 pad_0[0x1F7B0];
    Unk_sub_main_00434134_Block m_1F7B0;
};
struct Unk_sub_main_00434134_Holder {
    Unk_sub_main_00434134_Data *m_0;
};
struct Unk_sub_main_00434134_Game {
    u8 pad_0[0x1C];
    Unk_sub_main_00434134_Holder *m_1C;
};
#endif
