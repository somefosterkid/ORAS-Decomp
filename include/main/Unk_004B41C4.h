#ifndef HOIST_UNK_004B41C4_H
#define HOIST_UNK_004B41C4_H

#include "types.h"
#include "main/Unk_004B41C4_Part.h"

class Unk_004B41C4 {
    u8 unk_0[0x8C];
    Unk_004B41C4_Part m_part;
public:
    Unk_004B41C4_Part* sub_004B41C4();
};

#endif
