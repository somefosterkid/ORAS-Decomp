//@flags: fpreg
//! DllKawaigari:0x00014088 sub_DllKawaigari_00014088
#include "types.h"
#include "Mtx33.h"
#include "DllKawaigari/KgEyeFit.h"

extern "C" {
u16 sub_DllKawaigari_0002007C(u32 v);
u32 sub_DllKawaigari_000137B0(u32 v);
void sub_DllKawaigari_0001FCB0(Mtx33 *m);
void sub_DllKawaigari_0001FB80(Mtx33 *dst, const Mtx33 *a, const Mtx33 *b);
}

extern "C" s32 sub_DllKawaigari_00014088(KgImage *dst, KgImage *src, KgPoint16 p0, KgPoint16 p1, KgPoint16 q0, KgPoint16 q1, Mtx33 *outA, Mtx33 *outB) {
    u32 sq;
    Mtx33 a;
    __align(8) Mtx33 b;
    const u8 *data = src->m_data;
    const u8 * data_in = data;
    Mtx33 *pa = &a;
    Mtx33 *pb = &b;
    {
        Mtx33 t;
        s32 dx = (s16)(p1.x - p0.x);
        s32 dy = (s16)(p1.y - p0.y);
        s32 dy_in1 = dy;
        sq = dx * dx + dy * dy_in1;
        u32 sh = sub_DllKawaigari_0002007C(sq);
        if (sh & 1) {
            sh--;
        }
        u32 n = sq << sh;
        if (n == 0) {
            return -1;
        }
        u32 inv = sub_DllKawaigari_000137B0(n);
        u32 amount = 30 - sh;
        amount >>= 1;
        amount += 12;
        inv >>= amount;
        sub_DllKawaigari_0001FCB0(pa);
        pa->m[0][2] = q0.x << 20;
        pa->m[1][2] = q0.y << 20;
        sub_DllKawaigari_0001FCB0(&t);
        s32 scale = (q1.x - q0.x) * inv;
        t.m[0][0] = t.m[1][1] = scale;
        sub_DllKawaigari_0001FB80(pa, pa, &t);
        sub_DllKawaigari_0001FCB0(&t);
        s32 c = dx * inv;
        s32 c_in = c;
        s32 s = dy_in1 * inv;
        t.m[0][0] = c_in;
        t.m[0][1] = s;
        t.m[1][0] = -s;
        t.m[1][1] = c_in;
        sub_DllKawaigari_0001FB80(pa, pa, &t);
        sub_DllKawaigari_0001FCB0(&t);
        t.m[0][2] = p0.x * -0x100000;
        t.m[1][2] = p0.y * -0x100000;
        sub_DllKawaigari_0001FB80(pa, pa, &t);
        sub_DllKawaigari_0001FCB0(pb);
        pb->m[0][2] = p0.x << 20;
        pb->m[1][2] = p0.y << 20;
        sub_DllKawaigari_0001FCB0(&t);
        t.m[0][0] = t.m[1][1] = (0x80000000u / scale) << 9;
        sub_DllKawaigari_0001FB80(pb, pb, &t);
        sub_DllKawaigari_0001FCB0(&t);
        t.m[0][0] = c_in;
        t.m[0][1] = -s;
        t.m[1][0] = s;
        t.m[1][1] = c_in;
        sub_DllKawaigari_0001FB80(pb, pb, &t);
        sub_DllKawaigari_0001FCB0(&t);
        t.m[0][2] = q0.x * -0x100000;
        t.m[1][2] = q0.y * -0x100000;
        sub_DllKawaigari_0001FB80(pb, pb, &t);
    }
    for (s32 i = 0; i < 3; i++) {
        for (s32 j = 0; j < 3; j++) {
            b.m[i][j] >>= 9;
        }
    }
    s32 colX = b.m[0][0];
    s32 colY = b.m[1][0];
    s32 rowX = b.m[0][2];
    s32 rowY = b.m[1][2];
    s32 stepX = b.m[0][1];
    s32 stepY = b.m[1][1];
    u16 dstHeight = dst->m_height;
    s16 width = src->m_width;
    s16 height = src->m_height;
    u16 dstWidth = dst->m_width;
    u8 *out = dst->m_data;
    for (s16 j = 0; j < dstHeight; j++) {
        s32 x = rowX;
        s32 y = rowY;
        for (s16 i = 0; i < dstWidth; i++) {
            s16 ix = x >> 11;
            s16 iy = y >> 11;
            if (ix < 0 || ix >= width - 1 || iy < 0 || iy >= height - 1) {
                *out = 0;
            } else {
                const u8 *p = data_in + ix + iy * width;
                s32 left = ix << 8;
                s32 top = iy << 8;
                s32 px = x >> 3;
                s32 py = y >> 3;
                s32 gx = left - px + 0x100;
                s32 fx = px - left;
                s32 gy = top - py + 0x100;
                s32 fy = py - top;
                s32 v01 = p[1];
                s32 v10 = p[width];
                s32 v11 = p[width + 1];
                s32 v00 = p[0];
                *out = (fx * fy * v11 + gy * fx * v01 + gx * fy * v10 + gx * gy * v00) >> 16;
            }
            out++;
            x += colX;
            y += colY;
        }
        rowY += stepY;
        rowX += stepX;
    }
    for (s32 i = 0; i < 3; i++) {
        for (s32 j = 0; j < 3; j++) {
            outB->m[i][j] = b.m[i][j];
            outA->m[i][j] = a.m[i][j];
        }
    }
    return 0;
}
