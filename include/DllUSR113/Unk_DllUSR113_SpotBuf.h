#ifndef DLLUSR113_UNK_DLLUSR113_SPOTBUF_H
#define DLLUSR113_UNK_DLLUSR113_SPOTBUF_H

#include "types.h"

union Unk_DllUSR113_SpotBuf {
    u8 state[0x20];
    u32 words[8];
};

struct Unk_DllUSR113_Cell {
    s32 x;
    s32 z;
};

#endif
