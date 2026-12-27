//@flags: fpreg
//! DllKawaigari:0x0002273C sub_DllKawaigari_0002273C
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_Extrema_0002273C.h"

extern "C" s32 sub_DllKawaigari_0002273C(Unk_DllKawaigari_Extrema *self, const s32 *samples)
{
    s32 i;
    s32 count = self->m_peakCount;
    {
        const s32 * samples_in = samples;
        Unk_DllKawaigari_Extrema * self_in = self;
        Unk_DllKawaigari_Extremum *e = self_in->m_peaks;
        for (i = 0; i < count; i++, e++) {
            s32 start = e->m_start;
            s32 end = e->m_end;
            s32 lv = e->m_leftValue;
            Unk_DllKawaigari_Extremum * e_in_2 = e;
            s32 rv = e_in_2->m_rightValue;
            s32 width = end - start;
            e->m_width = width;
            Unk_DllKawaigari_Extremum * e_in = e;
            e_in->m_kind = 1;
            s32 v = e->m_value;
            s32 lv_in = lv;
            s32 rv_in_2 = rv;
            e->m_height = v - (lv_in > rv_in_2 ? lv_in : rv_in_2);
            if (width == 0) {
                e->m_slope = 0;
            } else {
                e->m_slope = sub_DllKawaigari_000001B0(((v - lv_in) + (v - rv_in_2)) * 100, width);
            }
            s32 c = e->m_center;
            s32 r = 0;
            s32 l = 0;
            s32 a = c - 1;
            s32 b = c + 1;
            const s32 * h1 = samples_in;
            if (start <= a && b <= end) {
                l = v - samples_in[a];
                r = v - h1[b];
            }
            a--;
            b++;
            if (start <= a && b <= end) {
                l += v - samples_in[a];
                r += v - samples_in[b];
            }
            a--;
            b++;
            if (start <= a && b <= end) {
                l += v - samples_in[a];
                r += v - samples_in[b];
            }
            if (r < l) {
                if (l == 0) {
                    l = 1;
                }
                e->m_symmetry = sub_DllKawaigari_000001B0(r * 100, l);
            } else if (r > l) {
                if (r == 0) {
                    r = 1;
                }
                e->m_symmetry = sub_DllKawaigari_000001B0(l * 100, r);
            } else {
                e->m_symmetry = 100;
            }
        }
        count = self->m_valleyCount;
        e = self->m_valleys;
        for (i = 0; i < count; i++, e++) {
            s32 start = e->m_start;
            s32 end = e->m_end;
            s32 lv = e->m_leftValue;
            s32 width = end - start;
            s32 rv = e->m_rightValue;
            e->m_width = width;
            e->m_kind = 2;
            Unk_DllKawaigari_Extremum * e_in_3 = e;
            s32 rv_in = rv;
            s32 v = e_in_3->m_value;
            e->m_height = (lv > rv_in ? rv_in : lv) - v;
            if (width == 0) {
                s32 h2 = 0;
                e->m_slope = h2;
            } else {
                s32 lv_in_2 = lv;
                e->m_slope = sub_DllKawaigari_000001B0(((lv_in_2 - v) + (rv - v)) * 100, width);
            }
            s32 c = e->m_center;
            s32 l = 0;
            s32 r = 0;
            s32 a = c - 1;
            s32 b = c + 1;
            if (start <= a && b <= end) {
                const s32 * h0 = samples_in;
                l = h0[a] - v;
                r = samples_in[b] - v;
            }
            a--;
            b++;
            if (start <= a && b <= end) {
                l += samples_in[a] - v;
                r += samples_in[b] - v;
            }
            a--;
            b++;
            if (start <= a && b <= end) {
                l += samples_in[a] - v;
                r += samples_in[b] - v;
            }
            if (l > r) {
                if (l == 0) {
                    l = 1;
                }
                e->m_symmetry = sub_DllKawaigari_000001B0(r * 100, l);
            } else if (r > l) {
                if (r == 0) {
                    r = 1;
                }
                e->m_symmetry = sub_DllKawaigari_000001B0(l * 100, r);
            } else {
                e->m_symmetry = 100;
            }
        }
    }
    return 0;
}
