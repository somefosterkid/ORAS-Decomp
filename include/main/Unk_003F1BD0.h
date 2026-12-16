#ifndef HOIST_UNK_003F1BD0_H
#define HOIST_UNK_003F1BD0_H

#include "types.h"
#include "main/Unk_003F1BD0_Part.h"

class Unk_003F1BD0 {
    u8 unk_0[0x90];
    Unk_003F1BD0_Part m_part;
public:
    Unk_003F1BD0_Part* sub_003F1BD0();
};

#endif
