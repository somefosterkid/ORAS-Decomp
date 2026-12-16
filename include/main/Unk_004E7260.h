#ifndef HOIST_UNK_004E7260_H
#define HOIST_UNK_004E7260_H

#include "types.h"
#include "main/Unk_004E7260_Part.h"

class Unk_004E7260 {
    u8 unk_0[0x70];
    Unk_004E7260_Part m_part;
public:
    Unk_004E7260_Part* sub_004E7260();
};

#endif
