#ifndef HOIST_UNK_002FD260_H
#define HOIST_UNK_002FD260_H

#include "types.h"
#include "main/Unk_002FD260_Part.h"

class Unk_002FD260 {
    u8 unk_0[0x2C];
    Unk_002FD260_Part m_part;
public:
    Unk_002FD260_Part* sub_002FD260();
};

#endif
