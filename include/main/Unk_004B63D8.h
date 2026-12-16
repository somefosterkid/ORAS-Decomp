#ifndef HOIST_UNK_004B63D8_H
#define HOIST_UNK_004B63D8_H

#include "types.h"
#include "main/Unk_004B63D8_Part.h"

class Unk_004B63D8 {
    u8 unk_0[0x3C];
    Unk_004B63D8_Part m_part;
public:
    Unk_004B63D8_Part* sub_004B63D8();
};

#endif
