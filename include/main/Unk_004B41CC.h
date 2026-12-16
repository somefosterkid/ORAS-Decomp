#ifndef HOIST_UNK_004B41CC_H
#define HOIST_UNK_004B41CC_H

#include "types.h"
#include "main/Unk_004B41CC_Part.h"

class Unk_004B41CC {
    u8 unk_0[0x4C];
    Unk_004B41CC_Part m_part;
public:
    Unk_004B41CC_Part* sub_004B41CC();
};

#endif
