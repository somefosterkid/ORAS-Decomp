#ifndef HOIST_UNK_000060CC_H
#define HOIST_UNK_000060CC_H

#include "types.h"
#include "DllPoke3Select/Unk_000060CC_Part.h"

class Unk_000060CC {
    u8 unk_0[0x10];
    Unk_000060CC_Part m_part;
public:
    Unk_000060CC_Part* f_DllPoke3Select_000060CC();
};

#endif
