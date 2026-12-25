//! 0x001F3A70 sub_main_001F3A70
#include "main/Unk_sub_main_001F2DA4_Coder.h"
#include "types.h"

extern "C" u32 sub_main_001F3A70(const u8 *data, Unk_sub_main_001F2DA4_Model *model, Unk_sub_main_001F2DA4_Decoder *rc, u32 *pRead) {
    u32 i;
    
    u32 low = rc->m_low;
    u32 low_c = low;
    u32 size = 1 << model->m_bits;
    u32 *cum = model->m_sym;
    u32 diff = rc->m_code - low;
    u32 r = rc->m_range / model->m_total;
    u32 target = diff / r;
    u32 hi = size - 1;
    u32 lo = 0;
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
    
    rc->m_low = cum[symbol] * r + low_c;
    rc->m_range = model->m_freq[symbol] * r;
    u32 count = 1 << model->m_bits;
    model->m_freq[symbol]++;
    model->m_total++;
    s32 n = 0;
    if (symbol + 1 < count) {
        for (int i = 0; i < (int)(count - symbol - 1); i++) {
            model->m_sym[symbol + 1 + i]++;
        }
    }
    if (model->m_total >= 0x10000) {
        if (model->m_freq[0] > 1) {
            model->m_freq[0] >>= 1;
        }
        model->m_sym[0] = 0;
        model->m_total = model->m_freq[0];
        for (i = 1; i < count; i++) {
            if (model->m_freq[i] > 1) {
                model->m_freq[i] >>= 1;
            }
            model->m_sym[i] = model->m_sym[i - 1] + model->m_freq[i - 1];
            model->m_total += model->m_freq[i];
        }
    }
    while (rc->m_range < 0x1000000) {
        rc->m_code <<= 8;
        rc->m_code += data[n++];
        rc->m_range <<= 8;
        rc->m_low <<= 8;
    }
    *pRead = n;
    return symbol;
}
