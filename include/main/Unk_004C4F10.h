#ifndef HOIST_UNK_004C4F10_H
#define HOIST_UNK_004C4F10_H

#include "types.h"
#include "main/Unk_004C4F10_Part.h"

class Unk_004C4F10 {
    u8 unk_0[0x8];
    Unk_004C4F10_Part m_part;
public:
    Unk_004C4F10_Part* sub_004C4F10();
};

#endif
