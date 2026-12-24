// per-function layout: fields at the offsets the code touches, pads between
// G6_LONE_LAYOUT: object seen by this one game function only; fold into a real class when callers are found
#ifndef INCLUDE_DLLBATTLE_UNK_SUB_DLLBATTLE_000D150C_ARG0_H
#define INCLUDE_DLLBATTLE_UNK_SUB_DLLBATTLE_000D150C_ARG0_H
#include "types.h"
struct Unk_sub_DllBattle_000D150C_Party {
    u8 pad_0[0xBC];
    u8 m_bc; // member count
};
struct Unk_sub_DllBattle_000D150C_Arg0 {
    u8 pad_0[0x7EC];
    u8 m_7ec[10];   // owner id per position
    u8 pad_7f6[0x828 - 0x7F6];
    Unk_sub_DllBattle_000D150C_Party *m_828[4]; // count unknown (indexed)
};
#endif
