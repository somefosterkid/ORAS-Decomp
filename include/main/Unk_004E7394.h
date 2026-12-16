#ifndef HOIST_UNK_004E7394_H
#define HOIST_UNK_004E7394_H

#include "types.h"
#include "main/Unk_004E7394_Part.h"

class Unk_004E7394 {
    u8 unk_0[0x70];
    Unk_004E7394_Part m_part;
public:
    Unk_004E7394_Part* sub_004E7394();
};

#endif
