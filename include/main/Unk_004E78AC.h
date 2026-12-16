#ifndef HOIST_UNK_004E78AC_H
#define HOIST_UNK_004E78AC_H

#include "types.h"
#include "main/Unk_004E78AC_Part.h"

class Unk_004E78AC {
    u8 unk_0[0x18];
    Unk_004E78AC_Part m_part;
public:
    Unk_004E78AC_Part* sub_004E78AC();
};

#endif
