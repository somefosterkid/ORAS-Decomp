//@flags: fpregO2
//! DllKawaigari:0x00012438 sub_DllKawaigari_00012438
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

static __forceinline s32 Call1(s32 a0, s32 a1) { return sub_DllKawaigari_000001B0(a0, a1); }
static __forceinline s32 Call2(const s32 &a0, s32 a1) { return sub_DllKawaigari_000001B0(a0, a1); }
static __forceinline void Part1(Unk_DllKawaigari_00012438_Peak *obj1, Unk_DllKawaigari_00012438_Self *obj2, s32 i_1, s32 center_in_1) {
    obj1 -> m_c = obj2 -> m_300 [ i_1 ] ;
    Unk_DllKawaigari_00012438_Peak * obj1_in = obj1;
    obj1_in -> m_14 = sub_DllKawaigari_000001B0 ( 0x14000000 , obj1_in -> m_0 + 10 ) + sub_DllKawaigari_000001B0 ( 0x28000000 , obj1_in -> m_8 + 10 ) + sub_DllKawaigari_000001B0 ( 0x28000000 , obj1_in -> m_4 + 10 ) + Call1 ( 0x64000000 , obj1_in -> m_c + 10 ) ;
    if (i_1 < center_in_1) {
        obj1 -> m_14 += 0xA000000 ;
    }
}
static __forceinline void Part2(Unk_DllKawaigari_00012438_Peak *obj3, const s32 &val_1, u8 val_2, s32 val_3) { obj3 -> m_14 = sub_DllKawaigari_000001B0 ( 0x14000000 , val_1 + 10 ) + sub_DllKawaigari_000001B0 ( 0x28000000 , val_2 + 10 ) + Call2 ( 0x28000000 , val_3 + 10 ) ; }
extern "C" s32 sub_DllKawaigari_00012438(Unk_DllKawaigari_00012438_Self *self, const s32 *profile, s32 *diff) {
    Unk_DllKawaigari_00012438_Self *self_c = self;
    Unk_DllKawaigari_00012438_Peak right[20];
    Unk_DllKawaigari_00012438_Peak left[20];
    Unk_DllKawaigari_00012438_Pair pair;
    Unk_DllKawaigari_00012438_Pair best;
    s32 center = self_c->m_514;
    diff[31] = 0;
    diff[0] = 0;
    s32 prev = profile[0];
    s32 cur = profile[1];
    s32 n = 30;
    s32 *dst = diff + 1;
    const s32 *src = profile + 2;
    do {
        s32 next = *src++;
        *dst++ = prev - cur * 2 + next;
        prev = cur;
        cur = next;
    } while (--n != 0);
    u16 nRight = 0;
    s32 max = diff[0];
    for (s32 i = 1; i < 31; i++) {
        s32 v = diff[i];
        if (v >= max) {
            max = v;
        }
        if (v >= 0) {
            s32 min = diff[i + 1];
            if (min < 0) {
                s32 j = i + 1;
                s32 rise = v - min;
                for (; j < 32; j++) {
                    if (diff[j] >= min) {
                        break;
                    }
                    min = diff[j];
                }
                Unk_DllKawaigari_00012438_Peak *peak = &right[nRight];
                peak->m_8 = max;
                peak->m_10 = i;
                peak->m_4 = Abs(min);
                s32 center_in = center;
                Part1(peak, self_c, i, center_in);
                nRight++;
                i = j - 1;
                max = diff[j];
            }
        }
    }
    max = diff[31];
    s8 nLeft = 0;
    for (s32 i = 30; i > 0; i--) {
        s32 v = diff[i];
        s32 h2 = v;
        if (h2 >= max) {
            max = h2;
        }
        if (v < 0) {
            continue;
        }
        s32 min = diff[i - 1];
        if (min < 0) {
            s32 j = i - 1;
            s32 rise = v - min;
            for (; j > -1; j--) {
                if (min <= diff[j]) {
                    break;
                }
                min = diff[j];
            }
            Unk_DllKawaigari_00012438_Peak *peak = &left[nLeft];
            s32 h0 = self_c->m_300[i];
            peak->m_8 = max;
            peak->m_10 = i;
            peak->m_0 = rise;
            peak->m_4 = Abs(min);
            peak->m_c = h0;
            Unk_DllKawaigari_00012438_Peak * peak_in = peak;
            s32 j_in = j;
            Part2(peak_in, peak_in->m_0, peak_in->m_8, peak_in->m_4);
            s32 h1 = center;
            if (i > h1) {
                peak_in->m_14 += 0xA000000;
            }
            nLeft++;
            i = j_in + 1;
            s32 * h5 = diff;
            max = h5[j_in];
        }
    }
    n = 0x7F000000;
    for (s32 k = 0; k < nLeft; k++) {
        pair.m_14 = left[k];
        for (s32 l = 0; l < nRight; l++) {
            pair.m_2c = right[l];
            if (pair.m_14.m_10 < pair.m_2c.m_10) {
                pair.m_0 = self_c->m_514;
                u32 h4 = pair.m_2c.m_10;
                pair.m_4 = h4 - pair.m_14.m_10;
                pair.m_8 = (pair.m_14.m_10 + pair.m_2c.m_10) / 2;
                pair.m_10 = ((Abs(pair.m_4 - 8) + Abs(pair.m_0 - pair.m_8)) << 23) + (pair.m_2c.m_14 >> 2) + (pair.m_14.m_14 >> 2);
                if (pair.m_10 < n) {
                    sub_DllKawaigari_000001B8(&best, &pair, sizeof(best));
                    n = pair.m_10;
                }
            }
        }
    }
    if (n >= 0x7F000000) {
        return -1;
    }
    sub_DllKawaigari_000001B8(&self_c->m_5a8, &best, sizeof(best));
    self_c->m_554 = best.m_14.m_10;
    self_c->m_558 = best.m_2c.m_10;
    return 0;
}
