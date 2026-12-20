#ifndef UNK_REC20_DLLFIELD_000019F0_H
#define UNK_REC20_DLLFIELD_000019F0_H

#include "types.h"

// g6t916 (tools/g6/stackagg.py): the 20-byte stack record a caller builds and hands to sub_DllField_000019F0 by address.
// Fields are the caller's stack words behind the pointer that it initialises for the callee or reads after
// the call, typed as that draft's locals; the name and the field meanings are unknown: named by the callee.
// g6t1019: DllField 0x0007AA68 reads +0 as a byte (ldrb [sp, #8]) and +4/+6 as halfwords (ldrh [sp, #0xc]/[sp, #0xe]).
struct Unk_Rec20_DllField_000019F0 {
    u8 m_0;
    u8 unk_1;
    u16 m_2;  // g6t1116: DllField 0x0005F604 reads +2 as halfword
    u16 m_4;
    u16 m_6;
    union {
        s32 m_8;
        f32 f_8;  // g6t1116: DllField 0x0005F604 loads +8 as float (vldr s0, [sp, #8])
    };
    s32 m_C;
    s32 m_10;
};

#endif
