#pragma once
#include "types.h"

struct Unk_DllBoxIdEntry {
    u32 m_00;
    u32 m_04;
    u32 m_08;
};

struct Unk_DllBoxIdTable {
    Unk_DllBoxIdEntry* m_00;
    u32 m_04;
};

struct Unk_DllBoxIdHolder {
    u8 m_00[0x24];
    Unk_DllBoxIdTable* m_24;
};
