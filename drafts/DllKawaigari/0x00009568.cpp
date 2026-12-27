//@flags: fpreg
//! DllKawaigari:0x00009568 sub_DllKawaigari_00009568
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_Extrema_0002273C.h"

extern "C" void sub_DllKawaigari_0002273C(Unk_DllKawaigari_Extrema *self, const s32 *samples);

static inline s32 Min(s32 a, s32 b)
{
    return a < b ? a : b;
}

static inline s32 Max(s32 a, s32 b)
{
    return a > b ? a : b;
}

static inline void RemoveNext(Unk_DllKawaigari_Extremum *list, s32 index, s32 count)
{
    for (s32 j = index + 1; j < count - 1; j++) {
        list[j] = list[j + 1];
    }
}

extern "C" s32 sub_DllKawaigari_00009568(s32 arg0, Unk_DllKawaigari_Extrema *self, const s32 *samples)
{
    Unk_DllKawaigari_Extremum *list = self->m_peaks;
    s32 count = self->m_peakCount;
    for (s32 i = 0; i < count - 1; i++) {
        Unk_DllKawaigari_Extremum &cur = list[i];
        Unk_DllKawaigari_Extremum &next = (&cur)[1];
        s32 value = cur.m_value;
        if (sub_DllKawaigari_000001B0(cur.m_height, value - cur.m_rightValue) >= 5) {
            if (next.m_value > value) {
                cur.m_value = next.m_value;
                cur.m_center = next.m_center;
            }
            cur.m_end = next.m_end;
            cur.m_rightValue = next.m_rightValue;
            cur.m_height = cur.m_value - Min(cur.m_leftValue, cur.m_rightValue);
            RemoveNext(list, i, count);
            count--;
        }
    }
    for (s32 i = 1; i < count; i++) {
        Unk_DllKawaigari_Extremum &cur = list[i];
        Unk_DllKawaigari_Extremum &prev = (&cur)[-1];
        s32 value = cur.m_value;
        if (!(sub_DllKawaigari_000001B0(cur.m_height, value - cur.m_leftValue) >= 5)) {
        } else {
            if (value > prev.m_value) {
                prev.m_value = value;
                prev.m_center = cur.m_center;
            }
            prev.m_end = cur.m_end;
            prev.m_rightValue = cur.m_rightValue;
            prev.m_height = prev.m_value - Min(prev.m_leftValue, prev.m_rightValue);
            RemoveNext(list, i - 1, count);
            count--;
        }
    }
    self->m_peakCount = count;
    list = self->m_valleys;
    count = self->m_valleyCount;
    for (s32 i = 0; i < count - 1; i++) {
        Unk_DllKawaigari_Extremum &cur = list[i];
        Unk_DllKawaigari_Extremum &next = (&cur)[1];
        s32 value = cur.m_value;
        if (!(sub_DllKawaigari_000001B0(cur.m_height, cur.m_rightValue - value) >= 5)) {
        } else {
            if (value > next.m_value) {
                cur.m_value = next.m_value;
                cur.m_center = next.m_center;
            }
            cur.m_end = next.m_end;
            cur.m_rightValue = next.m_rightValue;
            cur.m_height = Max(cur.m_leftValue, cur.m_rightValue) - cur.m_value;
            RemoveNext(list, i, count);
            count--;
        }
    }
    for (s32 i = 1; i < count; i++) {
        Unk_DllKawaigari_Extremum &cur = list[i];
        Unk_DllKawaigari_Extremum &prev = (&cur)[-1];
        s32 value = cur.m_value;
        if (sub_DllKawaigari_000001B0(cur.m_height, cur.m_leftValue - value) >= 5) {
            if (prev.m_value > value) {
                prev.m_value = value;
                prev.m_center = cur.m_center;
            }
            prev.m_end = cur.m_end;
            prev.m_rightValue = cur.m_rightValue;
            prev.m_height = Max(prev.m_leftValue, prev.m_rightValue) - prev.m_value;
            RemoveNext(list, i - 1, count);
            count--;
        }
    }
    self->m_valleyCount = count;
    sub_DllKawaigari_0002273C(self, samples);
    return 0;
}
