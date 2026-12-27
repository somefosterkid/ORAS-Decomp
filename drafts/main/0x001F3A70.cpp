//! 0x001F3A70 sub_main_001F3A70
#include "main/Unk_sub_main_001F2DA4_Coder.h"
#include "types.h"

extern "C" u32 sub_main_001F3A70(const u8 *data, Unk_sub_main_001F2DA4_Model *model, Unk_sub_main_001F2DA4_Decoder *rc, u32 *pRead) {
  Unk_sub_main_001F2DA4_Decoder * rc_l = rc;
  Unk_sub_main_001F2DA4_Model * model_l = model;
    u8 h7 = model_l->m_bits;
    u32 i;
    Unk_sub_main_001F2DA4_Decoder * h10 = rc_l;
    u32 low = h10->m_low;
    u32 diff = h10->m_code - low;
    u32 h11 = h10->m_range;
    s32 h5 = 1;
    u32 size = 1 << h7;
    u32 r = h11 / model_l->m_total;
    u32 target = diff / r;
    u32 *cum = model_l->m_sym;
    u32 lo = 0;
    u32 hi = size - h5;
    u32 h3 = low;
    while (lo < hi) {
        u32 mid = (lo + hi) >> 1;
        if (cum[mid] > target) {
            hi = mid;
        } else {
            lo = mid + 1;
        }
    }
    while (cum[lo] > target) {
        lo--;
    }
    u16 symbol = lo;
    s32 h4 = cum[symbol];
    u32 h6 = h4 * r + h3;
    h10->m_low = h6;
    u32 h8 = model_l->m_freq[symbol];
    Unk_sub_main_001F2DA4_Decoder * h9 = h10;
    h9->m_range = h8 * r;
    u32 count = 1 << model_l->m_bits;
    model_l->m_freq[symbol]++;
    model_l->m_total++;
    s32 n = 0;
    u16 h2 = symbol;
    if ((s16)h2 + 1 < count) {
        for (int i = 0; i < (int)(count - h2 - 1); i++) {
            model_l->m_sym[h2 + 1 + i]++;
        }
    }
    Unk_sub_main_001F2DA4_Model * h0 = model_l;
    if (h0->m_total >= 0x10000) {
        if (h0->m_freq[0] > 1) {
            h0->m_freq[0] >>= 1;
        }
        h0->m_sym[0] = 0;
        h0->m_total = h0->m_freq[0];
        for (i = 1; i < count; i++) {
            Unk_sub_main_001F2DA4_Model * h1 = h0;
            u32 * h12 = h1->m_freq;
            if (h1->m_freq[i] > 1) {
                h12[i] >>= 1;
            }
            h0->m_sym[i] = h0->m_sym[i - 1] + h0->m_freq[i - 1];
            h0->m_total += h0->m_freq[i];
        }
    }
    while (h9->m_range < 0x1000000) {
        h9->m_code <<= 8;
        h9->m_code += data[n++];
        h9->m_range <<= 8;
        h9->m_low <<= 8;
    }
    *pRead = n;
    return symbol;
}
