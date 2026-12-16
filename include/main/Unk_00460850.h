#ifndef HOIST_UNK_00460850_H
#define HOIST_UNK_00460850_H

#include "types.h"
#include "main/Unk_00460850_Part.h"

class Unk_00460850 {
    u8 unk_0[0x8];
    Unk_00460850_Part m_part;
public:
    Unk_00460850_Part* sub_00460850();
};

#endif
