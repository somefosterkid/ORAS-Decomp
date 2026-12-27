//! DllKawaigari:0x00005840 sub_DllKawaigari_00005840
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_PeakPair_00012438.h"

extern "C" void *sub_DllKawaigari_000001B8(void *dst, const void *src, u32 size);
extern Unk_DllKawaigari_00012438_Peak data_DllKawaigari_00061F4C[20];
extern Unk_DllKawaigari_00012438_Peak data_DllKawaigari_0006212C[20];
extern Unk_DllKawaigari_00012438_Pair data_DllKawaigari_0006230C;
extern Unk_DllKawaigari_00012438_Pair data_DllKawaigari_00062350;

extern "C" s32 sub_DllKawaigari_00005840(Unk_DllKawaigari_00012438_Self *self, const s32 *profile, s32 *diff) {
    s32 center = self->m_514;
    diff[0] = diff[31] = 30;
    const s32 *src = profile;
    s32 *dst = diff + 1;
    s32 prev = *src++;
    s32 cur = *src++;
    s32 n = 30;
    do {
        s32 next = *src++;
        *dst++ = prev - cur * 2 + next;
        prev = cur;
        cur = next;
    } while (--n != 0);
    s32 nRight = 0;
    s32 max = diff[0];
    for (s32 i = 1; i < 31; i++) {
        s32 v = diff[i];
        max = v < max ? max : v;
        if (v >= 0 && diff[i + 1] < 0) {
            s32 min = diff[i + 1];
            s32 rise = v - min;
            s32 j;
            for (j = i + 2; j < 32; j++) {
                if (diff[j] >= min) {
                    break;
                }
                min = diff[j];
            }
            s32 depth = min < 0 ? -min : min;
            Unk_DllKawaigari_00012438_Peak *peak = &data_DllKawaigari_00061F4C[nRight];
            const s32 *weights = &self->m_300[i];
            peak->m_0 = rise;
            peak->m_8 = max;
            peak->m_4 = depth;
            peak->m_10 = i;
            Unk_DllKawaigari_00012438_Peak * peak_in = peak;
            s32 weight = peak_in->m_c = *weights;
            peak->m_14 = 0x14000000 / (rise + 10) + 0x28000000 / (max + 10) + 0x28000000 / (depth + 10) + 0x64000000 / (weight + 10);
            if (i < center) {
                peak->m_14 += 0xA000000;
            }
            max = diff[j];
            nRight++;
            i = j - 1;
        }
    }
    s32 nLeft = 0;
    max = diff[31];
    for (s32 i = 30; i > 0; i--) {
        s32 v = diff[i];
        s32 h0 = 0;
        max = v < max ? max : v;
        if (v >= h0 && diff[i - 1] < h0) {
            s32 min = diff[i - 1];
            s32 rise = v - min;
            s32 j;
            for (j = i - 2; j > -1; j--) {
                if (diff[j] >= min) {
                    break;
                }
                min = diff[j];
            }
            s32 j_in = j;
            Unk_DllKawaigari_00012438_Peak *peak = &data_DllKawaigari_0006212C[nLeft];
            s32 depth = min < h0 ? -min : min;
            const s32 *weights = &self->m_300[i];
            peak->m_0 = rise;
            peak->m_8 = max;
            peak->m_4 = depth;
            peak->m_10 = i;
            s32 weight = peak->m_c = *weights;
            peak->m_14 = 0x14000000 / (rise + 10) + 0x28000000 / (max + 10) + 0x28000000 / (depth + 10);
            if (i > center) {
                peak->m_14 += 0xA000000;
            }
            s32 h1 = j_in + 1;
            nLeft++;
            max = diff[j_in];
            i = h1;
        }
    }
    s32 bestCost = 0x7F000000;
    for (s32 k = 0; k < nLeft; k++) {
        data_DllKawaigari_0006230C.m_14 = data_DllKawaigari_0006212C[k];
        for (s32 l = 0; l < nRight; l++) {
            data_DllKawaigari_0006230C.m_2c = data_DllKawaigari_00061F4C[l];
            if (data_DllKawaigari_0006230C.m_14.m_10 < data_DllKawaigari_0006230C.m_2c.m_10) {
                data_DllKawaigari_0006230C.m_0 = self->m_514;
                data_DllKawaigari_0006230C.m_4 = data_DllKawaigari_0006230C.m_2c.m_10 - data_DllKawaigari_0006230C.m_14.m_10;
                data_DllKawaigari_0006230C.m_8 = (data_DllKawaigari_0006230C.m_2c.m_10 + data_DllKawaigari_0006230C.m_14.m_10) / 2;
                s32 d = data_DllKawaigari_0006230C.m_4 - 8;
                if (d < 0) {
                    d = -d;
                }
                s32 e = data_DllKawaigari_0006230C.m_0 - data_DllKawaigari_0006230C.m_8;
                if (e < 0) {
                    e = -e;
                }
                data_DllKawaigari_0006230C.m_10 = (((s16)e + d) << 23) + (data_DllKawaigari_0006230C.m_14.m_14 >> 2) + (data_DllKawaigari_0006230C.m_2c.m_14 >> 2);
                if (data_DllKawaigari_0006230C.m_10 < bestCost) {
                    void * arg1_0 = &data_DllKawaigari_00062350;
                    u32 arg1_2 = sizeof(Unk_DllKawaigari_00012438_Pair);
                    void * arg2_0 = arg1_0;
                    const void * arg2_1 = &data_DllKawaigari_0006230C;
                    sub_DllKawaigari_000001B8(arg2_0, arg2_1, arg1_2);
                    bestCost = data_DllKawaigari_0006230C.m_10;
                }
            }
        }
    }
    if (bestCost >= 0x7F000000) {
        return -1;
    }
    self->m_5a8 = data_DllKawaigari_00062350;
    self->m_554 = data_DllKawaigari_00062350.m_14.m_10;
    self->m_558 = data_DllKawaigari_00062350.m_2c.m_10;
    return 0;
}
