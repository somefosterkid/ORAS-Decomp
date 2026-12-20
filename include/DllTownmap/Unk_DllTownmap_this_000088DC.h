// thisflow: generated from the arg-0 accesses of a this-pointer flow group (tools/g6/thisflow.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLTOWNMAP_THIS_000088DC_H
#define INCLUDE_UNK_DLLTOWNMAP_THIS_000088DC_H

#include "types.h"

class Unk_DllTownmap_flow_000044F8_A0;

// module DllTownmap; 2 functions pass this pointer to each other unchanged (2 unmatched), no vtable/ctor seed:
//   000088DC 00008ED8
class Unk_DllTownmap_this_000088DC {
public:
    u8 unk_0[0x5c];
    u32 m_5C;  // 1 fn
    u8 unk_60[0x24];
    u32 m_84;  // 1 fn
    u8 unk_88[0xc];
    u32 m_94;  // 1 fn
    Unk_DllTownmap_flow_000044F8_A0 *m_98;  // 1 fn  // fieldinfer: was u32, 1 fn (asm)
    u8 unk_9C[0xc];
    void *m_A8;  // 1 fn
    u8 m_AC;  // 1 fn
    u8 m_AD;  // 1 fn
    u8 m_AE;  // 1 fn
};

// 32-bit layout: at least 0xaf bytes (highest member seen); allocation size unknown
#endif
