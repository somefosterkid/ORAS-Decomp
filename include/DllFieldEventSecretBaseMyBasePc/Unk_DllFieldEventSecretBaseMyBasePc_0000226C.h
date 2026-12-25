#ifndef INCLUDE_UNK_DLLFIELDEVENTSECRETBASEMYBASEPC_0000226C_H
#define INCLUDE_UNK_DLLFIELDEVENTSECRETBASEMYBASEPC_0000226C_H
#include "types.h"
#include "main/Unk_sub_main_004E81CC_Arg0_Arr.h"

struct Unk_SecretBaseMyBasePc_Save {
    u8 pad_0[0x20400];
    Unk_sub_main_004E81CC_Arg0_Arr m_20400;
};

struct Unk_SecretBaseMyBasePc_SaveHolder {
    Unk_SecretBaseMyBasePc_Save *m_0;
};

struct Unk_SecretBaseMyBasePc_Game {
    u8 pad_0[0x1c];
    Unk_SecretBaseMyBasePc_SaveHolder *m_1C;
};

struct Unk_SecretBaseMyBasePc_Base {
    u8 pad_0[0x1c];
    void *m_1C;
    u8 pad_20[0xc];
    void *m_2C;
};

struct Unk_SecretBaseMyBasePc_Field {
    u8 pad_0[0x1a0];
    Unk_SecretBaseMyBasePc_Base *m_1A0;
};

struct Unk_SecretBaseMyBasePc_Menu {
    u8 pad_0[0x7c];
    void *m_7C;
};

struct Unk_SecretBaseMyBasePc_Ui {
    u8 pad_0[0x60];
    Unk_SecretBaseMyBasePc_Menu *m_60;
    void *m_64;
};

struct Unk_SecretBaseMyBasePc_Work {
    u8 pad_0[0x4c];
    void *m_4C;
    u8 pad_50[0x12];
    u16 m_62;
    void *m_64;
    u8 pad_68[0x4];
    Unk_SecretBaseMyBasePc_Field *m_6C;
    Unk_SecretBaseMyBasePc_Game *m_70;
    Unk_SecretBaseMyBasePc_Ui *m_74;
    void *m_78;
};

struct Unk_SecretBaseMyBasePc_List {
    u8 pad_0[0x4];
    Unk_SecretBaseMyBasePc_Work *m_4;
    void *m_8;
    void *m_C;
    u8 m_10;
    u8 pad_11[0x3];
    void *m_14[12];
    void *m_44[12];
    s32 m_74[12];
    bool m_A4[12];
    s32 m_B0;
};
#endif
