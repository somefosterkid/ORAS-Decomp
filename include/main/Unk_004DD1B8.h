#ifndef HOIST_UNK_004DD1B8_H
#define HOIST_UNK_004DD1B8_H

#include "types.h"
#include "main/Unk_004DD1B8_Part.h"

class Unk_004DD1B8 {
    u8 unk_0[0xE8];
    Unk_004DD1B8_Part m_part;
public:
    Unk_004DD1B8_Part* sub_004DD1B8();
};

#endif
