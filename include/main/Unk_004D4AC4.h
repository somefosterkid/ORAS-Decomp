#ifndef HOIST_UNK_004D4AC4_H
#define HOIST_UNK_004D4AC4_H

#include "types.h"
#include "main/Unk_004D4AC4_Part.h"

class Unk_004D4AC4 {
    u8 unk_0[0x10];
    Unk_004D4AC4_Part m_part;
public:
    Unk_004D4AC4_Part* sub_004D4AC4();
};

#endif
