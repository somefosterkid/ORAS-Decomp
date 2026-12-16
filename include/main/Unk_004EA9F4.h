#ifndef HOIST_UNK_004EA9F4_H
#define HOIST_UNK_004EA9F4_H

#include "types.h"
#include "main/Unk_004EA9F4_Part.h"

class Unk_004EA9F4 {
    u8 unk_0[0x38];
    Unk_004EA9F4_Part m_part;
public:
    Unk_004EA9F4_Part* sub_004EA9F4();
};

#endif
