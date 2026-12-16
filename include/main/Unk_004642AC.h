#ifndef HOIST_UNK_004642AC_H
#define HOIST_UNK_004642AC_H

#include "types.h"
#include "main/Unk_004642AC_Part.h"

class Unk_004642AC {
    u8 unk_0[0x8];
    Unk_004642AC_Part m_part;
public:
    Unk_004642AC_Part* sub_004642AC();
};

#endif
