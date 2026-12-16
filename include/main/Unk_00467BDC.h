#ifndef HOIST_UNK_00467BDC_H
#define HOIST_UNK_00467BDC_H

#include "types.h"
#include "main/Unk_00467BDC_Part.h"

class Unk_00467BDC {
    u8 unk_0[0x4];
    Unk_00467BDC_Part m_part;
public:
    Unk_00467BDC_Part* sub_00467BDC();
};

#endif
