//! 0x001F3CEC sub_main_001F3CEC
#include "main/Unk_sub_main_001F2DA4_Coder.h"

extern "C" u32 sub_main_001F3CEC(const u8 *data, Unk_sub_main_001F2DA4_Model *model, Unk_sub_main_001F2DA4_Decoder *rc, s32 length, u32 *pRead) {
    u32 size = 1 << model->m_bits;
    u32 low = rc->m_low;
    u32 diff = rc->m_code - low;
    u32 *cum = model->m_sym;
    u32 r = rc->m_range / model->m_total;
    u32 target = diff / r;
    u32 r_in = r;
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
    rc->m_low = cum[symbol] * r_in + low;
    rc->m_range = model->m_freq[symbol] * r_in;
    {
        s32 n = 0;
        Unk_sub_main_001F2DA4_Model * model_in = model;
        u32 count = 1 << model_in->m_bits;
        model_in->m_freq[symbol]++;
        model_in->m_total++;
        if (symbol + 1 < count) {
            for (int i = 0; i < (int)(count - symbol - 1); i++) {
                model_in->m_sym[symbol + 1 + i]++;
            }
        }
        if (model_in->m_total >= 0x10000) {
            if (model_in->m_freq[0] > 1) {
                model_in->m_freq[0] >>= 1;
            }
            model_in->m_sym[0] = 0;
            model_in->m_total = model_in->m_freq[0];
            for (u32 i = 1; i < count; i++) {
                if (model_in->m_freq[i] > 1) {
                    model_in->m_freq[i] >>= 1;
                }
                model_in->m_sym[i] = model_in->m_sym[i - 1] + model_in->m_freq[i - 1];
                model_in->m_total += model_in->m_freq[i];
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
