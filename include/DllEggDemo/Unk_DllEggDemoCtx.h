#ifndef INCLUDE_UNK_DLLEGGDEMOCTX_H
#define INCLUDE_UNK_DLLEGGDEMOCTX_H

#include "types.h"

// module DllEggDemo: a 0x14-byte block of handles queried from one source handle
struct Unk_DllEggDemoHandles {
    u32 m_00;
    u32 m_04;
    u32 m_08;
    u32 m_0C;
    u32 m_10;
};

struct Unk_DllEggDemoPair {
    void *m_00;
    Unk_DllEggDemoHandles *m_04;
};

class Unk_DllEggDemoCtx {
public:
    void *m_00;
    u8 unk_04[4];
    u32 m_08;
    u8 unk_0C[4];
    s32 m_10;  // state index
    u8 unk_14[8];
    Unk_DllEggDemoPair *m_1C;
    u8 m_20[4];  // sub-object start (passed by address)
    void *m_24;  // heap

    typedef s32 (Unk_DllEggDemoCtx::*State)();
    s32 Run();
};

#endif
