#ifndef MAIN_UNK_SUB_MAIN_001E5D54_H
#define MAIN_UNK_SUB_MAIN_001E5D54_H
#include "types.h"
struct CroSceneOwner;
struct Unk_sub_main_001E5D54_Count {
    u32 m_0;
    u32 m_4;
    s32 m_8;
};
struct Unk_sub_main_001E5D54_Obj {
    u8 m_pad0[0xae1];
    u8 m_ae1;
    u8 m_padae2[0xb40 - 0xae2];
    Unk_sub_main_001E5D54_Count m_b40;
    Unk_sub_main_001E5D54_Count m_b4c;
    u8 m_padb58[0xb7c - 0xb58];
    u8 m_b7c;
    u8 m_padb7d[3];
    u32 m_b80;
};
struct Unk_sub_main_001E5D54_Request {
    Unk_sub_main_001E5D54_Count *m_0;
    Unk_sub_main_001E5D54_Count *m_4;
    u32 m_8;
    u32 m_c;
    s32 *m_10;
    union {
        u32 m_14;
        u8 m_14b;
    };
    u32 m_18;
    u32 m_1c;
    union {
        u32 m_20;
        u8 m_20b;
    };
};
struct Unk_sub_main_001E5D54_Self {
    u8 m_pad0[0x18];
    u8 m_18;
    Unk_sub_main_001E5D54_Obj *m_1c;
    u16 m_20;
    s32 m_24;
    s32 m_28;
    Unk_sub_main_001E5D54_Request m_2c;
};
struct Unk_sub_main_001E5D54_Arg1 {
    u8 m_pad0[0x14];
    CroSceneOwner *m_14;
    void *m_18;
};
struct Unk_sub_main_001E5D54_Global {
    u8 m_pad0[0x24];
    void *m_24;
};
class Unk_sub_main_001E5D54_Ui {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(s32 a1, s32 a2, s32 a3);
    virtual void vf7();
};
#endif
