//! 0x004A6594 sub_main_004A6594
#include "types.h"
#include "main/Unk_PackedIds_004A6594.h"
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

extern "C" void sub_main_004A6594(Unk_PackedIds_004A6594 *dst, const s16 *src) {
    dst->m_version = 1;
    dst->m_00 = Range(src[0], 0, 0x3);
    dst->m_02 = Range(src[1], 0, 0x7);
    dst->m_04 = Opt(src[2], -1, 0x3f);
    dst->m_06 = Opt(src[3], 0x1e, 0x7);
    dst->m_08 = Opt(src[4], 0x20, 0xf);
    dst->m_0a = Opt(src[5], 0x26, 0x7);
    dst->m_0c = Opt(src[6], 0x2a, 0x3f);
    dst->m_0e = Opt(src[7], 0x4d, 0x7f);
    dst->m_10 = Opt(src[8], 0x7a, 0xf);
    dst->m_12 = Opt(src[9], 0x84, 0x1f);
    dst->m_14 = Opt(src[10], 0x9f, 0x3f);
    dst->m_16 = Opt(src[11], 0xba, 0x1f);
    dst->m_18 = Opt(src[12], 0xca, 0x3);
    dst->m_1a = Opt(src[13], 0xcb, 0x1f);
    dst->m_1c = Opt(src[14], 0xe3, 0x3);
    dst->m_1e = Opt(src[15], 0xe4, 0x3);
    dst->m_20 = Opt(src[16], -1, 0x1);
    dst->m_22 = Opt(src[17], 0, 0x3);
    dst->m_24 = Opt(src[18], 0x2, 0x3);
    dst->m_26 = Opt(src[19], 0x3, 0x3);
    dst->m_28 = Opt(src[20], 0x4, 0x3);
    dst->m_2a = Opt(src[21], 0x5, 0x3);
    dst->m_2c = Range(src[22], 0, 0x7);
    dst->m_2e = Range(src[23], 0, 0x7);
    dst->m_30 = Range(src[24], 0, 0x7);
    dst->m_32 = Range(src[25], 0, 0x7);
    dst->m_34 = Range(src[26], 0, 0x7);
    dst->m_36 = Range(src[27], 0, 0x7);
    dst->m_reserved0 = 0;
    dst->m_reserved1 = 0;
    dst->m_reserved2 = 0;
    dst->m_reserved3 = 0;
}
