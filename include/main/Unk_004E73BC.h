#ifndef HOIST_UNK_004E73BC_H
#define HOIST_UNK_004E73BC_H

#include "types.h"
#include "main/Unk_004E73BC_Part.h"

class Unk_004E73BC {
    u8 unk_0[0x70];
    Unk_004E73BC_Part m_part;
public:
    Unk_004E73BC_Part* sub_004E73BC();
};

#endif
