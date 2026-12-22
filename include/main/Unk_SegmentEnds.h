#ifndef MAIN_UNK_SEGMENTENDS_H
#define MAIN_UNK_SEGMENTENDS_H
// g6t1143: a path walker that tracks which half planes (outcode bits 4/8/1/2, sub_main_004C7BA4) its segments cross;
// the functions 004C7BA4..004C7D9C are one source file (armcc keeps r2/r3 over the calls between them).
#include "NwMath.h"

struct Unk_SegmentRule {
    u8 m_pad0[0xC];
    s32 m_openC;
};

struct Unk_SegmentEnds {
    u8 m_pad0[8];
    const Unk_SegmentRule *m_pRule8;
    u8 m_padC[0x18];
    const nw::lyt::Vec2 *m_pStart24;
    const nw::lyt::Vec2 *m_pEnd28;
};

struct Unk_SegmentCodes {
    nw::lyt::Vec2 m_pos0;
    u32 m_touched8;
    u32 m_enteredC;
    u32 m_open10;
    u32 m_crossed14;
};

#endif
