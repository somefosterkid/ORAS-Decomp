//@flags: fpreg
//! DllKawaigari:0x00022160 sub_DllKawaigari_00022160
#include "types.h"
#include "Mtx33.h"
#include "DllKawaigari/KgEyeFit.h"

extern "C" {
u16 sub_DllKawaigari_0002203C(u32 v);
u32 sub_DllKawaigari_00021FE8(u32 v);
void sub_DllKawaigari_00021FB8(Mtx33 *m);
void sub_DllKawaigari_00021E88(Mtx33 *dst, const Mtx33 *a, const Mtx33 *b);
}

extern "C" s32 sub_DllKawaigari_00022160(KgImage *dst, KgImage *src, KgPoint16 p0, KgPoint16 p1, Mtx33 *outA, Mtx33 *outB) {
    s32 stepY;
    KgPoint16 q0(19, 19);
    KgPoint16 q1(76, 19);
    Mtx33 a;
    Mtx33 b;
    const u8 *data = src->m_data;
    Mtx33 *pa = &a;
    Mtx33 *pb = &b;
    {
        s32 dx = (s16)(p1.x - p0.x);
        Mtx33 t;
        u32 sq = dx * dx + ((s32) ((s16)(p1.y - p0.y))) * ((s32) ((s16)(p1.y - p0.y)));
        u32 sh = sub_DllKawaigari_0002203C(sq) & ~1;
        u32 n = sq << sh;
        if (n == 0) {
            return -11;
        }
        u32 inv = sub_DllKawaigari_00021FE8(n);
        u32 amount = 30 - sh;
        amount >>= 1;
        amount += 12;
        inv >>= amount;
        sub_DllKawaigari_00021FB8(pa);
        pa->m[0][2] = q0.x << 20;
        pa->m[1][2] = q0.y << 20;
        sub_DllKawaigari_00021FB8(&t);
        s32 scale = (q1.x - q0.x) * inv;
        t.m[0][0] = t.m[1][1] = scale;
        s32 scale_in = scale;
        sub_DllKawaigari_00021E88(pa, pa, &t);
        sub_DllKawaigari_00021FB8(&t);
        s32 c = dx * inv;
        s32 s = ((s32) ((s16)(p1.y - p0.y))) * inv;
        t.m[0][0] = c;
        t.m[0][1] = s;
        t.m[1][0] = -s;
        t.m[1][1] = c;
        sub_DllKawaigari_00021E88(pa, pa, &t);
        sub_DllKawaigari_00021FB8(&t);
        t.m[0][2] = p0.x * -0x100000;
        t.m[1][2] = p0.y * -0x100000;
        sub_DllKawaigari_00021E88(pa, pa, &t);
        sub_DllKawaigari_00021FB8(pb);
        pb->m[0][2] = p0.x << 20;
        pb->m[1][2] = p0.y << 20;
        sub_DllKawaigari_00021FB8(&t);
        t.m[0][0] = t.m[1][1] = (0x80000000u / scale_in) << 9;
        sub_DllKawaigari_00021E88(pb, pb, &t);
        sub_DllKawaigari_00021FB8(&t);
        t.m[0][0] = c;
        t.m[0][1] = -s;
        t.m[1][0] = s;
        t.m[1][1] = c;
        sub_DllKawaigari_00021E88(pb, pb, &t);
        sub_DllKawaigari_00021FB8(&t);
        t.m[0][2] = q0.x * -0x100000;
        t.m[1][2] = q0.y * -0x100000;
        sub_DllKawaigari_00021E88(pb, pb, &t);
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
    stepY = b.m[1][1];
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
                *out = 0x80;
            } else {
                const u8 *p = data + ix + iy * width;
                u32 fx = x & 0x7ff;
                u32 fy = y & 0x7ff;
                *out = (((0x800 - fx) * p[0] + fx * p[1]) * (0x800 - fy) + ((0x800 - fx) * p[width] + fx * p[width + 1]) * fy + 0x200000) >> 22;
            }
            out++;
            x += colX;
            y += colY;
        }
        rowX += stepX;
        rowY += stepY;
    }
    for (s32 i = 0; i < 3; i++) {
        for (s32 j = 0; j < 3; j++) {
            outB->m[i][j] = b.m[i][j];
            outA->m[i][j] = a.m[i][j];
        }
    }
    return 0;
}
