//@flags: fpreg
//! DllKawaigari:0x0000D0E8 sub_DllKawaigari_0000D0E8
#include "types.h"
#include "DllKawaigari/KgEyeFit.h"
#include "DllKawaigari/KgGrayImage.h"

extern "C" {
u32 sub_DllKawaigari_0002203C(u32 v);
u32 sub_DllKawaigari_00010904(u32 v);
u32 sub_DllKawaigari_000001E8(u32 a, u32 b);
s32 sub_DllKawaigari_000001B0(s32 num, s32 den);
s32 sub_DllKawaigari_000102F8(KgImage *dst, KgImage *src, KgPoint16 p0, KgPoint16 p1, KgPoint16 q0, KgPoint16 q1, KgMtx33 *outA, KgMtx33 *outB);
}

static __forceinline s32 SumBlock(const u8 *p, s32 stride, const s32 &size) {
    s32 sum = 0;
    for (s32 y = 0; y < size; y++) {
        for (s32 x = 0; x < size; x++) {
            sum += p[x];
        }
        p += stride;
    }
    return sum;
}

static __forceinline s32 Step1(s32 srcW, s16 cx, s16 cy) {
    s32 base = cy * srcW + cx;
    return base;
}
extern "C" void sub_DllKawaigari_0000D0E8(u8 *workPixels, u8 *smallPixels, u8 *srcPixels, s32 srcW, s32 srcH, const KgPixelRect *rect, KgMtx33 *outA, KgMtx33 *outB) {
    s16 t;
    s32 scale = 1;
    KgImage work(72, 60, srcPixels);
    KgImage small(36, 30, smallPixels);
    KgPoint16 q0(0, 0);
    KgPoint16 q1(0, 0);
    q0.x = 10;
    q0.y = 13;
    q1.y = 13;
    q1.x = 23;
    s16 b = rect->m_bottom;
    t = rect->m_top;
    u16 l = rect->m_left;
    s16 r = rect->m_right;
    KgPoint16 p0(l, t);
    KgPoint16 p1(r, b);
    s32 refW = q1.x - q0.x;
    s32 dx = r - l;
    s32 h0 = b - t;
    s32 w = dx < 0 ? l - r : dx;
    s32 h = ((s32) (b - t)) < 0 ? t - b : ((s32) (h0));
    u32 sq = w * w + h * h;
    s32 sh = sub_DllKawaigari_0002203C(sq);
    if (sh & 1) {
        sh--;
    }
    u32 len = sub_DllKawaigari_00010904(sq << sh);
    len >>= (sh + 32) / 2;
    while (sub_DllKawaigari_000001E8(len, scale) >= (u32)(refW * 2)) {
        scale <<= 1;
    }
    KgPoint16 d(dx, ((s32) (b - t)));
    s16 cx = (l + r) / 2 + d.x / 2;
    s16 cy = (t + b) / 2 + d.y / 2;
    if (scale >= 2) {
        p0 = KgPoint16(sub_DllKawaigari_000001B0(l - cx, scale) + 36, sub_DllKawaigari_000001B0(t - cy, scale) + 30);
        p1 = KgPoint16(sub_DllKawaigari_000001B0(r - cx, scale) + 36, sub_DllKawaigari_000001B0(b - cy, scale) + 30);
        s32 arg1_0 = srcW;
        s16 arg1_2 = cy;
        s32 base = Step1(arg1_0, cx, arg1_2);
        for (s32 y = 0; y < 72; y++) {
            for (s32 x = 0; x < 60; x++) {
                s32 pos = srcW * scale * y + scale * (x - 36 * srcW - 30);
                pos += base;
                s32 sum = SumBlock(srcPixels + pos, srcW, scale);
                work.m_data[(y - 6) * work.m_width + (x + 6)] = sub_DllKawaigari_000001B0(sum, scale * scale);
            }
        }
    } else {
        work.m_data = srcPixels;
        work.m_width = srcW;
        work.m_height = srcH;
    }
    sub_DllKawaigari_000102F8(&small, &work, p0, p1, q0, q1, outA, outB);
    if (scale >= 2) {
        s32 h1 = 0;
        s32 h2 = 0;
        outB->m[0][2] -= 0x12000;
        outB->m[1][2] -= 0xf0a4;
        s32 *m = &outB->m[h2][h1];
        s32 i = 0;
        do {
            m[i] *= scale;
            i++;
        } while (i < 9);
        outB->m[0][2] += cx << 11;
        outB->m[1][2] += cy << 11;
    }
}
