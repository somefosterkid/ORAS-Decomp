#ifndef HOIST_UNK_00460ACC_H
#define HOIST_UNK_00460ACC_H

#include "types.h"
#include "main/Unk_00460ACC_Part.h"

class Unk_00460ACC {
    u8 unk_0[0x4];
    Unk_00460ACC_Part m_part;
public:
    Unk_00460ACC_Part* sub_00460ACC();
};

#endif
