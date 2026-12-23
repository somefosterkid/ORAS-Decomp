#ifndef INCLUDE_UNK_DLLSANGOZUKAN_STRUCT_00020E90_H
#define INCLUDE_UNK_DLLSANGOZUKAN_STRUCT_00020E90_H
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_struct_0000AC48.h"

struct Unk_DllSangoZukan_00020E90_Entry {
    u16 m_0;
    u8 m_2;
    u8 m_3;
    s8 m_4;
};

struct Unk_DllSangoZukan_00020E90_Target {
    u8 m_0;
};

struct Unk_DllSangoZukan_00020E90_Owner {
    u8 m_0[0x13648];
    Unk_DllSangoZukan_00020E90_Target m_13648;
};

struct Unk_DllSangoZukan_00020E90_Holder {
    Unk_DllSangoZukan_00020E90_Owner *m_0;
};

struct Unk_DllSangoZukan_00020E90_Link {
    void *m_0;
    u8 m_4[0xc];
    Unk_DllSangoZukan_00020E90_Holder *m_10;
    u8 m_14[0x30];
    void *m_44;
    u8 m_48[4];
    s32 m_4c;
    u8 m_50[0xb82];
    u8 m_bd2;
    u8 m_bd3[0x21];
    u8 m_bf4;
};

struct Unk_DllSangoZukan_struct_00020E90 {
    u8 m_0[0x18];
    Unk_DllSangoZukan_00020E90_Link *m_18;
    u8 m_1c[0x20];
    void *m_3c;
    u8 m_40[0xc];
    Unk_DllSangoZukan_00020E90_Entry m_4c;
    u8 m_52[0x59a];
    s16 m_5ec;
    s16 m_5ee;
    u8 m_5f0[0x6c];
    s32 m_65c;
    u8 m_660[0xd];
    s8 m_66d;
    u8 m_66e;
    u8 m_66f[0x3d];
    Unk_DllSangoZukan_struct_0000AC48 *m_6ac;
    s32 m_6b0;
};

#endif
