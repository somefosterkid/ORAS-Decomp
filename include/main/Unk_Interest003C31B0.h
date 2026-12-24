#ifndef UNK_INTEREST003C31B0_H
#define UNK_INTEREST003C31B0_H
#include <stddef.h>
#include "types.h"
struct Unk_Heap003C31B0;
struct Unk_Interest003C31B0;
struct Unk_InterestPos003C31B0 {
    u32 m_0;
    u32 m_4;
    u32 m_8;
};
struct Unk_InterestSmall003C31B0 {
    u8 m_pad[0x10];
};
struct Unk_InterestLarge003C31B0 {
    u8 m_pad[0x60];
};
struct Unk_InterestNode003C31B0 {
    u8 m_pad0[0x118];
    Unk_Interest003C31B0 *m_118;
};
struct Unk_InterestTable003C31B0 {
    u8 m_pad0[0x40];
    u8 *m_40;
    u8 m_pad44[4];
    u8 m_48;
    u8 m_pad49[3];
    u16 m_4c;
};
template <s32 N>
struct Unk_InterestConst003C31B0 {
};
#endif
