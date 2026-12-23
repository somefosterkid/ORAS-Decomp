#ifndef INCLUDE_UNK_SUB_MAIN_003643A0_H
#define INCLUDE_UNK_SUB_MAIN_003643A0_H
#include "types.h"

// 4-byte value written as an integer by the default setup and copied on as a float
union Unk_Word_003643A0 {
    s32 i;
    f32 f;
};

struct Unk_Cfg_003643A0 {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    Unk_Word_003643A0 m_C;
    Unk_Word_003643A0 m_10;
    Unk_Word_003643A0 m_14;
    Unk_Word_003643A0 m_18;
    Unk_Word_003643A0 m_1C;
    s32 m_20;
};

struct Unk_Elem_003643A0 {
    f32 m_0;
    u8 unk_4[0x2C];
    f32 m_30;
    f32 m_34;
    f32 m_38;
    u8 unk_3C[0x24];
    f32 m_60;
};

struct Unk_Info_003643A0 {
    s32 m_0;
    u8 m_4;
};

struct Unk_Desc_003643A0 {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_C;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    s32 m_1C;
    s32 m_20;
    s32 m_24;
    Unk_Info_003643A0 *m_28;
    s32 m_2C;
    s32 m_30;
    Unk_Elem_003643A0 *m_34;
    s32 m_38;
    s32 m_3C;
};

struct Unk_Env_003643A0 {
    u32 m_0;
    void *m_4;
    u32 m_8;
    void *m_C;
    void *m_10;
};

struct Unk_Model_003643A0 {
    u8 unk_0[0x54];
};

struct Unk_Anim_003643A0 {
    u8 unk_0[0x40];
};

class Unk_Arc_003643A0 {
public:
    virtual void v00();
    virtual void v04();
    u8 unk_4[0x74];
};

struct Unk_Self_003643A0 {
    u8 unk_0[0x38];
    Unk_Model_003643A0 *m_38;
    Unk_Anim_003643A0 *m_3C;
};
#endif
