#pragma once
#include "types.h"

// Unknown class (function 0x0046850C): loads a set of entries from a data block; error text at +0x180.
struct Unk_0046850C_Slot {
    s32 m_00;
    void *m_04;
    s32 m_08;
    s32 m_0C;
    s32 m_10;
    s32 m_14;
};

struct Unk_0046850C {
    Unk_0046850C_Slot m_slots[16];
    char m_180[0x100];
    s32 m_280;
    s32 m_284;
    s32 m_288;
    u8 m_28C;
};

struct Unk_0046850C_Source {
    u32 m_00;
    u16 *m_04;
    s32 m_08;
    s32 m_0C;
};

struct Unk_0046850C_Entry {
    u32 m_00;
    s32 m_04;
    u32 m_08;
    s32 m_0C;
    s32 m_10;
    u8 m_14[8];
    s32 m_1C;
    s32 m_20;
    u8 m_24;
    u8 m_25[6];
    u8 m_2B[5];
};

struct Unk_0046850C_Info {
    s32 m_00;
    Unk_0046850C_Entry *m_04;
    u32 m_08;
    void *m_0C;
    u8 m_10;
    void SetAll(s32 value) {
        for (s32 i = 0; i < m_00; i++) {
            m_04[i].m_0C = value;
        }
    }
};
