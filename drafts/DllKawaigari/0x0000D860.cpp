//! DllKawaigari:0x0000D860 sub_DllKawaigari_0000D860
//@flags --fpmode=fast -O2
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_PointFit_00009290.h"

static __forceinline s16 ToFix(double v)
{
    v *= 128.0;
    return (s16)(s32)(v + (v > 0.0 ? 0.5 : -0.5));
}

static __forceinline void Apply(const Unk_DllKawaigari_Similarity *sim, const double &c, double s, s32 n, s16 *out, const s16 *in)
{
    s16 ox = ToFix(-sim->m_tx);
    s16 oy = ToFix(-sim->m_ty);
    s16 fc = ToFix(c);
    s16 fs = ToFix(s);
    for (s32 i = n - 1; i > -1; --i) {
        s16 x = *in++ + ox;
        s16 y = *in++ + oy;
        s32 u = (x * fc - y * fs + 0x40) >> 7;
        s32 w = (x * fs + y * fc + 0x40) >> 7;
        *out++ = u;
        *out++ = w;
    }
}
extern "C" s32 sub_DllKawaigari_0000D860(const Unk_DllKawaigari_Similarity *sim, const Unk_DllKawaigari_PointSet *src,
                                         Unk_DllKawaigari_PointSet *dst)
{
    double norm;
    double s;
    double c;
    double h5 = sim->m_c;
    c = h5;
    s32 result;
    s32 h0 = src->m_count;
    s16 *out;
    s32 m;
    result = 0;
    s32 n;
    s32 h4 = dst->m_count;
    m = h4;
    const s16 *in = &src->m_pts->x;
    out = &dst->m_pts->x;
    double h3 = sim->m_s;
    s = -h3;
    norm = c * c + s * s;
    n = h0;
    if (n != m) {
        sub_DllKawaigari_000001C8();
    }
    if (norm < 1e-10) {
        result = -1;
    } else {
        c /= norm;
        s /= norm;
    }
    const Unk_DllKawaigari_Similarity * h2 = sim;
    Apply(h2, c, s, n, out, in);
    return result;
}
