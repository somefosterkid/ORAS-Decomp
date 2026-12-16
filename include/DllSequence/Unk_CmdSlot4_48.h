#ifndef HOIST_UNK_CMDSLOT4_48_H
#define HOIST_UNK_CMDSLOT4_48_H

#include "types.h"

struct Unk_SeqCtx;

struct Unk_CmdSlot4_48 {
    u8 pad_00[0x0C];
    Unk_SeqCtx* ctx_0c;
    u8 pad_10[0x38];
    u8 dst_48[4];
};

#endif
