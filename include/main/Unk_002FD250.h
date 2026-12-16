#ifndef HOIST_UNK_002FD250_H
#define HOIST_UNK_002FD250_H

#include "types.h"
#include "main/Unk_002FD250_Part.h"

class Unk_002FD250 {
    u8 unk_0[0x4C];
    Unk_002FD250_Part m_part;
public:
    Unk_002FD250_Part* sub_002FD250();
};

#endif
