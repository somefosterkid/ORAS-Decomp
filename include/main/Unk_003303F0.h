#ifndef HOIST_UNK_003303F0_H
#define HOIST_UNK_003303F0_H

#include "types.h"
#include "main/Unk_003303F0_Part.h"

class Unk_003303F0 {
    u8 unk_0[0x124];
    Unk_003303F0_Part m_part;
public:
    Unk_003303F0_Part* sub_003303F0();
};

#endif
