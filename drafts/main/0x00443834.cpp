//@flags: fpreg
//! 0x00443834 sub_main_00443834
#include "types.h"
#include "Unk_Rec40_00145334.h"
#include <string.h>

extern "C" s32 sub_00145334(void *dst, const void *src, u32 size);
extern "C" u32 sub_main_00173F0C(s32 *, int, int, s32);
extern "C" s32 sub_main_003A5F00(s32 a0, void *a1);

static __forceinline u16 HexDigit(u32 v)
{
    u16 c = (u16)(!(v > 9) ? v + 0x30 : v + 0x37);
    if (c == 0x30) {
        c = 0x57;
    } else if (c == 0x4F) {
        c = 0x5A;
    } else if (c == 0x31) {
        c = 0x58;
    } else if (c == 0x49) {
        c = 0x59;
    }
    return c;
}

extern "C" void sub_main_00443834(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u32 chk;
    u64 lo;
    u32 hi;
    u32 k;
    s32 out[2];
    Unk_Rec40_00145334 rec;
    {
        u32 rc = sub_main_00173F0C(out, 8, 0xFFFF, arg3);
        chk = rc;
    }
    hi = (u32)out[1];
    s32 kept1 = 0;
    u32 spill = kept1;
    {
        u16 buf[17] = {0};
        rec.m_0 = kept1;
        rec.m_4 = kept1;
        rec.m_8 = kept1;
        lo = (u32)out[0];
        rec.m_C = kept1;
        rec.m_10 = kept1;
        rec.m_14 = kept1;
        s32 i = 15;
        rec.m_18 = kept1;
        rec.m_1C = kept1;
        rec.m_20 = kept1;
        rec.m_24 = kept1;
        for (;;) {
            buf[i] = HexDigit(lo & 0x1F);
            lo >>= 5;
            if (i == 4) {
                u32 top = chk >> 0x1C;
                chk <<= 4;
                spill = top | (spill << 4);
                lo |= chk;
                hi |= spill;
                i = 3;
                continue;
            }
            i -= 1;
            if (i < 0) {
                break;
            }
        }
        if (arg3 != 0) {
            s32 kept1_in = kept1;
            u16 *dst = (u16 *)&rec;
            s32 pos = kept1_in;
            for (k = 0; k < 16; ++k) {
                if ((k & 3) == 0 && k != 0) {
                    dst[pos] = 0x2D;
                    pos += 1;
                }
                dst[pos] = buf[k];
                pos += 1;
            }
        } else {
            sub_00145334(&rec, buf, 0x22);
        }
    }
    sub_main_003A5F00(arg2, &rec);
}
