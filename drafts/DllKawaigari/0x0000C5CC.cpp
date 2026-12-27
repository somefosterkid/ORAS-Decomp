//@flags: fpreg
//! DllKawaigari:0x0000C5CC sub_DllKawaigari_0000C5CC
#include <string.h>
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_ShapeFit_0000C5CC.h"
// fixed point: drop bits fraction bits, rounded
static __forceinline s32 RoundShift(s32 v, u32 bits) {
    return bits > 0 ? (v + (1 << (bits - 1))) >> bits : v << -bits;
}
// template score of a profile window (see the header)
static __forceinline const s16 * Step1(s32 idx, Unk_DllKawaigari_ShapeWork * &work, const Unk_DllKawaigari_ShapeTemplate *tmpl, s32 total, s16 &scale, s32 h2) {
    s32 total_in = total;
    s32 h0 = total_in;
    if (h2 <= total_in) {
        scale = (s16)RoundShift((h2 << 15) / h0, 1);
    }
    const s16 *mean = tmpl[idx].m_mean;
    memset(work->m_centered, 0, 20 * sizeof(s16));
    return mean;
}
extern "C" s32 sub_DllKawaigari_0000C5CC(const Unk_DllKawaigari_ShapeModel *m, s32 idx, s32 pos,
                                         const Unk_DllKawaigari_DiffProfile *diff, const Unk_DllKawaigari_SumProfile *sum,
                                         Unk_DllKawaigari_ShapeWork *work)
{
    s32 h5;
    const Unk_DllKawaigari_ShapeModel * v_in = m;
    const Unk_DllKawaigari_ShapeTemplate *tmpl = v_in->m_tmpl;
    s32 center = tmpl[idx].m_center;
    s32 len = tmpl[idx].m_len;
    s32 rows = tmpl[idx].m_rows;
    s32 h1 = pos;
    {
        s32 start = diff->m_start + h1 - center;
        s32 after = len - center - 1;
        const Unk_DllKawaigari_SumProfile * sum_in = sum;
        h5 = (u16)sum_in->m_sum[((s32) (after + h1 + diff->m_start))];
        s32 total = h5 - (!(start >= 1) ? 0 : sum_in->m_sum[start - 1]);
        if (total < 0) {
            total = -total;
        }
        s32 h6 = h1;
        s32 n = ((s32) (after + h6 + diff->m_start)) - start + 1;
        s16 scale = 0;
        s32 h2 = n;
        s32 h4 = len;
        if (h4 <= 20 && rows == 1 && start >= 0 && ((s32) (after + h6 + diff->m_start)) < diff->m_count) {
            const s16 *mean = Step1(idx, work, tmpl, total, scale, h2);
            s32 h7 = total;
            if (n > (u8)h7) {
                s16 *w = work->m_centered;
                const s16 *src = &diff->m_diff[start];
                for (s32 i = n - 1; i > -1; i--) {
                    *w++ = (*src++ << 11) - *mean++;
                }
            } else {
                s16 *w = work->m_centered;
                const s16 *src = &diff->m_diff[start];
                const s16 * src_in = src;
                for (s32 i = 0; i < n; i++) {
                    w[i] = RoundShift(src_in[i] * scale, 3) - mean[i];
                }
            }
        } else {
            sub_DllKawaigari_000001C8();
        }
    }
    s32 off = 0;
    const Unk_DllKawaigari_ShapeMatrix *q = v_in->m_matrix[idx];
    center = q->m_rows;
    s32 formCols = q->m_cols;
    const s16 *w = work->m_centered;
    if (formCols != len || len != center) {
        sub_DllKawaigari_000001C8();
    }
    u16 diag = 0;
    h1 = 0;
    for (s32 i = 1; i <= center; i++) {
        s32 len_in = len;
        s16 wi = *w++;
        s32 k_in_2 = h1;
        const s16 *row = q->m_q11 + k_in_2 + (k_in_2 * len_in);
        h1++;
        diag += wi * (RoundShift(*row++ * wi, 11));
        s32 k_in = h1;
        const s16 *v = &work->m_centered[k_in];
        for (s32 j = len_in - k_in - 1; j > -1; j--) {
            off += RoundShift(*row++ * wi, 11) * *v++;
        }
    }
    return diag + off * 2;
}
