//@flags: O2
//! 0x001CAD04 sub_main_001CAD04
#include "types.h"

extern "C" s32 sub_main_00516E78(u8 *arg0, u32 arg1, s32 arg2, u8 *arg3);

#include "main/Unk_001CAD04.h"


extern "C" s32 sub_main_001CAD04(u8 *param_1, u8 *param_2, u32 param_3, u8 *param_4) {
    s32 hi;
    s32 lo;
    UnkBuf *buf = (UnkBuf *)param_1;
    UnkFlagOwner *owner = (UnkFlagOwner *)param_4;
    s32 flag = owner->m_148;
    if (flag != 0) {
        return flag;
    }
    if (param_3 == 0) {
        buf->m_8 = 0;
        return 0;
    }
    u32 needed = 1 + ((param_3 - 1) >> 2);
    if (needed > buf->m_c) {
        s32 result = sub_main_00516E78(param_1, needed, 0, param_4);
        if (result == 0) {
            return owner->m_148;
        }
    }
    u32 rem = param_3 & 3;
    buf->m_8 = needed;
    u32 last = needed - 1;
    if (rem != 0) {
        u32 acc = 0;
        u8 *p = param_2 - 1;
        if ((rem & 1) != 0) {
            acc = (u32)*param_2;
            p = param_2;
        }
        u32 pairs = rem >> 1;
        while (pairs != 0) {
            u8 first = *(p + 1);
            p += 2;
            u32 second = (u32)*p;
            acc = second | ((first | (acc << 8)) << 8);
            pairs--;
        }
        param_2 += rem;
        buf->m_4[last] = acc;
    }
    u32 count = last;
    if (rem == 0) {
        count = needed;
    }
    if (count != 0) {
        hi = (s32)count - 1;
        s32 k = 0;
        s32 remain = (s32)count;
        u8 *src = param_2;
        u32 *dst = buf->m_4;
        while (remain != 0) {
            u32 v = *(u32 *)src;
            u8 top = src[3];
            u32 swapped = (v >> 24) | ((v >> 8) & 0xff00u) | ((v << 8) & 0xff0000u) | (v << 24);
            swapped = (swapped & ~0xffu) | (u32)top;
            buf->m_4[k] = swapped;
            remain--;
        }
    }
    {
        s32 total = (s32)buf->m_8;
        hi = total - 1;
        if (total < 1) {
            lo = 0;
        } else {
            lo = total - ((~(u32)hi) & 1u) - 1;
        }
        s32 found = -1;
        s32 i = hi;
        while (lo < i) {
            if (buf->m_4[i] != 0) {
                break;
            }
            i--;
        }
        if (!(lo < i)) {
            i = lo;
            while (i >= 0) {
                if (buf->m_4[i] != 0) {
                    break;
                }
                if (buf->m_4[i - 1] != 0) {
                    i--;
                    break;
                }
                i -= 2;
            }
        }
        buf->m_8 = (u32)(i + 1);
    }
    return 0;
}
