#ifndef HOIST_UNK_004E5200_H
#define HOIST_UNK_004E5200_H

#include "types.h"
#include "main/Unk_004E5200_Part.h"

class Unk_004E5200 {
    u8 unk_0[0x140];
    Unk_004E5200_Part m_part;
public:
    Unk_004E5200_Part* sub_004E5200();
};

#endif
