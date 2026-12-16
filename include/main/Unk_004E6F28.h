#ifndef HOIST_UNK_004E6F28_H
#define HOIST_UNK_004E6F28_H

#include "types.h"
#include "main/Unk_004E6F28_Part.h"

class Unk_004E6F28 {
    u8 unk_0[0x28];
    Unk_004E6F28_Part m_part;
public:
    Unk_004E6F28_Part* sub_004E6F28();
};

#endif
