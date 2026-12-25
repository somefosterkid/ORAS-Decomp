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
extern "C" s32 sub_DllKawaigari_0000C5CC(const Unk_DllKawaigari_ShapeModel *m, s32 idx, s32 pos,
                                         const Unk_DllKawaigari_DiffProfile *diff, const Unk_DllKawaigari_SumProfile *sum,
                                         Unk_DllKawaigari_ShapeWork *work)
{
    const Unk_DllKawaigari_ShapeModel * v_in = m;
    const Unk_DllKawaigari_ShapeTemplate *tmpl = v_in->m_tmpl;
    s32 center = tmpl[idx].m_center;
    s32 len = tmpl[idx].m_len;
    s32 rows = tmpl[idx].m_rows;
    {
        s32 start = diff->m_start + pos - center;
        s32 after = len - center - 1;
        const Unk_DllKawaigari_SumProfile * sum_in = sum;
        s32 total = sum_in->m_sum[((s32) (after + pos + diff->m_start))] - (!(start >= 1) ? 0 : sum_in->m_sum[start - 1]);
        if (total < 0) {
            total = -total;
        }
        s32 n = ((s32) (after + pos + diff->m_start)) - start + 1;
        s16 scale = 0;
        if (len <= 20 && rows == 1 && start >= 0 && ((s32) (after + pos + diff->m_start)) < diff->m_count) {
            s32 total_in = total;
            if (n <= total_in) {
                scale = (s16)RoundShift((n << 15) / total_in, 1);
            }
            const s16 *mean = tmpl[idx].m_mean;
            memset(work->m_centered, 0, 20 * sizeof(s16));
            if (n > total) {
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
    s32 formRows = q->m_rows;
    s32 formCols = q->m_cols;
    const s16 *w = work->m_centered;
    if (formCols != len || formRows != len) {
        sub_DllKawaigari_000001C8();
    }
    s32 diag = 0;
    s32 k = 0;
    for (s32 i = 1; i <= formRows; i++) {
        s32 len_in = len;
        s16 wi = *w++;
        s32 k_in_2 = k;
        const s16 *row = q->m_q11 + k_in_2 * len_in + k_in_2;
        k++;
        diag += wi * (RoundShift(*row++ * wi, 11));
        s32 k_in = k;
        const s16 *v = &work->m_centered[k_in];
        for (s32 j = len_in - k_in - 1; j > -1; j--) {
            off += RoundShift(*row++ * wi, 11) * *v++;
        }
    }
    return diag + off * 2;
}
