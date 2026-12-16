#ifndef HOIST_UNK_004E9A68_H
#define HOIST_UNK_004E9A68_H

#include "types.h"

struct Unk_004E9A68Data {
    u8 unk_0[0x3d8];
    u8 m_3d8[2];
};

class Unk_004E9A68 {
    u32 unk_0;
    Unk_004E9A68Data* m_4;
public:
    u32 sub_004E9A68(u32 idx);
};

#endif
