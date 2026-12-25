#pragma once
// A list of pokemon ids held as words, walked by 00029794.
#include "types.h"

struct BtlIdList {
    u8 m_0[0x108];
    u32 m_id[83];       // +0x108
    u32 m_count;        // +0x254
};
