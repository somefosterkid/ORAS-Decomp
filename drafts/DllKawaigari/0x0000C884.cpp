//@flags: fpreg
//! DllKawaigari:0x0000C884 sub_DllKawaigari_0000C884
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_ShapeFit_0000C5CC.h"

extern "C" s32 sub_DllKawaigari_000001B0(s32 num, s32 den);
extern "C" void sub_DllKawaigari_000001C8(void);

// fixed point: drop bits fraction bits, rounded; a negative count adds them
static __forceinline s32 RoundShift(s32 v, s32 bits) {
    return bits > 0 ? (v + (1 << (bits - 1))) >> bits : v << -bits;
}

static __forceinline s32 Abs(s32 v) {
    return v < 0 ? -v : v;
}

static __forceinline bool SparseBad(const Unk_DllKawaigari_SparseTerm *e, s32 n)
{
    return e->m_i >= n || e->m_j >= n;
}

extern "C" s32 sub_DllKawaigari_0000C884(const Unk_DllKawaigari_PatchModel *m, s32 idx, s32 x, s32 y,
                                         const Unk_DllKawaigari_DiffProfile *img, const Unk_DllKawaigari_SumProfile *integ,
                                         Unk_DllKawaigari_ShapeWork *work)
{
    const Unk_DllKawaigari_ShapeTemplate *t = m->m_tmpl;
    s32 x_in = x;
    s32 tw = t[idx].m_len;
    s32 half = tw >> 4;
    s32 w = img->m_count;
    s32 th = t[idx].m_rows;
    s32 top = img->m_4E2C + y - half;
    s32 h2 = img->m_start;
    s32 left = h2 + x_in - half;
    s32 bottom = y + half + img->m_4E2C;
    s32 right = img->m_start + x_in + half;
    s32 a = (left >= 1 && top >= 1) ? integ->m_sum[(top - 1) * w + left - 1] : 0;
    s32 b = top >= 1 ? integ->m_sum[(top - 1) * w + right] : 0;
    s32 c = !(left >= 1) ? 0 : integ->m_sum[bottom * w + left - 1];
    s32 total = integ->m_sum[bottom * w + right] - b - c + a;
    if (total == 0) {
        total = 1;
    }
    if (tw > 20 || th > 20 || tw != th || half * 2 + 1 != tw || left < 0 || w <= right || top < 0 || img->m_4E24 <= bottom) {
        sub_DllKawaigari_000001C8();
    }
    s32 n = tw * th;
    s16 scale = (s16)RoundShift((n << 15) / total, 1);
    s32 w_in = w;
    const s16 *src = &img->m_diff[top * w_in + left];
    const s16 *mean = t[idx].m_mean;
    s16 *out = work->m_centered;
    top = (u16)th - 1;
    do {
        for (s32 i = tw - 1; i >= 0; i--) {
            s32 v = *src++ * scale;
            *out++ = (s16)(RoundShift(v, -11) / (Abs(v) + 0x190000) - *mean++);
        }
        src += w_in - tw;
        top--;
    } while (top > -1);
    const Unk_DllKawaigari_SparseForm *q = m->m_form[idx];
    th = q->m_count - n;
    const Unk_DllKawaigari_SparseTerm *e = q->m_terms;
    s32 off = 0;
    const s16 *pc = work->m_centered;
    s32 diag = 0;
    for (s32 k = n - 1; k > -1; k--, e++) {
        if (SparseBad(e, n)) {
            sub_DllKawaigari_000001C8();
        }
        s32 v = *pc++;
        diag += RoundShift(e->m_q11 * v, 11) * v;
    }
    s32 k = th - 1;
    while (k > -1) {
        const Unk_DllKawaigari_SparseTerm * e_in = e;
        if (SparseBad(e_in, n)) {
            sub_DllKawaigari_000001C8();
        }
        s32 val = 11;
        u32 h0 = e_in->m_i;
        off += RoundShift(e_in->m_q11 * work->m_centered[h0], val) * work->m_centered[e_in->m_j];
        k--, e++;
    }
    s32 h1 = diag + off * 2;
    return h1;
}
