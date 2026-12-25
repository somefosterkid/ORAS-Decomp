#ifndef INCLUDE_MAIN_UNK_SUB_003DFDD4_H
#define INCLUDE_MAIN_UNK_SUB_003DFDD4_H
#include "types.h"
#include "main/Unk_Rows_00463F68.h"
struct Unk_main_EventPlayer;
struct Unk_sub_003DFDD4_Poke;
struct Unk_sub_003DFDD4_Entry {
    u16 m_00;
    u8 m_02;
    u8 m_03;
    u8 m_04;
    u8 m_05;
    u16 m_06;
    u16 m_08[13];
    u8 m_22;
    u8 m_23;
    u8 m_24;
    u8 m_25;
    u8 m_26;
};
struct Unk_sub_003DFDD4_Record {
    u16 m_00;
    u8 m_02;
    u8 m_03;
    u32 m_04;
    u16 m_08[13];
    u8 m_22;
    u8 m_23;
    u8 m_24;
};
struct Unk_sub_003DFDD4_Config {
    u8 m_00;
    u8 m_01;
    u8 pad_02[2];
    u8 m_04;
    u8 pad_05[0x30 - 5];
    Unk_sub_003DFDD4_Poke *m_30;
    u8 pad_34[0x78 - 0x34];
    s32 m_78;
    u8 pad_7c[0x88 - 0x7c];
    s32 m_88;
    u8 pad_8c[0x98 - 0x8c];
    u8 m_98;
    u8 pad_99[3];
    u8 m_9c[4];
    u8 m_a0;
    u8 m_a1;
};
struct Unk_sub_003DFDD4_State {
    u8 m_00;
    u8 m_01;
    u8 pad_02[10];
    u8 m_0c;
};
struct Unk_main_Msg_003DFDD4 {
    s32 m_00;
    u32 m_04;
    u32 Get04() const;  // removed getter of m_04
};
struct Unk_sub_003DFDD4_Self {
    u8 pad_0[0x28];
    Unk_sub_003DFDD4_Config *m_28;
    Unk_sub_003DFDD4_State *m_2c;
    u8 pad_30[0x5c1 - 0x30];
    u8 m_5c1;
    u8 pad_5c2[2];
    Unk_main_Msg_003DFDD4 *m_5c4;
    s32 m_5c8;
};
struct Unk_sub_003DFDD4_Save {
    u8 pad_0[0x1C8D4];
    u8 m_1C8D4[0x1FFF8 - 0x1C8D4];
    Unk_Rows_00463F68 m_1FFF8;
};
struct Unk_sub_003DFDD4_Work {
    Unk_sub_003DFDD4_Save *m_00;
    u8 pad_04[0x10];
    Unk_main_EventPlayer *m_14;
};
struct Unk_sub_003DFDD4_Context {
    u8 pad_0[0x1c];
    Unk_sub_003DFDD4_Work *m_1c;
};
typedef Unk_main_Msg_003DFDD4 Unk_sub_003DFDD4_Msg;
#endif
