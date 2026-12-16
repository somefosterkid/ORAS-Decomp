#ifndef HOIST_UNK_004B4220_H
#define HOIST_UNK_004B4220_H

#include "types.h"
#include "main/Unk_004B4220_Part.h"

class Unk_004B4220 {
    u8 unk_0[0x2C];
    Unk_004B4220_Part m_part;
public:
    Unk_004B4220_Part* sub_004B4220();
};

#endif
