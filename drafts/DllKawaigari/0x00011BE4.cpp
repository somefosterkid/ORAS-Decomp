//@flags: fpregO2
//! DllKawaigari:0x00011BE4 sub_DllKawaigari_00011BE4
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_PeakPair_00012438.h"

extern "C" s32 sub_DllKawaigari_000001B0(s32 num, s32 den);
extern "C" void *sub_DllKawaigari_000001B8(void *dst, const void *src, u32 size);

static __forceinline s32 Abs(s32 v) {
    if (v < 0) {
        v = -v;
    }
    return v;
}
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" s32 sub_DllKawaigari_00011BE4(Unk_DllKawaigari_00011BE4_Self *self, const s32 *profile, s32 *diff) {
    u8 *profile_t = (u8 *)profile;
    u8 *diff_t = (u8 *)diff;
    s32 i;
    s32 v;
    s32 min;
    s32 j;
    s32 rise;
    Unk_DllKawaigari_00012438_Peak *peak;
    s32 k;
    s32 l;
    Unk_DllKawaigari_00012438_Peak right[20];
    Unk_DllKawaigari_00012438_Peak left[20];
    Unk_DllKawaigari_00012438_Pair pair;
    Unk_DllKawaigari_00012438_Pair best;
    best.m_14.m_10 = 0;
    best.m_2c.m_10 = 0;
    M2C_FIELD(diff_t, s32 *, 0x7C) = 0;
    best.m_2c.m_0 = 0;
    s32 prev = M2C_FIELD(profile_t, s32 *, 0);
    best.m_14.m_8 = 0;
    best.m_2c.m_4 = 0;
    best.m_2c.m_8 = 0;
    diff[31] = 0;
    diff[0] = 0;
    const s32 *src = profile;
    s32 cur = *src++;
    prev = *src++;
    s32 *diff_in = diff;
    s32 n = 30;
    s32 *dst = diff_in + 1;
    do {
        s16 next = *src++;
        *dst++ = prev - cur * 2 + next;
        prev = cur;
        cur = (u8)next;
    } while (--n != 0);
    s32 nRight = 0;
    prev = diff_in[0];
    for (i = 1; i < 31; i++) {
        v = diff_in[i];
        if (v >= prev) {
            prev = v;
        }
        s32 * h3 = diff_in;
        if (v >= 0) {
            min = diff_in[i + 1];
            if (min < 0) {
                j = i + 1;
                rise = v - min;
                for (; j < 32; j++) {
                    if (diff_in[j] >= min) {
                        break;
                    }
                    min = diff_in[j];
                }
                peak = &right[nRight];
                peak->m_10 = i;
                s32 depth = Abs(min);
                peak->m_8 = prev;
                Unk_DllKawaigari_00012438_Peak * h1 = peak;
                h1->m_0 = rise;
                h1->m_4 = depth;
                s32 weight = self->m_180[i];
                Unk_DllKawaigari_00012438_Peak * h9 = h1;
                h9->m_c = weight;
                u32 h10 = sub_DllKawaigari_000001B0(0x14000000, rise + 10) + sub_DllKawaigari_000001B0(0x28000000, depth + 10) + sub_DllKawaigari_000001B0(0x28000000, prev + 10);
                h9->m_14 = h10 + sub_DllKawaigari_000001B0(0x64000000, weight + 10);
                nRight++;
                i = j - 1;
                prev = h3[j];
            }
        }
    }
    prev = diff_in[31];
    s32 nLeft = 0;
    for (i = 30; i > 0; i--) {
        v = diff_in[i];
        if (v >= prev) {
            prev = v;
        }
        s32 h4 = v;
        if (v >= 0) {
            min = diff_in[i - 1];
            s32 h8 = h4;
            if (min < 0) {
                j = i - 1;
                rise = h8 - min;
                for (; j > -1; j--) {
                    if (min <= diff_in[j]) {
                        break;
                    }
                    min = diff_in[j];
                }
                peak = &left[nLeft];
                Unk_DllKawaigari_00012438_Peak * h11 = peak;
                s32 h15 = rise;
                h11->m_0 = h15;
                peak->m_8 = prev;
                peak->m_4 = Abs(min);
                peak->m_10 = i;
                Unk_DllKawaigari_00012438_Peak * h6 = peak;
                h6->m_c = self->m_180[i];
                s32 h0 = (s8)h6->m_8;
                Unk_DllKawaigari_00012438_Peak * h13 = h6;
                h13->m_14 = sub_DllKawaigari_000001B0(0x14000000, h13->m_0 + 10) + sub_DllKawaigari_000001B0(0x28000000, h0 + 10) + sub_DllKawaigari_000001B0(0x28000000, h13->m_4 + 10) + sub_DllKawaigari_000001B0(0x64000000, h13->m_c + 10);
                prev = diff_in[j];
                s32 h14 = j + 1;
                nLeft++;
                i = h14;
            }
        }
    }
    s32 bestCost = 0x7F000000;
    for (k = 0; k < nLeft; k++) {
        pair.m_14 = left[k];
        for (l = 0; l < nRight; l++) {
            pair.m_2c = right[l];
            if (!(pair.m_2c.m_10 > pair.m_14.m_10)) {
                continue;
            }
            pair.m_0 = self->m_510;
            s32 h7 = pair.m_14.m_10;
            pair.m_4 = pair.m_2c.m_10 - h7;
            s32 h12 = pair.m_2c.m_10;
            s32 h5 = pair.m_14.m_10;
            pair.m_8 = (h5 + h12) / 2;
            pair.m_10 = pair.m_2c.m_14 + (((Abs(pair.m_4 - 8) + Abs(pair.m_0 - pair.m_8)) << 23) + pair.m_14.m_14);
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
