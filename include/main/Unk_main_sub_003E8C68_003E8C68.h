#ifndef MAIN_UNK_MAIN_SUB_003E8C68_003E8C68_H
#define MAIN_UNK_MAIN_SUB_003E8C68_003E8C68_H
#include "types.h"
#include "main/Unk_main_struct_001D6CD8_A2.h"

// Types of sub_main_003E8C68 (slot 4 of vtable 005DF28C); names are by address, field meanings unknown.
struct Unk_main_3E8C68_Mon;
struct Unk_main_3E8C68_Res;
struct Unk_main_3E8C68_Mgr;
struct Unk_main_3E8C68_Heap;

struct Unk_main_3E8C68_Data_003E8C68 {
    u8 unk_0[0x3418];
    u32 m_3418;
    u8 unk_341C[0x129a0 - 0x341c];
    u32 m_129a0;
};

struct Unk_main_3E8C68_World_003E8C68 {
    Unk_main_3E8C68_Data_003E8C68 *m_0;
    u8 unk_4[0x10];
    Unk_main_struct_001D6CD8_A2 *m_14;
    u8 unk_18[0x16c];
    void *m_184;
};

struct Unk_main_3E8C68_Context_003E8C68 {
    u8 unk_0[0x14];
    void *m_14;
    Unk_main_3E8C68_Mgr *m_18;
    Unk_main_3E8C68_World_003E8C68 *m_1c;
};

struct Unk_main_3E8C68_Setup_003E8C68 {
    u8 m_0;
    u8 unk_1[0x10];
    u8 m_11;
    u8 unk_12[0x3a];
    Unk_main_struct_001D6CD8_A2 *m_4c;
    Unk_main_struct_001D6CD8_A2 *m_50;
    u8 unk_54[0x54];
    u32 m_a8;
    u8 unk_AC[0x6c];
    s32 m_118;
    u8 m_11c;
    u8 m_11d;
    u8 unk_11E[0x37];
    u8 m_155[6];
    u8 m_15b[6];
};

struct Unk_main_3E8C68_Listener_003E8C68 {
    u8 m_0;
    u8 unk_1[0xf];
    Unk_main_3E8C68_Mon *m_10;
    u8 unk_14[4];
    Unk_main_3E8C68_Mon *m_18;
};

struct Unk_main_3E8C68_Event_003E8C68 {
    u8 unk_0[0x1c];
    u8 m_1c;
    u8 unk_1D[3];
    Unk_main_3E8C68_Listener_003E8C68 *m_20;
    u8 unk_24[8];
    s32 m_2c;
    s32 m_30;
    Unk_main_3E8C68_Event_003E8C68 *m_34;
    Unk_main_3E8C68_Listener_003E8C68 *m_38;
    u8 unk_3C[0xd];
    u8 m_49;
    u8 unk_4A[0x16];
};

struct Unk_main_3E8C68_Record_003E8C68 {
    Unk_main_struct_001D6CD8_A2 *m_0;
    u32 m_4;
    u16 m_8;
    s32 m_c;
    u8 m_10;
    u8 m_11;
    u8 m_12;
    u8 m_13;
    u32 *m_14;
    s32 m_18;
    u8 m_1c;
};

struct Unk_main_3E8C68_Order_003E8C68 {
    u8 unk_0[8];
    u8 m_8;
    u8 m_9[6];
};

struct Unk_main_3E8C68_Work_003E8C68 {
    s32 m_0;
    u8 *m_4;
    u8 unk_8[0x18];
};

struct Unk_main_3E8C68_003E8C68 {
    u8 unk_0[0x18];
    Unk_main_3E8C68_Setup_003E8C68 *m_18;
    Unk_main_3E8C68_Res *m_1c;
    Unk_main_3E8C68_Listener_003E8C68 m_20;
    u8 m_3c[6];
    u8 m_42[6];
    u32 m_48;
    u32 m_4c;
    Unk_main_3E8C68_Record_003E8C68 m_50;
    Unk_main_3E8C68_Order_003E8C68 m_70;
};

#endif
