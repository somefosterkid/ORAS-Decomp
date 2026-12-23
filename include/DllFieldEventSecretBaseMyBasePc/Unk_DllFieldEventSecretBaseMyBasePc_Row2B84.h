#ifndef UNK_DLLFIELDEVENTSECRETBASEMYBASEPC_ROW2B84_H
#define UNK_DLLFIELDEVENTSECRETBASEMYBASEPC_ROW2B84_H
#include "types.h"

struct Unk_DllFieldEventSecretBaseMyBasePc_Vec3 {
    f32 x;
    f32 y;
    f32 z;
    Unk_DllFieldEventSecretBaseMyBasePc_Vec3(f32 x_, f32 y_, f32 z_) {
        x = x_;
        y = y_;
        z = z_;
    }
};

struct Unk_DllFieldEventSecretBaseMyBasePc_Chara {
    u8 pad_0[4];
    u16 m_4;
    u8 pad_6[0x46];
    void *m_4c;
};

struct Unk_DllFieldEventSecretBaseMyBasePc_Entry {
    u32 m_0;
    Unk_DllFieldEventSecretBaseMyBasePc_Chara *m_4;
};

struct Unk_DllFieldEventSecretBaseMyBasePc_Mgr {
    u8 pad_0[0x140];
    u16 m_140;
};

struct Unk_DllFieldEventSecretBaseMyBasePc_Work {
    u8 pad_0[0x1c];
    void *m_1c;
    u8 pad_20[0xc];
    void *m_2c;
    void *m_30;
};

struct Unk_DllFieldEventSecretBaseMyBasePc_Sys {
    u8 pad_0[0x1a0];
    Unk_DllFieldEventSecretBaseMyBasePc_Work *m_1a0;
};

struct Unk_DllFieldEventSecretBaseMyBasePc_SaveData {
    u8 pad_0[0x20400];
    u8 m_20400;
};

struct Unk_DllFieldEventSecretBaseMyBasePc_SaveHolder {
    Unk_DllFieldEventSecretBaseMyBasePc_SaveData *m_0;
};

struct Unk_DllFieldEventSecretBaseMyBasePc_Data {
    u8 pad_0[0x1c];
    Unk_DllFieldEventSecretBaseMyBasePc_SaveHolder *m_1c;
};

struct Unk_DllFieldEventSecretBaseMyBasePc_Field {
    u8 pad_0[0x60];
    void *m_60;
    void *m_64;
};

struct Unk_DllFieldEventSecretBaseMyBasePc_Owner {
    u8 pad_0[0x2c];
    s32 m_2c;
    s32 m_30;
    u32 m_34;
    s32 m_38;
    s32 m_3c;
    u8 pad_40[8];
    Unk_DllFieldEventSecretBaseMyBasePc_Mgr *m_48;
    u8 pad_4c[0x20];
    Unk_DllFieldEventSecretBaseMyBasePc_Sys *m_6c;
    Unk_DllFieldEventSecretBaseMyBasePc_Data *m_70;
    Unk_DllFieldEventSecretBaseMyBasePc_Field *m_74;
    u8 pad_78[0x10];
    u8 m_88;
};

struct Unk_DllFieldEventSecretBaseMyBasePc_Self {
    void *m_0;
    Unk_DllFieldEventSecretBaseMyBasePc_Owner *m_4;
    u8 m_8;
    u8 pad_9[7];
    s32 m_10;
    s32 m_14;
    u8 m_18;
};

struct Unk_DllFieldEventSecretBaseMyBasePc_Key {
    u32 m_0;
    u32 m_4;
};

#endif
