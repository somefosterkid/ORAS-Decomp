#ifndef INCLUDE_UNK_DLLFIELD_000D975C_TABLE_H
#define INCLUDE_UNK_DLLFIELD_000D975C_TABLE_H

#include "types.h"

// one entry of the six-entry table at +0x8 that sub_DllField_000D975C searches by the u16 at +0x8
struct Unk_DllField_000D975C_Entry {
    u8 m_0;
    u8 pad_1[0x7];
    u16 m_8;
    u8 pad_a[0x2];
};

// the object sub_DllField_000D975C searches; only the table is named
struct Unk_DllField_000D975C_Table {
    u8 pad_0[0x8];
    Unk_DllField_000D975C_Entry m_8[0x6];
};

#endif
