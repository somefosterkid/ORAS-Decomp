#pragma once
#include "types.h"

// Table of 12 byte entries read by sub_DllField_0004FE54 (shape from its index math)
struct Unk_DllField_0004FE54_Entry {
    u16 m_00;
    u16 m_02;
    u8 m_unk04[8];
};
struct Unk_DllField_0004FE54_Table {
    u8 m_unk000[0x14c];
    Unk_DllField_0004FE54_Entry m_entries[1];
};
