#ifndef HOIST_UNK_004B41D4_H
#define HOIST_UNK_004B41D4_H

#include "types.h"
#include "main/Unk_004B41D4_Part.h"

class Unk_004B41D4 {
    u8 unk_0[0xBC];
    Unk_004B41D4_Part m_part;
public:
    Unk_004B41D4_Part* sub_004B41D4();
};

#endif
