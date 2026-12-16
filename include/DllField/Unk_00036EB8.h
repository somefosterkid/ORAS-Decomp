#ifndef HOIST_UNK_00036EB8_H
#define HOIST_UNK_00036EB8_H

#include "types.h"
#include "Vec3.h"

struct Unk_00036EB8 {
    u8 unk_0[0xCC];
    bool m_set;
    u8 unk_CD[0x3];
    Vec3 m_pos;
    void f_DllField_00036EB8(const Vec3& pos);
};

#endif
