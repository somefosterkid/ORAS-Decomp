#ifndef HOIST_UNK_SEQCTX_H
#define HOIST_UNK_SEQCTX_H

#include "types.h"

struct Unk_SeqCtx {
    u8 pad_00[0x27C];
    void* ptr_27c;
};

#endif
