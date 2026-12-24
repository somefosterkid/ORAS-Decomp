#ifndef DLLFIELD_UNK_DLLFIELD_000C11A8_H
#define DLLFIELD_UNK_DLLFIELD_000C11A8_H
#include "types.h"

class Unk_DllField_000C11A8_Proc {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void *heap);
    virtual s32 vf3(void *heap);
};

struct Unk_DllField_000C11A8_Req {
    u32 m_00;
    u32 m_04;
    u32 m_08;
    u32 m_0c;
    union {
        u32 m_10_word;
        u8 m_10;
    };
    u32 m_14;
    u32 m_18;
    u32 m_1c;
    u32 m_20;
    u32 m_24;
    u32 m_28;
    u32 m_2c;
    u32 m_30;
    u32 m_34;
};

struct Unk_DllField_000C11A8 {
    u8 unk_00[0x8];
    u32 m_08[5];
    void *m_1c;
    Unk_DllField_000C11A8_Proc *m_20;
    u8 unk_24[0x8];
    u32 m_2c;
    u8 unk_30[0xc];
    void *m_3c;
    u8 unk_40[0x28];
    u32 m_68;
    u32 m_6c;
    u32 m_70;
    u8 unk_74[0x14];
    u8 m_88[0x30];
    u8 m_b8[0x10];
    u32 m_c8;
    void *m_cc;
    void *m_d0;
    u8 unk_d4[0x4];
    Unk_DllField_000C11A8_Proc *m_d8;
    u8 unk_dc[0x4];
    Unk_DllField_000C11A8_Req m_e0;
    u32 m_118;
    u8 m_11c;
    u8 m_11d;
    u8 unk_11e;
    u8 m_11f;
    u8 unk_120;
    u8 m_121;
    u8 m_122;
};

struct Unk_DllField_000C11A8_Record {
    u8 unk_00[0x18];
    u32 m_18;
    u32 m_1c_0 : 6;
    u32 m_1c_6 : 1;
    u32 m_1c_7 : 8;
    u32 m_1c_15 : 8;
    u32 m_1c_23 : 1;
    u32 m_1c_24 : 8;
    u16 m_20;
};
#endif
