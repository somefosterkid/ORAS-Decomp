#ifndef HOIST_UNK_004B63E0_H
#define HOIST_UNK_004B63E0_H

#include "types.h"
#include "main/Unk_004B63E0_Part.h"

class Unk_004B63E0 {
    u8 unk_0[0x5C];
    Unk_004B63E0_Part m_part;
public:
    Unk_004B63E0_Part* sub_004B63E0();
};

#endif
