#ifndef UNK_KEYLIST004C5AE0_H
#define UNK_KEYLIST004C5AE0_H

#include "types.h"

// List of 0x1C-byte entries looked up by the id at m_18.
struct Unk_KeyEntry004C5AE0 {
    s32 m_00[6];
    s32 m_18;
};

struct Unk_KeyList004C5AE0 {
    s32 m_00;
    Unk_KeyEntry004C5AE0 *m_04;
    s32 m_08;
    u32 m_0C;
};

#endif
