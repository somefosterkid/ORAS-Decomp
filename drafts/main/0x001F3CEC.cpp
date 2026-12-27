//! 0x001F3CEC sub_main_001F3CEC
#include "main/Unk_sub_main_001F2DA4_Coder.h"

extern "C" u32 sub_main_001F3CEC(const u8 *data, Unk_sub_main_001F2DA4_Model *model, Unk_sub_main_001F2DA4_Decoder *rc, s32 length, u32 *pRead) {
    Unk_sub_main_001F2DA4_Decoder * h6 = rc;
    Unk_sub_main_001F2DA4_Model * h5;
    h5 = model;
    u32 size = 1 << h5->m_bits;
    u32 h11 = rc->m_range;
    Unk_sub_main_001F2DA4_Decoder * h8 = rc;
    u32 low = h8->m_low;
    u32 diff = rc->m_code - low;
    u32 r = h11 / h5->m_total;
    u32 target = diff / r;
    u32 *cum = h5->m_sym;
    s32 h3 = 1;
    u32 r_in = r;
    u32 hi = size - h3;
    u32 lo = 0;
    while (lo < hi) {
        u32 mid = (lo + hi) >> 1;
        u32 h10 = cum[mid];
        if (h10 > target) {
            hi = mid;
        } else {
            lo = mid + 1;
        }
    }
    while (cum[lo] > target) {
        lo--;
    }
    u16 symbol = lo;
    h6->m_low = (cum[symbol] * r_in + low);
    rc->m_range = h5->m_freq[symbol] * r_in;
    {
        s32 n = 0;
        u32 count = 1 << h5->m_bits;
        u16 h2 = symbol;
        Unk_sub_main_001F2DA4_Model * h9 = h5;
        h9->m_freq[h2]++;
        Unk_sub_main_001F2DA4_Model * h7 = h9;
        h7->m_total++;
        if (h2 + 1 < count) {
            for (int i = 0; i < (int)(count - h2 - 1); i++) {
                h7->m_sym[h2 + 1 + i]++;
            }
        }
        if (h7->m_total >= 0x10000) {
            if (h7->m_freq[0] > 1) {
                h7->m_freq[0] >>= 1;
            }
            h7->m_sym[0] = 0;
            h7->m_total = h7->m_freq[0];
            u32 i = 1;
            while (i < count) {
                if (h7->m_freq[i] > 1) {
                    h7->m_freq[i] >>= 1;
                }
                Unk_sub_main_001F2DA4_Model * h4 = h7;
                ((u32 *) (h4->m_sym))[i] = h4->m_sym[i - 1] + h4->m_freq[i - 1];
                h7->m_total += h7->m_freq[i];
                i++;
            }
        }
        while (rc->m_range < 0x1000000) {
            if (length != 0) {
                length--;
                rc->m_code <<= 8;
                rc->m_code += data[n++];
            } else {
                n = n < 0 ? n - 1 : -1;
            }
            rc->m_range <<= 8;
            rc->m_low <<= 8;
        }
        *pRead = n;
    }
    return symbol;
}
