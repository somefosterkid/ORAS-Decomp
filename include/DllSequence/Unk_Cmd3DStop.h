#ifndef HOIST_UNK_CMD3DSTOP_H
#define HOIST_UNK_CMD3DSTOP_H

#include "types.h"

struct Unk_Cmd3DStop {
    u8 pad_00[0x18];
    u32 id_18;
    u8 pad_1c[0x10];
    u32 arg_2c;
};

#endif
