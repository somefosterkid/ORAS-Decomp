#ifndef HOIST_UNK_004EDC3C_H
#define HOIST_UNK_004EDC3C_H

#include "types.h"
#include "main/Unk_004EDC3C_Part.h"

class Unk_004EDC3C {
    u8 unk_0[0xB4];
    Unk_004EDC3C_Part m_part;
public:
    Unk_004EDC3C_Part* sub_004EDC3C();
};

#endif
