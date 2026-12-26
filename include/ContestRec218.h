// The 0x218-byte object at +0xcdc of the contest screens (DllContestOhirome 0x000009EC, DllContestResult 0x00000A04):
// its constructor clears it, the screens build it on memory from their heap. Name guessed.
#ifndef INCLUDE_CONTESTREC218_H
#define INCLUDE_CONTESTREC218_H
#include "types.h"
#include <stddef.h>

void sub_003016E0(void *dst, u32 size);  // clears size bytes

struct ContestRec218 {
    ContestRec218() { sub_003016E0(this, sizeof(ContestRec218)); }
    static void *operator new(size_t, void *memory) throw() { return memory; }

    u8 unk_0[0x218];
};

#endif
