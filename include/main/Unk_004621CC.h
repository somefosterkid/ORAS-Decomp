#ifndef HOIST_UNK_004621CC_H
#define HOIST_UNK_004621CC_H

#include "types.h"
#include "main/Unk_004621CC_Part.h"

class Unk_004621CC {
    u8 unk_0[0x4];
    Unk_004621CC_Part m_part;
public:
    Unk_004621CC_Part* sub_004621CC();
};

#endif
