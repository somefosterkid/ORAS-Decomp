#ifndef HOIST_UNK_002FD240_H
#define HOIST_UNK_002FD240_H

#include "types.h"
#include "main/Unk_002FD240_Part.h"

class Unk_002FD240 {
    u8 unk_0[0x3C];
    Unk_002FD240_Part m_part;
public:
    Unk_002FD240_Part* sub_002FD240();
};

#endif
