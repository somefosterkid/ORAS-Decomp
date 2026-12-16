#ifndef HOIST_UNK_004E73C4_H
#define HOIST_UNK_004E73C4_H

#include "types.h"
#include "main/Unk_004E73C4_Part.h"

class Unk_004E73C4 {
    u8 unk_0[0x70];
    Unk_004E73C4_Part m_part;
public:
    Unk_004E73C4_Part* sub_004E73C4();
};

#endif
