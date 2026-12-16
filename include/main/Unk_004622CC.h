#ifndef HOIST_UNK_004622CC_H
#define HOIST_UNK_004622CC_H

#include "types.h"
#include "main/Unk_004622CC_Part.h"

class Unk_004622CC {
    u8 unk_0[0x18];
    Unk_004622CC_Part m_part;
public:
    Unk_004622CC_Part* sub_004622CC();
};

#endif
