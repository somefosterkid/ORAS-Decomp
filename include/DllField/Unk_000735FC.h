#ifndef HOIST_UNK_000735FC_H
#define HOIST_UNK_000735FC_H

#include "types.h"
#include "Vec3.h"

struct Unk_000735FC {
    u8 unk_0[0x28];
    Vec3 m_pos;
    u8 unk_34[0x83];
    u8 m_flags;
    void f_DllField_000735FC(const Vec3& pos);
};

#endif
