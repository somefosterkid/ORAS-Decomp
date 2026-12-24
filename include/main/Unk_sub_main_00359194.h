#ifndef INCLUDE_UNK_SUB_MAIN_00359194_H
#define INCLUDE_UNK_SUB_MAIN_00359194_H
#include "types.h"
struct Unk_InputDevice;
struct Unk_InputTouch;
struct Unk_InputPad;
struct Unk_sub_main_00359194_Listener {
    virtual void v_0();
    virtual void v_4();
    virtual void v_8();
    virtual void v_c(s32 arg, u32 from, u32 to);
};
struct Unk_sub_main_00359194_Entry {
    u32 m_0;
    u8 pad_4[0x18];
};
struct Unk_sub_main_00359194 {
    u8 pad_0[4];
    s32 m_4;
    Unk_sub_main_00359194_Entry *m_8;
    u8 pad_c[4];
    s32 m_10;
    u32 m_14;
    u32 m_18;
    f32 m_1c;
    f32 m_20;
    u8 pad_24[4];
    f32 m_28;
    u8 pad_2c[4];
    s32 m_30;
    u8 m_34;
    u8 pad_35;
    u8 m_36;
    u8 m_37;
    s32 m_38;
    s32 m_3c;
    s32 m_40;
    Unk_sub_main_00359194_Listener *m_44;
    s32 m_48;
    Unk_InputDevice *m_4c;
    void *m_50;
    f32 m_54;
    f32 m_58;
    f32 m_5c;
    f32 m_60;
    f32 m_64;
    u8 pad_68[8];
    s32 m_70;
    u8 m_74;
    u8 pad_75[3];
    void *m_78;
    s32 *m_7c;
    u8 pad_80[4];
    u16 m_84;
    u16 m_86;
    u8 pad_88[4];
    u16 m_8c;
    u16 m_8e;
    s32 m_90;
    s32 m_94;
    f32 m_98;
    u8 m_9c;
    u8 pad_9d[0x1b];
    u8 m_b8;
    u8 pad_b9[0xf];
    s32 m_c8;
    u8 pad_cc[8];
    u8 m_d4;
    u8 m_d5;
    u8 m_d6;
    u8 pad_d7;
    s32 m_d8;
    u8 pad_dc[2];
    u8 m_de;
};
#endif
