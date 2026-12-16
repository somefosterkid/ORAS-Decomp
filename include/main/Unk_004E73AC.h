#ifndef HOIST_UNK_004E73AC_H
#define HOIST_UNK_004E73AC_H

#include "types.h"
#include "main/Unk_004E73AC_Part.h"

class Unk_004E73AC {
    u8 unk_0[0x70];
    Unk_004E73AC_Part m_part;
public:
    Unk_004E73AC_Part* sub_004E73AC();
};

#endif
