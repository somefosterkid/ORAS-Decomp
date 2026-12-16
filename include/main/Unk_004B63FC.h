#ifndef HOIST_UNK_004B63FC_H
#define HOIST_UNK_004B63FC_H

#include "types.h"
#include "main/Unk_004B63FC_Part.h"

class Unk_004B63FC {
    u8 unk_0[0x1C];
    Unk_004B63FC_Part m_part;
public:
    Unk_004B63FC_Part* sub_004B63FC();
};

#endif
