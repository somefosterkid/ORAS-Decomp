#ifndef HOIST_UNK_004E73CC_H
#define HOIST_UNK_004E73CC_H

#include "types.h"
#include "main/Unk_004E73CC_Part.h"

class Unk_004E73CC {
    u8 unk_0[0x70];
    Unk_004E73CC_Part m_part;
public:
    Unk_004E73CC_Part* sub_004E73CC();
};

#endif
