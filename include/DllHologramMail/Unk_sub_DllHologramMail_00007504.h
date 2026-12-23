#ifndef DLLHOLOGRAMMAIL_UNK_SUB_DLLHOLOGRAMMAIL_00007504_H
#define DLLHOLOGRAMMAIL_UNK_SUB_DLLHOLOGRAMMAIL_00007504_H

#include "types.h"

struct Unk_HmMailEntry_00007504 {
    u8 pad_0[8];
    u8 m_8;
    u8 pad_9[7];
    void *m_10;
};

struct Unk_HmMailEntryList_00007504 {
    u8 pad_0[0xC];
    Unk_HmMailEntry_00007504 *m_c[4];
    u32 m_1c;
};

struct Unk_sub_DllHologramMail_00007504_Arg0 {
    u8 pad_0[0x58];
    void *m_58;
    u8 pad_5c[0x28];
    void *m_84;
    u8 pad_88[4];
    Unk_HmMailEntryList_00007504 *m_8c;
    void *m_90;
    u8 pad_94[4];
    s32 m_98;
    u8 pad_9c[0xD];
    u8 m_a9;
    u8 pad_aa[0xA];
    void *m_b4;
};

#endif
