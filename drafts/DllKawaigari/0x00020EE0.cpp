//@flags: fpregO2
//! DllKawaigari:0x00020EE0 sub_DllKawaigari_00020EE0
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_00020EE0.h"

extern "C" s32 sub_DllKawaigari_000001B0(s32 num, s32 den);
extern "C" s32 sub_DllKawaigari_00020A5C(s32 pos, const s32 *data, s32 size, s32 reach);

static inline s32 Symmetry(s32 pos, const s32 *data, s32 size, s32 reach) {
    s32 least = data[pos];
    s32 lo = pos;
    s32 hi = pos;
    s32 left = 0;
    s32 right = 0;
    for (s32 n = 0; n < reach; ) {
        lo--;
        hi++;
        if (lo < 0 || hi >= size) {
            break;
        }
        s32 a = data[lo];
        s32 b = data[hi];
        n++;
        least = (a < least) ? a : least;
        least = (b < least) ? b : least;
        left += a;
        right += b;
        if (n >= reach) {
            left -= least * n;
            right -= least * n;
            if (right < left) {
                return sub_DllKawaigari_000001B0(right * 100, left);
            } else if (right > left) {
                return sub_DllKawaigari_000001B0(left * 100, right);
            }
            return 100;
        }
    }
    return 100;
}

static inline s32 Ratio(s32 left, s32 right) {
    if (right < left) {
        return sub_DllKawaigari_000001B0(right * 100, left);
    } else if (right > left) {
        return sub_DllKawaigari_000001B0(left * 100, right);
    }
    return 100;
}

static inline s32 Balance(s32 pos, const s32 *data, s32 size, s32 reach) {
    s32 least = data[pos];
    s32 right = 0;
    s32 hi = pos;
    s32 left = 0;
    s32 n = 0;
    s32 lo = pos;
    while (n < reach) {
        lo--;
        hi++;
        if (lo < 0 || hi >= size) {
            break;
        }
        s32 a = data[lo];
        s32 b = data[hi];
        n++;
        least = (a < least) ? a : least;
        least = (b < least) ? b : least;
        left += a;
        right += b;
    }
    left -= least * n;
    right -= least * n;
    return Ratio(left, right);
}

extern "C" s32 sub_DllKawaigari_00020EE0(Unk_DllKawaigari_00020EE0_Self *self, const s32 *data) {
    s32 pos = self->m_c;
    s32 here = sub_DllKawaigari_00020A5C(pos, data, 0x20, 3);
    const s32 * data_in = data;
    s32 before = sub_DllKawaigari_00020A5C(self->m_c - 1, data_in, 0x20, 3);
    s32 after = sub_DllKawaigari_00020A5C(self->m_c + 1, data_in, 0x20, 3);
    if (before > after) {
        if (here >= before) {
            self->m_10 = pos;
            return -1;
        }
        pos--;
        if (pos - 1 >= 0) {
            if (Balance(pos - 1, data_in, 0x20, 3) > before) {
                pos--;
            }
        }
    } else {
        if (here >= after) {
            self->m_10 = pos;
            return -1;
        }
        pos++;
        s32 after_in = after;
        if (pos + 1 < 0x20) {
            if (Balance(pos + 1, data_in, 0x20, 3) > after_in) {
                pos++;
            }
        }
    }
    self->m_10 = pos;
    return pos;
}
