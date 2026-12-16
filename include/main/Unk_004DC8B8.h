#ifndef HOIST_UNK_004DC8B8_H
#define HOIST_UNK_004DC8B8_H

#include "types.h"
#include "main/Unk_004DC8B8_Part.h"

class Unk_004DC8B8 {
    u8 unk_0[0xE8];
    Unk_004DC8B8_Part m_part;
public:
    Unk_004DC8B8_Part* sub_004DC8B8();
};

#endif
