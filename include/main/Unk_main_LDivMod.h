#ifndef UNK_MAIN_LDIVMOD_H
#define UNK_MAIN_LDIVMOD_H
#include "types.h"
// The 64-bit signed divide helper at code.bin 0x00132128: quotient in r0:r1, remainder in r2:r3.
struct Unk_main_LDivMod {
    s64 m_quot;
    s64 m_rem;
};
#if !defined(__ARMCC_VERSION) && !defined(__value_in_regs)
#define __value_in_regs
#endif
extern "C" __value_in_regs Unk_main_LDivMod sub_main_00132128(s64 num, s64 den);
#endif
