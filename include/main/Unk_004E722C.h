#ifndef HOIST_UNK_004E722C_H
#define HOIST_UNK_004E722C_H

#include "types.h"
#include "main/Unk_004E722C_Part.h"

class Unk_004E722C {
    u8 unk_0[0x60];
    Unk_004E722C_Part m_part;
public:
    Unk_004E722C_Part* sub_004E722C();
};

#endif
