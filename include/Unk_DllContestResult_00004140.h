#ifndef UNK_DLLCONTESTRESULT_00004140_H
#define UNK_DLLCONTESTRESULT_00004140_H

#include "types.h"

struct Unk_DllContestResult_Words4 {
    s32 w[4];
};

// One 0x24-byte row of the table at DllContestResult data 0x4140.
struct Unk_DllContestResult_00004140 {
    s32 f00;
    Unk_DllContestResult_Words4 a;
    s32 b0;
    s32 b1;
    s32 b2;
    s32 f20;
};

#endif
