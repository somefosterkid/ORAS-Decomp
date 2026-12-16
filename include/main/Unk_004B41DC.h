#ifndef HOIST_UNK_004B41DC_H
#define HOIST_UNK_004B41DC_H

#include "types.h"
#include "main/Unk_004B41DC_Part.h"

class Unk_004B41DC {
    u8 unk_0[0x30];
    Unk_004B41DC_Part m_part;
public:
    Unk_004B41DC_Part* sub_004B41DC();
};

#endif
