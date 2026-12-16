#ifndef HOIST_UNK_004C89B4_H
#define HOIST_UNK_004C89B4_H

#include "types.h"
#include "main/Unk_004C89B4_Part.h"

class Unk_004C89B4 {
    u8 unk_0[0x170];
    Unk_004C89B4_Part m_part;
public:
    Unk_004C89B4_Part* sub_004C89B4();
};

#endif
