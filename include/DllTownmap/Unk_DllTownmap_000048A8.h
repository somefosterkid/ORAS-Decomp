#ifndef DLLTOWNMAP_UNK_DLLTOWNMAP_000048A8_H
#define DLLTOWNMAP_UNK_DLLTOWNMAP_000048A8_H

#include "types.h"

struct Unk_DllTownmap_000048A8_Entry {
    u32 m_0;
    u32 m_4;
    u16 m_8;
    u8 m_a;
    u8 m_b;
    u8 m_c;
    u16 m_e[13];
};

struct Unk_DllTownmap_000048A8_Record {
    u8 m_0;
    u16 m_2;
    u8 pad_4[0x216];
    u16 m_21a[13];
    u8 pad_234[0xdc];
};

struct Unk_DllTownmap_000048A8_Info {
    u8 pad_0[0x321];
    u8 m_321;
    u8 pad_322[0xbe];
};

struct Unk_DllTownmap_000048A8_Item {
    u8 pad_0[0x10];
    u16 m_10;
};

struct Unk_DllTownmap_000048A8_Env {
    void *m_0;
    void *m_4;
};

struct Unk_DllTownmap_000048A8_Self {
    u8 pad_0[0x80];
    void *m_80;
    u8 pad_84[0x24];
    void *m_a8;
    void *m_ac;
    Unk_DllTownmap_000048A8_Env *m_b0;
    u8 pad_b4[4];
    Unk_DllTownmap_000048A8_Entry m_b8[31];
    u32 m_590;
};

#endif
