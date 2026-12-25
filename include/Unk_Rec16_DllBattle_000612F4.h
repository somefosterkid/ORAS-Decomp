#ifndef UNK_REC16_DLLBATTLE_000612F4_H
#define UNK_REC16_DLLBATTLE_000612F4_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 16-byte stack record a caller builds and hands to sub_DllBattle_000612F4 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
// g6t4062: sub_DllBattle_000612F4 fills it for the command menu (Btl_Step0005FA68_54::vf6).
struct Unk_Rec16_DllBattle_000612F4 {
    struct Unk_DllBattle_PokeParam *m_0;  // whose turn it is
    struct Unk_DllBattle_PokeParam *m_4;  // the one in the slot of kind 0 with the sequence's +0x79
    u8 m_8;                               // which menu, 0..6
    u8 m_9;                               // its three buttons
    u8 m_a;
    u8 m_b;
    u8 m_c;
};

#endif
