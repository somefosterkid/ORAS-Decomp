//@flags: fpreg
//! DllKawaigari:0x00009290 sub_DllKawaigari_00009290
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_PointFit_00009290.h"

static inline double FromFixed(s32 value, double one)
{
    return value / one;
}

//! DllKawaigari:0x00009290 sub_DllKawaigari_00009290
extern "C" s32 sub_DllKawaigari_00009290(const Unk_DllKawaigari_PointSet *to, const Unk_DllKawaigari_PointSet *from,
                                         Unk_DllKawaigari_Similarity *out)
{
    s32 status = 0;
    s32 count = to->m_count;
    const Unk_DllKawaigari_Point16 *pf = from->m_pts;
    const Unk_DllKawaigari_PointSet * from_in = from;
    const Unk_DllKawaigari_Point16 *pt = to->m_pts;
    s16 n = 0;
    s32 sumFx = 0;
    s32 sumFy = 0;
    s32 sumTy = 0;
    s32 sumTx = 0;
    s16 mfx;
    s16 mfy;
    s16 mtx;
    s16 mty;
    s32 i;
    if (count != from_in->m_count) {
        sub_DllKawaigari_000001C8();
    }
    const Unk_DllKawaigari_Point16 *qf = pf;
    const Unk_DllKawaigari_Point16 *qt = pt;
    for (i = 0; i < count; i++) {
        s32 fy = qf->y;
        s32 tx = qt->x;
        s32 fx = qf->x;
        s32 ty = qt->y;
        qf++;
        qt++;
        if (fx < 0x7fff && fy < 0x7fff && tx < 0x7fff && ty < 0x7fff) {
            n++;
            sumFx += fx;
            sumFy += fy;
            sumTy += ty;
            sumTx = sumTx + (tx);
        }
    }
    if (n == 0) {
        mfx = 0;
        mfy = 0;
        mtx = 0;
        mty = 0;
        status = -1;
    } else {
        mfx = sub_DllKawaigari_000001B0(sumFx, n);
        mfy = sub_DllKawaigari_000001B0(sumFy, n);
        mtx = sub_DllKawaigari_000001B0(sumTx, n);
        mty = sub_DllKawaigari_000001B0(sumTy, n);
    }
    s32 sumS = 0;
    s32 sumC = 0;
    s32 sumFF = 0;
    for (i = count - 1; i > -1; i--) {
        s32 fx = pf->x;
        s32 ty = pt->y;
        s32 tx = pt->x;
        s32 fy = pf->y;
        pf++;
        pt++;
        if (fx < 0x7fff && fy < 0x7fff && tx < 0x7fff && ty < 0x7fff) {
            s8 dfx = fx - mfx;
            s32 dfy = fy - mfy;
            s16 dtx = tx - mtx;
            sumFF += dfx * dfx + dfy * dfy;
            s32 dty = ty - mty;
            sumC += dfx * dtx + dfy * dty;
            sumS += dfx * dty - dfy * dtx;
        }
    }
    double c = FromFixed(sumC, 16384.0);
    double s = FromFixed(sumS, 16384.0);
    double ff = FromFixed(sumFF, 16384.0);
    if (ff < 1e-10) {
        status = -1;
    } else {
        c = c / ff;
        s = s / ff;
    }
    double cfx = FromFixed(mfx, 128.0);
    double cfy = FromFixed(mfy, 128.0);
    double ctx = FromFixed(mtx, 128.0);
    double cty = FromFixed(mty, 128.0);
    out->m_c = c;
    out->m_s = s;
    out->m_tx = s * cfy - c * cfx + ctx;
    out->m_ty = s * -cfx - c * cfy + cty;
    return status;
}

