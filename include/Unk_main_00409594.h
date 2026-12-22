#ifndef UNK_MAIN_00409594_H
#define UNK_MAIN_00409594_H

#include "types.h"

// g6t1181: class whose member at 0x00409594 takes three floats on the stack (__softfp), seen from 0x0041143C.
struct Unk_main_00409594 {
    u32 m_0[12];
    u32 m_30;
};

// g6t1181: empty by-value argument in r3 that no caller sets (name unknown).
extern "C" s64 sub_main_00411FE0(s32 a1, s32 a2, s32 a3);
// 0x00409594 reads r1, r2, a 64-bit value from the first two stack words (ldrd, subs/sbc) and a word after it;
// r3 is the AAPCS alignment hole before the 64-bit argument, not a parameter (g6t1190).
extern "C" s32 sub_main_00409594(Unk_main_00409594 *self, s32 a1, s32 a2, s64 offset, s32 size);

#endif
