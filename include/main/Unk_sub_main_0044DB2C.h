#ifndef INCLUDE_UNK_SUB_MAIN_0044DB2C_H
#define INCLUDE_UNK_SUB_MAIN_0044DB2C_H
#include "types.h"
#include "main/Unk_sub_main_003A50F4_Arg0.h"
struct Unk_sub_main_0044DB2C_Rec {
    u8 pad_0[0x10];
    u32 m_10;
    u8 pad_14[0x9C - 0x14];
};
struct Unk_sub_main_0044DB2C_Table {
    u8 pad_0[0xC];
    Unk_sub_main_0044DB2C_Rec *m_c;
    u32 m_10;
};
struct Unk_sub_main_0044DB2C {
    u8 m_0;
    Unk_sub_main_003A50F4_Arg0 *m_4;
    u8 pad_8[8];
    Unk_sub_main_0044DB2C_Table *m_10;
};
struct Unk_sub_main_0044DB2C_Sound {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual s32 vf5();
};
struct Unk_sub_main_0044DB2C_Ref {
    Unk_sub_main_0044DB2C_Sound *m_0;
    u32 m_4;
};
struct Unk_sub_main_0044DB2C_Info {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
};
#endif
