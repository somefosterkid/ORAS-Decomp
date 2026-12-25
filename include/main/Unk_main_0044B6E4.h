#ifndef MAIN_UNK_MAIN_0044B6E4_H
#define MAIN_UNK_MAIN_0044B6E4_H

#include "types.h"
#include "main/Unk_main_0044B6E4_Arg.h"

// The object sub_main_0044B6E4 queues requests on (address name: no RTTI). Evidence from the game:
// sub_main_0044B6E4 copies a 0x1c request into m_0C[(m_14 + m_18) % m_10] while m_18 < m_10 (a ring
// of requests); sub_main_0044BB10 / sub_main_0044BBB8 pop / push the state stack m_38 with depth m_28
// (push refused at depth 3), m_20 = current state, m_24 = previous state.
struct Unk_main_0044B6E4 {
    ~Unk_main_0044B6E4() { delete[] m_0C; }

    u8 unk_00[0xC];
    Unk_main_0044B6E4_Arg* m_0C;    // +0x0C request ring
    u32 m_10;                       // +0x10 ring capacity
    u32 m_14;                       // +0x14 ring head
    u32 m_18;                       // +0x18 queued requests
    u8 unk_1C[0x4];
    u32 m_20;                       // +0x20 current state
    u32 m_24;                       // +0x24 previous state
    u32 m_28;                       // +0x28 state stack depth
    u32 m_2c;                       // +0x2C pending state
    u8 unk_30[0x8];
    u32 m_38[4];                    // +0x38 state stack
};

#endif
