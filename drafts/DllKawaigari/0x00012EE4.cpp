//@flags: fpreg
//! DllKawaigari:0x00012EE4 sub_DllKawaigari_00012EE4
#include "types.h"
#include "Mtx33.h"
#include "DllKawaigari/KgEyeFit.h"

extern "C" {
u16 sub_DllKawaigari_00021620(u32 v);
u32 sub_DllKawaigari_000114F4(u32 v);
void sub_DllKawaigari_00020A2C(Mtx33 *m);
void sub_DllKawaigari_000208FC(Mtx33 *dst, const Mtx33 *a, const Mtx33 *b);
}

extern "C" s32 sub_DllKawaigari_00012EE4(KgImage *dst, KgImage *src, KgPoint16 p0, KgPoint16 p1, Mtx33 *outA, Mtx33 *outB) {
    s32 dx;
    KgPoint16 q0(19, 19);
    KgPoint16 q1(76, 19);
    {
        Mtx33 a;
        Mtx33 b;
        Mtx33 *pb = &b;
        Mtx33 *pa = &a;
        const u8 *data = src->m_data;
        {
            Mtx33 t;
            dx = (s16)(p1.x - p0.x);
            s32 dy = (s16)(p1.y - p0.y);
            u32 sq = dx * dx + dy * dy;
            u32 sh = sub_DllKawaigari_00021620(sq) & ~1;
            u32 n = sq << sh;
            if (n == 0) {
                return -11;
            }
            u32 inv = sub_DllKawaigari_000114F4(n);
            u32 amount = 30 - sh;
            amount >>= 1;
            amount += 12;
            inv >>= amount;
            sub_DllKawaigari_00020A2C(pa);
            u32 inv_in = inv;
            pa->m[0][2] = q0.x << 20;
            pa->m[1][2] = q0.y << 20;
            sub_DllKawaigari_00020A2C(&t);
            s32 scale = (q1.x - q0.x) * inv_in;
            t.m[0][0] = t.m[1][1] = scale;
            sub_DllKawaigari_000208FC(pa, pa, &t);
            sub_DllKawaigari_00020A2C(&t);
            s32 c = dx * inv_in;
            s32 s = dy * inv_in;
            t.m[0][0] = c;
            t.m[0][1] = s;
            t.m[1][0] = -s;
            t.m[1][1] = c;
            sub_DllKawaigari_000208FC(pa, pa, &t);
            sub_DllKawaigari_00020A2C(&t);
            t.m[0][2] = p0.x * -0x100000;
            t.m[1][2] = p0.y * -0x100000;
            sub_DllKawaigari_000208FC(pa, pa, &t);
            sub_DllKawaigari_00020A2C(pb);
            pb->m[0][2] = p0.x << 20;
            pb->m[1][2] = p0.y << 20;
            sub_DllKawaigari_00020A2C(&t);
            t.m[0][0] = t.m[1][1] = (0x80000000u / scale) << 9;
            sub_DllKawaigari_000208FC(pb, pb, &t);
            sub_DllKawaigari_00020A2C(&t);
            t.m[0][0] = c;
            t.m[0][1] = -s;
            t.m[1][0] = s;
            t.m[1][1] = c;
            sub_DllKawaigari_000208FC(pb, pb, &t);
            sub_DllKawaigari_00020A2C(&t);
            t.m[0][2] = q0.x * -0x100000;
            t.m[1][2] = q0.y * -0x100000;
            sub_DllKawaigari_000208FC(pb, pb, &t);
        }
        b.m[0][0] >>= 9;
        b.m[0][1] >>= 9;
        b.m[0][2] >>= 9;
        b.m[1][0] >>= 9;
        b.m[1][1] >>= 9;
        b.m[1][2] >>= 9;
        b.m[2][0] >>= 9;
        b.m[2][1] >>= 9;
        b.m[2][2] >>= 9;
        s32 colX = b.m[0][0];
        s32 colY = b.m[1][0];
        s32 rowX = b.m[0][2];
        s32 rowY = b.m[1][2];
        s32 stepX = b.m[0][1];
        s32 stepY = b.m[1][1];
        s32 colX_in = colX;
        u16 dstHeight = dst->m_height;
        s16 width = src->m_width;
        s16 height = src->m_height;
        u16 dstWidth = dst->m_width;
        u8 *out = dst->m_data;
        const u8 * data_in = data;
        for (s16 j = 0; j < dstHeight; j++) {
            s32 x = rowX;
            s32 y = rowY;
            rowX += stepX;
            rowY += stepY;
            for (s16 i = 0; i < dstWidth; i++) {
                s16 ix = x >> 11;
                s16 iy = y >> 11;
                if (ix < 0 || ix >= width - 1 || iy < 0 || iy >= height - 1) {
                    *out++ = 0x80;
                } else {
                    const u8 *p = data_in + ix + iy * width;
                    u32 fx = x & 0x7ff;
                    u32 fy = y & 0x7ff;
                    u32 top = (0x800 - fx) * p[0] + fx * p[1];
                    u32 bottom = (0x800 - fx) * p[width] + fx * p[width + 1];
                    *out++ = (top * (0x800 - fy) + bottom * fy + 0x200000) >> 22;
                }
                x += colX_in;
                y += colY;
            }
        }
        for (s32 i = 0; i < 3; i++) {
            for (s32 j = 0; j < 3; j++) {
                outB->m[i][j] = b.m[i][j];
                outA->m[i][j] = a.m[i][j];
            }
        }
    }
    return 0;
}
