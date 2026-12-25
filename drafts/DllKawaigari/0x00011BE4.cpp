//@flags: fpregO2
//! DllKawaigari:0x00011BE4 sub_DllKawaigari_00011BE4
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_PeakPair_00012438.h"

extern "C" {
s32 sub_DllKawaigari_000001B0(s32 num, s32 den);
void *sub_DllKawaigari_000001B8(void *dst, const void *src, u32 size);
}

static __forceinline s32 Abs(s32 v) {
    if (v < 0) {
        v = -v;
    }
    return v;
}

extern "C" s32 sub_DllKawaigari_00011BE4(Unk_DllKawaigari_00011BE4_Self *self, const s32 *profile, s32 *diff) {
    Unk_DllKawaigari_00012438_Peak right[20];
    Unk_DllKawaigari_00012438_Peak left[20];
    Unk_DllKawaigari_00012438_Pair pair;
    Unk_DllKawaigari_00012438_Pair best;
    best.m_14.m_10 = 0;
    best.m_2c.m_10 = 0;
    best.m_14.m_0 = 0;
    best.m_2c.m_0 = 0;
    best.m_14.m_4 = 0;
    best.m_2c.m_4 = 0;
    best.m_14.m_8 = 0;
    best.m_2c.m_8 = 0;
    diff[31] = 0;
    diff[0] = 0;
    const s32 *src = profile;
    s32 prev = *src++;
    s32 cur = *src++;
    s32 * diff_in = diff;
    s32 n = 30;
    s32 *dst = diff_in + 1;
    do {
        s32 next = *src++;
        *dst++ = prev - cur * 2 + next;
        prev = cur;
        cur = next;
    } while (--n != 0);
    s32 nRight = 0;
    s32 max = diff_in[0];
    for (s32 i = 1; i < 31; i++) {
        s32 v = diff_in[i];
        if (v >= max) {
            max = v;
        }
        if (v >= 0) {
            s32 min = diff_in[i + 1];
            if (min < 0) {
                s32 j = i + 1;
                s32 rise = v - min;
                for (; j < 32; j++) {
                    if (diff_in[j] >= min) {
                        break;
                    }
                    min = diff_in[j];
                }
                Unk_DllKawaigari_00012438_Peak *peak = &right[nRight];
                peak->m_10 = i;
                s32 depth = Abs(min);
                peak->m_8 = max;
                peak->m_0 = rise;
                peak->m_4 = depth;
                s32 weight = self->m_180[i];
                peak->m_c = weight;
                peak->m_14 = sub_DllKawaigari_000001B0(0x14000000, rise + 10) + sub_DllKawaigari_000001B0(0x28000000, max + 10) + sub_DllKawaigari_000001B0(0x28000000, depth + 10) + sub_DllKawaigari_000001B0(0x64000000, weight + 10);
                nRight++;
                i = j - 1;
                max = diff_in[j];
            }
        }
    }
    max = diff_in[31];
    s32 nLeft = 0;
    for (s32 i = 30; i > 0; i--) {
        s32 v = diff_in[i];
        if (v >= max) {
            max = v;
        }
        if (v >= 0) {
            s32 min = diff_in[i - 1];
            if (min < 0) {
                s32 j = i - 1;
                s32 rise = v - min;
                for (; j > -1; j--) {
                    if (min <= diff_in[j]) {
                        break;
                    }
                    min = diff_in[j];
                }
                Unk_DllKawaigari_00012438_Peak *peak = &left[nLeft];
                peak->m_0 = rise;
                peak->m_8 = max;
                peak->m_4 = Abs(min);
                Unk_DllKawaigari_00012438_Peak * peak_in = peak;
                peak_in->m_10 = i;
                peak_in->m_c = self->m_180[i];
                peak_in->m_14 = sub_DllKawaigari_000001B0(0x14000000, peak_in->m_0 + 10) + sub_DllKawaigari_000001B0(0x28000000, peak_in->m_8 + 10) + sub_DllKawaigari_000001B0(0x28000000, peak_in->m_4 + 10) + sub_DllKawaigari_000001B0(0x64000000, peak_in->m_c + 10);
                nLeft++;
                i = j + 1;
                max = diff_in[j];
            }
        }
    }
    s32 bestCost = 0x7F000000;
    for (s32 k = 0; k < nLeft; k++) {
        pair.m_14 = left[k];
        for (s32 l = 0; l < nRight; l++) {
            pair.m_2c = right[l];
            if (!(pair.m_2c.m_10 > pair.m_14.m_10)) {
                continue;
            }
            pair.m_0 = self->m_510;
            pair.m_4 = pair.m_2c.m_10 - pair.m_14.m_10;
            pair.m_8 = (pair.m_14.m_10 + pair.m_2c.m_10) / 2;
            pair.m_10 = ((Abs(pair.m_4 - 8) + Abs(pair.m_0 - pair.m_8)) << 23) + pair.m_14.m_14 + pair.m_2c.m_14;
            if (pair.m_10 < bestCost) {
                sub_DllKawaigari_000001B8(&best, &pair, sizeof(best));
                bestCost = pair.m_10;
            }
        }
    }
    if (bestCost >= 0x7F000000) {
        return -1;
    }
    sub_DllKawaigari_000001B8(&self->m_564, &best, sizeof(best));
    self->m_534 = best.m_14.m_10;
    self->m_538 = best.m_2c.m_10;
    self->m_53c = best.m_14.m_0;
    self->m_540 = best.m_2c.m_0;
    self->m_544 = best.m_14.m_4;
    self->m_548 = best.m_2c.m_4;
    self->m_54c = best.m_14.m_8;
    self->m_550 = best.m_2c.m_8;
    return 0;
}
