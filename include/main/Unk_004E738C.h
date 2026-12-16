#ifndef HOIST_UNK_004E738C_H
#define HOIST_UNK_004E738C_H

#include "types.h"
#include "main/Unk_004E738C_Part.h"

class Unk_004E738C {
    u8 unk_0[0x70];
    Unk_004E738C_Part m_part;
public:
    Unk_004E738C_Part* sub_004E738C();
};

#endif
