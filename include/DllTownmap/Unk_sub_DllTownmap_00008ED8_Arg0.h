#ifndef INCLUDE_DLLTOWNMAP_UNK_SUB_DLLTOWNMAP_00008ED8_ARG0_H
#define INCLUDE_DLLTOWNMAP_UNK_SUB_DLLTOWNMAP_00008ED8_ARG0_H
#include "types.h"

struct Unk_sub_DllTownmap_00008ED8_ptrA8 {
    u8 pad_0[8];
    void *m_8;
};

struct Unk_sub_DllTownmap_00008ED8_Arg0 {
    u8 pad_0[0x5c];
    void *m_5c;
    u8 pad_60[0x1c];
    s32 m_7c[2];
    void *m_84;
    u8 pad_88[0xc];
    void *m_94;
    void *m_98;
    u8 pad_9c[0xc];
    Unk_sub_DllTownmap_00008ED8_ptrA8 *m_a8;
    u8 m_ac;
    u8 m_ad;
    u8 m_ae;
    u8 pad_af[0x3219];
    u8 m_32c8;
    u8 pad_32c9[0x1a53];
    void *m_4d1c;
    u8 pad_4d20[0x15e0];
    u16 m_6300;
    u8 m_6302;
    u8 m_6303;
    u8 m_6304;
    u8 m_6305;
};

struct Unk_DllTownmap_0000E004_Area {
    s32 m_0;
    u8 pad_4[0x18];
};

struct Unk_DllTownmap_0000E004_Item {
    s32 m_0;
    s32 m_4;
};

struct Unk_DllTownmap_0000E004_Group {
    u8 pad_0[0x10];
    Unk_DllTownmap_0000E004_Item m_10[6];
};

struct Unk_DllTownmap_0000E004 {
    Unk_DllTownmap_0000E004_Area m_0[5];
    Unk_DllTownmap_0000E004_Group m_8c[5];
};

struct Unk_sub_DllTownmap_00000718_Out {
    f32 x;
    f32 y;
};

#endif
