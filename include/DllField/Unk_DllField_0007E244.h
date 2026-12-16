#ifndef HOIST_UNK_DLLFIELD_0007E244_H
#define HOIST_UNK_DLLFIELD_0007E244_H

#include "types.h"

struct Unk_DllField_0007E244 {
    u8 unk_0[0x30];
    u16 m_count;
    u8 unk_32[0x12];
    void** m_items;

    bool f_DllField_0007E244();
};

#endif
