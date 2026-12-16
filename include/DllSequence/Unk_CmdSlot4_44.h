#ifndef HOIST_UNK_CMDSLOT4_44_H
#define HOIST_UNK_CMDSLOT4_44_H

#include "types.h"

struct Unk_SeqCtx;

struct Unk_CmdSlot4_44 {
    u8 pad_00[0x0C];
    Unk_SeqCtx* ctx_0c;
    u8 pad_10[0x34];
    u8 dst_44[4];
};

#endif
