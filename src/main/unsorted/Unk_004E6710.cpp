#include "main/Unk_004E6710.h"

s32 sub_00410C88(s32* w, s32* h, s32 maxw, s32 maxh);

//! code.bin:0x004E6710 sub_004E6710
s32 Unk_004E6710::sub_004E6710() {
    if (m_1c != 0 && m_20 != 0) {
        s32 w = m_24;
        s32 h = m_28;
        s32 r = sub_00410C88(&w, &h, 0x400, 0x300);
        if (w >= 0xa0 && h >= 0x78 && w <= 0x400 && h <= 0x300 && r <= 2) {
            s32 a = m_24;
            if ((a & 7) == 0) {
                s32 b = m_28;
                if ((b & 7) == 0) {
                    Unk_004E6710_Info* info = m_c;
                    if (!(info->m_14 & 0x10) || (a >= 0x190 && b >= 0xf0 && a <= 0x400 && b <= 0x300)) {
                        s32 n = m_14;
                        if (n >= 1) {
                            if (n <= 0x64 && (info->m_16 & 1) && m_10 != 0)
                                return 0;
                        }
                    }
                }
            }
        }
    }
    return 2;
}
