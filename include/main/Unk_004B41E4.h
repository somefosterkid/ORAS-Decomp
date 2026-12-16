#ifndef HOIST_UNK_004B41E4_H
#define HOIST_UNK_004B41E4_H

#include "types.h"
#include "main/Unk_004B41E4_Part.h"

class Unk_004B41E4 {
    u8 unk_0[0x10];
    Unk_004B41E4_Part m_part;
public:
    Unk_004B41E4_Part* sub_004B41E4();
};

#endif
