#ifndef G6_UNK_DLLNUTS_FLOW_000022CC_A0_H
#define G6_UNK_DLLNUTS_FLOW_000022CC_A0_H

#include "types.h"
#include "Vec3.h"
#include "Unk_main_LytUtil.h"

struct Unk_main_LytHolder;

// g6t272 typeclus.py: the argument class of 8 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 2600/0 328/0 22CC/0 318/0 320/0 48BC/0 244C/0 4F04/0
// entry of the table at +0x1C (ten of them end at +0x184); +0x1C/+0x20 are read by 48BC, the vectors by 22CC
struct Unk_DllNuts_flow_000022CC_A0_Entry {
    u8 m_pad00[0x4];
    Vec3 m_4;   // copied to m_10 (22CC)
    Vec3 m_10;
    u8 m_1C;
    s32 m_20;
};

struct Unk_DllNuts_flow_000022CC_A0 {
    u32 m_0;
    app::util::LytUtil m_lyt;      // +0x4
    Unk_main_LytHolder *m_c;     // +0xc
    u8 m_pad1[0x4];
    s32 m_14;
    u8 m_18;
    u8 m_pad2[3];
    Unk_DllNuts_flow_000022CC_A0_Entry m_entry[10];
    s32 m_184;
    f32 m_188;
    f32 m_18c;
    f32 m_190;
};

#endif
