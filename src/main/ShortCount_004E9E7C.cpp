//! 0x004E9E7C sub_main_004E9E7C
#include "types.h"
#include "main/Unk_g6t8143.h"

static inline s32 CountFrom(Unk_main_004E9E7C_Arg0 *flags, s32 count, u32 first) {
    do {
        u32 index = first & 0xffff;
        first = first + 1;
        if (flags->m_E[index] != 0) {
            count = count + 1;
        }
    } while (first < 4);
    return count;
}
extern "C" s32 sub_main_004E9E7C(Unk_main_004E9E7C_Arg0 *flags) {
    return CountFrom(flags, 0, 0);
}
