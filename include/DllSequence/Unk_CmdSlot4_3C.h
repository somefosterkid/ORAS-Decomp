#ifndef HOIST_UNK_CMDSLOT4_3C_H
#define HOIST_UNK_CMDSLOT4_3C_H

#include "types.h"

struct Unk_SeqCtx;

struct Unk_CmdSlot4_3C {
    u8 pad_00[0x0C];
    Unk_SeqCtx* ctx_0c;
    u8 pad_10[0x2C];
    u8 dst_3c[4];
};

#endif
