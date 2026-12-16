#ifndef HOIST_UNK_00407C40_H
#define HOIST_UNK_00407C40_H

#include "types.h"
#include "main/Unk_00407C40_Part.h"

class Unk_00407C40 {
    u8 unk_0[0x3C];
    Unk_00407C40_Part m_part;
public:
    Unk_00407C40_Part* sub_00407C40();
};

#endif
