#ifndef HOIST_UNK_004B4228_H
#define HOIST_UNK_004B4228_H

#include "types.h"
#include "main/Unk_004B4228_Part.h"

class Unk_004B4228 {
    u8 unk_0[0x8];
    Unk_004B4228_Part m_part;
public:
    Unk_004B4228_Part* sub_004B4228();
};

#endif
