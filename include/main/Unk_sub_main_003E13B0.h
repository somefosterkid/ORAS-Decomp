#ifndef INCLUDE_UNK_SUB_MAIN_003E13B0_H
#define INCLUDE_UNK_SUB_MAIN_003E13B0_H
#include "types.h"
#include "main/Unk_sub_main_001E8F24_Arg0.h"
#include "main/Unk_sub_00367554_Arg0.h"
#include "netapp/P2PConnectionManager.h"

struct Unk_sub_main_003E13B0_Member {
    u8 pad_0[0x18];
    u8 m_18;
};

struct Unk_sub_main_003E13B0_Entry;

struct Unk_sub_main_003E13B0_Arg0 {
    u8 pad_0[0x1c];
    void *m_1c;
    u8 pad_20[0x10];
    u8 m_30;
    u8 pad_31[7];
    Unk_sub_main_003E13B0_Member *m_38[4];
    u8 pad_48[0x10];
    void *m_58;
    u8 pad_5c[6];
    u8 m_62;
    u8 pad_63[5];
    u8 m_68;
    u8 pad_69;
    u8 m_6a;
    u8 pad_6b[0xb9];
    Unk_sub_00367554_Arg0 *m_124;
    u8 pad_128[0xc];
    netapp::p2p_matching::P2P_ConnectionManager *m_134;
    u8 pad_138[0x904];
    Unk_sub_main_003E13B0_Entry *m_a3c[4];
};

struct Unk_sub_main_003E13B0_Out {
    u8 m_0;
    u8 pad_1[3];
    Unk_sub_main_003E13B0_Member *m_4;
    Unk_sub_main_003E13B0_Member *m_8;
    s32 m_c;
    s32 m_10;
    Unk_sub_main_003E13B0_Entry *m_14;
    Unk_sub_main_003E13B0_Entry *m_18;
    s32 m_1c;
    s32 m_20;
    u8 m_24;
    u8 m_25;
    u8 m_26;
    u8 m_27;
    u16 m_28;
    u8 pad_2a[2];
    u8 *m_2c;
    u8 *m_30;
    void *m_34;
    u8 pad_38[0x18];
    s32 m_50;
};

// stack work object of 0xa4 bytes
struct Unk_sub_main_003E13B0_Work : public Unk_sub_main_001E8F24_Arg0 {
    u8 pad_10[0x94];
};

#endif
