#ifndef INCLUDE_UNK_SUB_MAIN_003ECBA8_H
#define INCLUDE_UNK_SUB_MAIN_003ECBA8_H
#include "types.h"
// Four bytes passed by address to sub_main_001D6AF4.
struct Unk_sub_main_003ECBA8_Code {
    Unk_sub_main_003ECBA8_Code(u8 kind) : m_0(kind), m_1(0), m_2(0), m_3(0) {}
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 m_3;
};
// Argument block of sub_main_0048AC40.
struct Unk_sub_main_003ECBA8_Param {
    Unk_sub_main_003ECBA8_Param()
        : m_0(1), m_1(1), m_2(1), m_3(1), m_4(0), m_5(0), m_6(0), m_c(0xffff),
          m_10(0), m_11(0), m_12(0), m_15(0), m_18(0.0f) {
        m_18 = 0.0f;
    }
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 m_3;
    u8 m_4;
    u8 m_5;
    u16 m_6;
    u32 m_8;
    u32 m_c;
    u8 m_10;
    u8 m_11;
    u16 m_12;
    u8 m_14;
    u8 m_15;
    u16 m_16;
    f32 m_18;
};
struct Unk_sub_main_003ECBA8_List {
    u8 unk_0[0x18];
    u8 m_18;
};
struct Unk_sub_main_003ECBA8_Event {
    u8 *m_0;
    Unk_sub_main_003ECBA8_List *m_4[8];
    u8 m_24;
    u8 unk_25[0x7];
    u8 m_2c;
    u8 unk_2d;
    u8 m_2e;
    u8 m_2f;
};
struct Unk_sub_main_003ECBA8_Global {
    u8 unk_0[0x2e];
    s8 m_2e;
};
struct Unk_sub_main_003ECBA8_Player {
    u8 unk_0[0xa8];
};
struct Unk_sub_main_003ECBA8_Self {
    u8 unk_0[0x24];
    Unk_sub_main_003ECBA8_Player m_24;
    u32 m_cc;
    u8 unk_d0[0x70];
    u8 m_140;
    u8 unk_141[0xfb];
    Unk_sub_main_003ECBA8_Event *m_23c;
    u32 m_240;
};
#endif
