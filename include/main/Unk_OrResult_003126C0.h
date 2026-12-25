// Accumulated status bits of a dispatcher: the game ORs each call's result into a zero it never folds away
// (orr r4, r4, r0 with r4 = 0), which armcc does for a one-word class returned by value from operator|
// (code.bin 0x003126C0, 0x00311B34).
#ifndef UNK_ORRESULT_003126C0_H
#define UNK_ORRESULT_003126C0_H
#include "types.h"

struct Unk_OrResult {
    s32 m_Bits;
    Unk_OrResult(s32 bits) : m_Bits(bits) {}
    Unk_OrResult operator|(s32 bits) const { return Unk_OrResult(m_Bits | bits); }
};

#endif
