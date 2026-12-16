#ifndef HOIST_UNK_004DC004_H
#define HOIST_UNK_004DC004_H

#include "types.h"
#include "main/Unk_004DC004_Part.h"

class Unk_004DC004 {
    u8 unk_0[0xBC];
    Unk_004DC004_Part m_part;
public:
    Unk_004DC004_Part* sub_004DC004();
};

#endif
