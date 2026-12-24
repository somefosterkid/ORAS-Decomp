//! 0x004A5D58 sub_main_004A5D58
#include "types.h"
#include "main/Unk_PackedIds_004A5D58.h"
#include "Unk_GroupLists_004416FC.h"


static inline s16 Range(s16 v, s16 min, s16 max) {
    if (v < min || v > max) {
        sub_00126174(0, 0, 0);
        v = 0;
    }
    return v;
}

static inline s16 Opt(s16 v, s32 base, s16 max) {
    if (v == -1)
        return 0;
    return Range(v - base, 0, max);
}

extern "C" void sub_main_004A5D58(Unk_PackedIds_004A5D58 *dst, const s16 *src) {
    dst->m_version = 9;
    dst->m_00 = Range(src[0], 0, 0x3);
    dst->m_02 = Range(src[1], 0, 0x7);
    dst->m_04 = Opt(src[2], -0x1, 0x1f);
    dst->m_06 = Opt(src[3], 0x16, 0x7);
    dst->m_08 = Opt(src[4], 0x17, 0xf);
    dst->m_0a = Opt(src[5], 0x1b, 0x7);
    dst->m_0c = Opt(src[6], 0x1f, 0x3f);
    dst->m_0e = Opt(src[7], 0x42, 0x1f);
    dst->m_10 = Opt(src[8], 0x53, 0x7);
    dst->m_12 = Opt(src[9], 0x58, 0x1f);
    dst->m_14 = Opt(src[10], 0x65, 0xf);
    dst->m_16 = Opt(src[11], 0x6c, 0x3);
    dst->m_18 = Opt(src[12], 0x6d, 0xf);
    dst->m_1a = Opt(src[13], 0x79, 0x3);
    dst->m_1c = Opt(src[14], 0x7a, 0x3);
    dst->m_20 = Opt(src[16], -0x1, 0x1);
    dst->m_26 = Opt(src[19], 0x0, 0x3);
    dst->m_2a = Opt(src[21], 0x1, 0x7);
    dst->m_2c = Range(src[22], 0, 0x7);
    dst->m_32 = Range(src[25], 0, 0x7);
    dst->m_36 = Range(src[27], 0, 0x7);
    dst->m_38 = Opt(src[28], -0x1, 0xf);
    dst->m_3a = Opt(src[29], -0x1, 0xf);
    dst->m_3c = Range(src[30], 0, 0x7);
    dst->m_3e = Range(src[31], 0, 0x7);
    dst->m_reserved0 = 0;
    dst->m_reserved2 = 0;
    dst->m_reserved1 = 0;
    dst->m_reserved3 = 0;
}
