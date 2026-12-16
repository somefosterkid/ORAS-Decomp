#ifndef HOIST_UNK_004B6404_H
#define HOIST_UNK_004B6404_H

#include "types.h"
#include "main/Unk_004B6404_Part.h"

class Unk_004B6404 {
    u8 unk_0[0x2C];
    Unk_004B6404_Part m_part;
public:
    Unk_004B6404_Part* sub_004B6404();
};

#endif
