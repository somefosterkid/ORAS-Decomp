#ifndef G6_UNK_DLLNUTS_FLOW_000022CC_A0_H
#define G6_UNK_DLLNUTS_FLOW_000022CC_A0_H
#include "Vec3.h"

#include "types.h"

// g6t272 typeclus.py: the argument class of 8 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 2600/0 328/0 22CC/0 318/0 320/0 48BC/0 244C/0 4F04/0
struct Unk_DllNuts_flow_000022CC_A0 {
    u8 m_pad0[0xC];
    u32 m_c;
    u8 m_pad1[0x4];
    void *m_14;  // fieldinfer: was s32, 2 fn (asm)
    u8 m_18;
    u8 m_pad2[0x16B];
    s32 m_184;
    Vec3 m_188;  // fieldinfer: +0x188, 2 fn (asm, moved as one)
};

#endif
