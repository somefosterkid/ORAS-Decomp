#ifndef HOIST_UNK_00466E54_H
#define HOIST_UNK_00466E54_H

#include "types.h"
#include "main/Unk_00466E54_Part.h"

class Unk_00466E54 {
    u8 unk_0[0x70];
    Unk_00466E54_Part m_part;
public:
    Unk_00466E54_Part* sub_00466E54();
};

#endif
