//@flags: fpreg
//! DllStrInput:0x00002828 sub_DllStrInput_00002828
#include "types.h"
#include "DllStrInput/StrInputHelpers.h"

extern "C" u16 sub_DllStrInput_00002828(StrInputScreen *self)
{
    StrInputInner *in = &self->m_in;
    StrInputHolder *h = self->m_64;
    u16 ret = h->m_12[0];
    if (ret != 0) {
        if (h->m_12[1] == 0) {
            h->m_12[0] = 0;
        } else if (h->m_12[2] == 0) {
            h->m_12[1] = 0;
        }
        h->m_12[2] = 0;
        StrInputBufA *a = h->m_a;
        u32 i = 0;
        do {
            sub_DllStrInput_000001B0(a->m_4, 3, data_DllStrInput_00007154[i], 0);
            i += 1;
        } while (i < 0x12U);
        sub_DllStrInput_000001B0(a->m_4, 3, 0x35, 0);
        sub_DllStrInput_000054B0(h->m_a, 3, 0x35, in->m_count, in->m_pending);
        StrInputHolder *marks = self->m_64;
        s32 j = 0;
        do {
            sub_DllStrInput_00002E9C(marks->m_a, 3, j, 0);
            j += 1;
        } while ((u32)j < 0x11U);
        s32 k = 0;
        u8 *ctx = self->m_68;
        for (;;) {
            if (in->m_chars[k] != 0) {
                sub_DllStrInput_00003E18(h->m_a, 3, &in->m_chars[k], k, ctx);
                k += 1;
                if ((u32)k < 0x11U) continue;
            }
            u32 n = 0;
            for (;;) {
                if (h->m_12[n] != 0) {
                    u16 *val = &h->m_12[n];  // needed for the match
                    sub_DllStrInput_00003E18(h->m_a, 3, val, in->m_count + n, ctx);
                    sub_DllStrInput_00002E9C(h->m_a, 3, in->m_count + n, 1);
                    n += 1;
                    if (n < 3U) continue;
                }
                ret = 1;
                break;
            }
            break;
        }
    }
    return ret;
}
