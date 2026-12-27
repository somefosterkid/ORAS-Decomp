//@flags: fpreg
//! DllKawaigari:0x00010EAC sub_DllKawaigari_00010EAC
#include "types.h"
#include "DllKawaigari/KawaCascade.h"
#include "gdata/DllKawaigari.h"
// hand rebuild from the game listing: 36x30 luma image, LUT, bilinear downscale, 2x2 box blur,
// then three LBP-style cascade detectors writing hit points.

extern "C" s32 sub_DllKawaigari_000001B8(void* dst, const void* src, u32 size);
extern "C" s32 sub_DllKawaigari_00002140(KawaHitList *, s32, s32 *);
extern "C" s32 sub_DllKawaigari_00004430(KawaFaceWork *, s32, s32, s32, s32, s32);

static __forceinline void KawaShrink(const u8 *s, u8 *d, s32 w, u8 h, s32 step) {
    s32 skip = 36 - w;
    s32 sx = 0;
    s32 sy = 0;
    for (s32 y = 0; y < h; y++) {
        for (s32 x = 0; x < w; x++) {
            s16 iy = sy >> 8;
            s32 fy = sy - (s16)(iy << 8);
            s32 gy = 0x100 - fy;
            s16 ix = sx >> 8;
            const u8 *q = s + ix + iy * 36;
            s32 fx = sx - (s16)(ix << 8);
            s32 gx = 0x100 - fx;
            *d++ = (gx * gy * q[0] + gx * fy * q[36] + fx * gy * q[1] + fx * fy * q[37]) >> 16;
            sx += step;
        }
        sx = 0;
        d += skip;
        sy += step;
    }
}

extern "C" void sub_DllKawaigari_00010EAC(KawaCascade **cascades, KawaFaceWork *work, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, KawaHitList *out) {
    s32 stages;
    {
        s32 unit;
        sub_DllKawaigari_00004430(work, a2, a3, a4, a5, a6);
        {
            u8 *p = work->src;
            for (s32 n = 0x437; n >= 0; n--) {
                p[n] = data_DllKawaigari_000F1C00[p[n]];
            }
        }
        out[0].count = 0;
        out[1].count = 0;
        out[2].count = 0;
        for (s32 scale = 0; scale < 2; scale++) {
            u8 *dstImg = work->img;
            u8 *srcImg = work->src;
            s32 ratio = data_DllKawaigari_000E0238[scale];
            {
                s32 h = (ratio * 30) >> 8;
                s32 w = (ratio * 36) >> 8;
                if (scale > 0) {
                    KawaShrink(srcImg, dstImg, w, h, data_DllKawaigari_000E024C[scale]);
                } else {
                    sub_DllKawaigari_000001B8(dstImg, srcImg, 0x438);
                }
                {
                    const u8 *row = work->img;
                    u8 *dst = work->blur;
                    s32 h_in = (s16)h;
                    s16 h1 = (s16)h_in;
                    const u8 *rowEnd = work->img + (h1 - 1) * 36;
                    for (; row < rowEnd; dst += 36) {
                        const u8 *p0 = row;
                        u8 a0 = *p0;
                        row += 36;
                        u8 c0 = *row;
                        const u8 *p1 = row;
                        for (u8 *d = dst, *dEnd = dst + w - 1; d < dEnd; d++) {
                            u8 b0 = *++p0;
                            u8 d0 = *++p1;
                            *d = (a0 + b0 + c0 + d0) >> 2;
                            a0 = b0;
                            c0 = d0;
                        }
                    }
                }
            }
            unit = data_DllKawaigari_000E022C[scale];
            for (s32 k = 0; k < 3; k++) {
                KawaCascade *c = cascades[k];
                KawaHitList *list = &out[k];
                s32 count = list->count;
                const KawaRect *rc = &data_DllKawaigari_000E0256[k][scale];
                s32 y = rc->y0;
                s32 x0 = rc->x0;
                s32 y1 = rc->y1;
                s32 x1 = rc->x1;
                KawaHit *hit = &list->hits[count];
                const s8 (*weight)[32] = c->weight;
                for (; y < y1; y++) {
                    u8 *row = work->img + y * 36;
                    for (s32 x = x0; x < x1; x++) {
                        s32 sum = 0;
                        u8 *p = row + x;
                        stages = (s16)c->stageCount;
                        s8 i = 0;
                        const s32 *start = c->stageStart;
                        const s32 *th = c->stageThreshold;
                        for (; i < stages; i++, start++, th++) {
                            s32 f = start[0];
                            s32 fEnd = start[1];
                            for (; f < fEnd; f++) {
                                s32 centre = p[c->centerOfs[f]] - 8;
                                s32 b0 = p[c->neighbourOfs[f][0]] < centre;
                                s32 b1 = p[c->neighbourOfs[f][1]] < (u8)centre;
                                s32 b2 = p[c->neighbourOfs[f][2]] < centre;
                                s32 b3 = p[c->neighbourOfs[f][3]] < centre;
                                s32 b4 = p[c->neighbourOfs[f][4]] < centre;
                                sum += weight[f][b0 | (b1 << 1) | ((u8)b2 << 2) | (b3 << 3) | (b4 << 4)];
                            }
                            if (sum < *th) {
                                break;
                            }
                        }
                        if (stages == i) {
                            s32 px = unit * x;
                            if (k == 1) {
                                px += 0xC0;
                            }
                            hit->x = px;
                            hit->y = unit * y;
                            hit++;
                            count++;
                        }
                    }
                }
                list->count = count;
            }
        }
    }
    sub_DllKawaigari_00002140(out, work->unkCAC, &work->unkCB0);
}
