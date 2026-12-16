#ifndef HOIST_UNK_CMD3DMOVE_H
#define HOIST_UNK_CMD3DMOVE_H

#include "types.h"

struct Unk_Cmd3DMove {
    u8 pad_00[0x18];
    u32 id_18;
    u8 pad_1c[0x10];
    u8 dst_2c[4];
};

#endif
