#ifndef HOIST_UNK_004E7234_H
#define HOIST_UNK_004E7234_H

#include "types.h"
#include "main/Unk_004E7234_Part.h"

class Unk_004E7234 {
    u8 unk_0[0x70];
    Unk_004E7234_Part m_part;
public:
    Unk_004E7234_Part* sub_004E7234();
};

#endif
