#ifndef HOIST_UNK_BLENDBOOL_H
#define HOIST_UNK_BLENDBOOL_H

#include "types.h"
#include "Unk_BitFlag.h"

struct Unk_BlendBool { // guess
    u8 pad_00[0x04];
    Unk_BitFlag flags_04;
    s8 val_08;
};

#endif
