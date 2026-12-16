#ifndef HOIST_UNK_0008AE90_H
#define HOIST_UNK_0008AE90_H

#include "types.h"
#include "Vec3.h"

struct Unk_0008AE90 {
    u8 unk_0[0x4E0];
    bool m_set;
    u8 unk_4E1[0xF];
    Vec3 m_pos;
    void f_DllField_0008AE90(const Vec3& pos);
};

#endif
