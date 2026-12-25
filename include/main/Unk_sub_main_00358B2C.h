#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_00358B2C_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_00358B2C_H
#include "types.h"
struct Unk_sub_main_00358B2C_Entry {
    s32 m_0;
    s32 m_4;
    u32 m_8;
    u8 pad_c[0xC];
    s32 m_18;  // +0x18, a layout pane of the row (0x0035B784)
};
struct Unk_sub_main_00358B2C_Listener {
    virtual void vf0();
    virtual void vf1(s32 a, Unk_sub_main_00358B2C_Entry *entries, s32 row, u32 value);
};
struct Unk_sub_main_00358B2C {
    u8 pad_0[4];
    void *m_4;
    Unk_sub_main_00358B2C_Entry *m_8;
    u32 m_c;
    s32 m_10;
    u32 m_14;
    s32 m_18;
    f32 m_1c;
    f32 m_20;
    f32 m_24;
    f32 m_28;
    u8 pad_2c[9];
    u8 m_35;
    u8 pad_36[0xE];
    Unk_sub_main_00358B2C_Listener *m_44;
    s32 m_48;
    void *m_4c;
    void *m_50;
    f32 m_54;
    f32 m_58;
    f32 m_5c;
    f32 m_60;
    f32 m_64;
    f32 m_68;
    u8 pad_6c[4];
    s32 m_70;
    u8 pad_74[4];
    void *m_78;
    s32 *m_7c;  // one entry per row
    u8 pad_80[6];
    s16 m_86;
    u8 pad_88[6];
    s16 m_8e;
    u8 pad_90[4];
    s32 m_94;
    u8 pad_98[0x20];
    u8 m_b8;
    u8 pad_b9[0xF];
    s32 m_c8;
    u8 pad_cc[9];
    u8 m_d5;
    u8 pad_d6[7];
    u8 m_dd;
    u8 m_de;
};
#endif
