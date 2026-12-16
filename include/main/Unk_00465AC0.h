#ifndef HOIST_UNK_00465AC0_H
#define HOIST_UNK_00465AC0_H

#include "types.h"
#include "main/Unk_00465AC0_Part.h"

class Unk_00465AC0 {
    u8 unk_0[0x8];
    Unk_00465AC0_Part m_part;
public:
    Unk_00465AC0_Part* sub_00465AC0();
};

#endif
