#ifndef HOIST_UNK_1EF894_H
#define HOIST_UNK_1EF894_H

#include "types.h"

struct Unk_1EF894 {
    void* m_00;
    u16 m_04[6];
    u16 m_10[6];
    u16 m_1c;
    bool sub_001EF894();
    bool sub_001EF8B0(u16 id, u16* out, s32 flag);
};

#endif
