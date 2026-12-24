#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_000271F8_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_000271F8_H
#include "types.h"

struct Unk_DllField_Item4C_000271F8 {
    u8 m_0[0x4c];
};

struct Unk_DllField_Slot_000271F8 {
    u8 m_0;
    u8 pad_1[0x2b];
    void *m_2c;
    u8 pad_30[0x99];
    u8 m_c9;
    u8 pad_ca[0x1a];
};

struct Unk_DllField_Entry_000271F8 {
    u16 m_0;
    u8 pad_2[0x2];
    u8 m_4;
    u8 m_5;
    u8 m_6;
    u8 m_7;
    u8 m_8;
    u8 m_9;
    u8 pad_a[0x2];
    u16 m_c[16];
    u8 pad_2c[0x24];
};

struct Unk_DllField_Table_000271F8 {
    u32 m_0;
    Unk_DllField_Entry_000271F8 m_4[1];
};

struct Unk_DllField_Ctx_000271F8 {
    u8 pad_0[0xaf0];
    void *m_af0;
};

struct Unk_DllField_Pair_000271F8 {
    u32 m_0;
    u32 m_4;
};

struct Unk_DllField_Obj_000271F8 {
    u8 pad_0[0xc];
    Unk_DllField_Ctx_000271F8 *m_c;
    u8 pad_10[0x4];
    Unk_DllField_Table_000271F8 *m_14;
    u8 pad_18[0x8];
    Unk_DllField_Item4C_000271F8 *m_20;
    Unk_DllField_Item4C_000271F8 *m_24[16];
    u32 m_64;
    u8 pad_68[0x4];
    u8 m_6c[0x20];
    Unk_DllField_Slot_000271F8 *m_8c;
    u32 m_90;
    u8 pad_94[0x4];
    Unk_DllField_Pair_000271F8 m_98;
};

struct Unk_DllField_Rec_000271F8 {
    u32 m_0;
    u32 m_4;
    u8 m_8;
    u8 m_9;
    u16 m_a;
    Unk_DllField_Item4C_000271F8 *m_c;
    Unk_DllField_Item4C_000271F8 *m_10[16];
    u8 pad_50[0x10];
    u16 m_60;
    u8 m_62;
    u8 m_63;
    u8 *m_64;
};

#endif
