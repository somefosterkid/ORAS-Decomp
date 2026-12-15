#ifndef W61_SINK_H
#define W61_SINK_H

#include "types.h"

// Guessed shapes: only the offsets are the game's.
struct W61_Req {
    u8 unk_0[0xc];
    u32 m_c;
    u32 m_10;
    u32 m_14;
    u32 m_18;
};

struct W61_Sink {
    u32 sub_0022488C(u32 a, u32 b);
    u32 sub_0022497C(W61_Req* req);
    u32 sub_002249CC(W61_Req* req);
};

#endif
