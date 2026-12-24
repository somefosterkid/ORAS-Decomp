#ifndef DLLFIELDEVENTSECRETBASEMYBASEPC_UNK_SUB_00003460_H
#define DLLFIELDEVENTSECRETBASEMYBASEPC_UNK_SUB_00003460_H
#include "types.h"
#include "Vec3.h"

struct Unk_00003460_Data {
    u32 unk_0;
    u16 unk_4;
};

struct Unk_00003460_Entry {
    u32 unk_0;
    Unk_00003460_Data *m_4;
};

struct Unk_00003460_Info {
    Vec3 pos;
    u32 unk_C[2];
};

struct Unk_00003460_Target {
    u8 unk_0[0x2C];
    s32 m_2C;
    void *m_30;
};

struct Unk_00003460_Holder {
    u8 unk_0[0x1A0];
    Unk_00003460_Target *m_1A0;
};

struct Unk_00003460_Sub60 {
    u8 unk_0[0x7C];
    void *m_7C;
};

struct Unk_00003460_Model {
    u8 unk_0[0x60];
    Unk_00003460_Sub60 *m_60;
    void *m_64;
};

struct Unk_00003460_Owner {
    u8 unk_0[0x2C];
    s32 m_2C;
    s32 m_30;
    u8 unk_34[0x14];
    void *m_48;
    u8 unk_4C[0x18];
    void *m_64;
    u8 unk_68[0x4];
    Unk_00003460_Holder *m_6C;
    u8 unk_70[0x4];
    Unk_00003460_Model *m_74;
    void *m_78;
};

struct Unk_00003460_Self {
    u32 unk_0;
    Unk_00003460_Owner *m_4;
    void *m_8;
    void *m_C;
    u8 m_10;
    u8 m_11;
    u8 m_12;
};
#endif
