#ifndef HOIST_UNK_004E7698_H
#define HOIST_UNK_004E7698_H

#include "types.h"
#include "main/Unk_004E7698_Part.h"

class Unk_004E7698 {
    u8 unk_0[0x8];
    Unk_004E7698_Part m_part;
public:
    Unk_004E7698_Part* sub_004E7698();
};

#endif
