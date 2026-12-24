#ifndef DLLFIELD_UNK_DLLFIELD_000CDFFC_H
#define DLLFIELD_UNK_DLLFIELD_000CDFFC_H
#include "types.h"

struct Unk_DllField_000CDFFC_Data {
    u8 unk_00000[0x3418];
    u8 m_3418;
    u8 unk_03419[0x16AB8 - 0x3419];
    u8 m_16ab8;
};

struct Unk_DllField_000CDFFC_Holder {
    u8 unk_00[0x1C];
    Unk_DllField_000CDFFC_Data **m_1c;
};

struct Unk_DllField_000CDFFC_Parent {
    u8 unk_00[0x60];
    Unk_DllField_000CDFFC_Holder *m_60;
};

struct Unk_DllField_000CDFFC {
    u8 unk_00[0x1C];
    Unk_DllField_000CDFFC_Parent *m_1c;
    u8 unk_20[0x70 - 0x20];
    void *m_70;
    u8 unk_74[4];
    void *m_78;
    u8 unk_7c[4];
    u8 m_80;
    u8 unk_81;
    u8 m_82;
    u8 unk_83;
    u16 m_84;
    u16 m_86;
    u8 unk_88[0x98 - 0x88];
    s32 m_98;
    u8 unk_9c[0xD0 - 0x9C];
    s32 m_d0;
    u8 unk_d4[0x110 - 0xD4];
    void *m_110;
};

#endif
