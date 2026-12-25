#ifndef G6_UNK_DLLHOLOGRAMMAIL_FLOW_00005E14_A0_H
#define G6_UNK_DLLHOLOGRAMMAIL_FLOW_00005E14_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 5 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 5E14/0 858/0 7E8/0 5E84/0 6B14/0
// the 0x9c-byte sheet object 5E14 creates (ctor DllHologramMail:000039CC); only the field 5E14 sets
struct Unk_DllHologramMail_Sheet {
    u8 unk_0[0x88];
    void *m_88;
};

// the object whose word at +4 is the heap 5E14 allocates the sheet from
struct Unk_DllHologramMail_HeapOwner {
    u32 m_0;
    s32 m_heap;
};

struct Unk_DllHologramMail_flow_00005E14_A0 {
    u8 m_pad0[0x18];
    u32 m_18;
    u8 m_pad1[0x3C];
    s32 m_58;
    s32 m_5c;
    u8 m_pad2[0x18];
    u32 m_78;
    s32 m_7c;
    u8 m_pad3[0x8];
    u32 m_88;
    Unk_DllHologramMail_Sheet *m_8c;
    s32 m_90;
    u8 m_pad5[0x4];
    s32 m_98;
    u8 m_pad6[0x4];
    u8 m_a0;
    u8 m_pad7[0x3];
    s32 m_a4;
    s8 m_a8;
    s8 m_a9;
    u8 m_pad8[0x2];
    s32 m_ac;
};

#endif
