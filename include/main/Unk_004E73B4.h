#ifndef HOIST_UNK_004E73B4_H
#define HOIST_UNK_004E73B4_H

#include "types.h"
#include "main/Unk_004E73B4_Part.h"

class Unk_004E73B4 {
    u8 unk_0[0x8];
    Unk_004E73B4_Part m_part;
public:
    Unk_004E73B4_Part* sub_004E73B4();
};

#endif
