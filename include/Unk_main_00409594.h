#ifndef UNK_MAIN_00409594_H
#define UNK_MAIN_00409594_H

#include "types.h"

// g6t1181: class whose member at 0x00409594 takes three floats on the stack (__softfp), seen from 0x0041143C.
struct Unk_main_00409594 {
    u32 m_0[12];
    u32 m_30;
};

// g6t1181: empty by-value argument in r3 that no caller sets (name unknown).
struct Unk_Tag {
};

extern "C" s64 sub_main_00411FE0(s32 a1, s32 a2, s32 a3);
//softfp-evidence: 0x0041143C (vstr s16-s18 to [sp] before the call)
extern "C" __softfp s32 sub_main_00409594(Unk_main_00409594 *self, s32 a1, s32 a2, Unk_Tag tag, f32 a, f32 b, f32 c);

#endif
