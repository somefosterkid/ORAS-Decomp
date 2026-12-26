//@flags: fpreg
//! DllKawaigari:0x000031BC sub_DllKawaigari_000031BC
#include "types.h"
#include "Unk_DllKawaigari_Lut.h"
#include "DllKawaigari/Unk_DllKawaigari_Smooth_0000561C.h"

extern "C" void sub_DllKawaigari_000001C0(void *dst, const void *src, u32 n);
extern "C" const s16 data_DllKawaigari_000D9F20[16];

static __forceinline s32 Value1(u8 *e_1, u8 *d_1) { s32 r = e_1 - d_1; return r; }
static inline void Box(const u8 *a, u8 *d, u8 *e, const u8 *b) {
    if (e > d) {
        s32 n = Value1(e, d);
        if (n & 1) {
            *d++ = (a[0] + a[2] + b[0] + b[2]) >> 2;
            a++;
            b++;
            n--;
        }
        u32 s0 = a[0] + b[0];
        u32 s1 = a[1] + b[1];
        for (; n > 0; n -= 2, a += 2, b += 2, d += 2) {
            u32 s2 = a[2] + b[2];
            u32 s3 = a[3] + b[3];
            d[0] = (s0 + s2) >> 2;
            d[1] = (s1 + s3) >> 2;
            s0 = s2;
            s1 = s3;
        }
    }
}

static inline void Box1(u8 *d, u8 *e, const u8 *a, const u8 *b) {
    u32 s0 = a[0] + b[0];
    for (; e > d; d++) {
        a++;
        b++;
        u32 s1 = a[0] + b[0];
        *d = (s0 + s1) >> 2;
        s0 = s1;
    }
}

static inline void Resize(u8 *d, const u8 *src, s16 dw, s16 sw, s16 stride, s16 dh, s32 stepX, s8 stepY) {
    u32 fx = 0;
    u32 fy = 0;
    s32 skip = stride - dw;
    for (s16 y = 0; dh > y; y++, fy += stepY) {
        u32 wy = fy & 0xff;
        u8 gy = 0x100 - wy;
        const u8 *row = src + (fy >> 8) * sw;
        u32 x0 = fx;
        s16 n = dw;
        s32 i = 0;
        u8 *q = d;
        if (n > 0) {
            do {
                fx = x0 + stepX * i;
                n--;
                i++;
                const u8 *p = row + (fx >> 8);
                const u8 *p_s = p;
                s8 f = fx & 0xff;
                u32 g = 0x100 - f;
                *q++ = ((g * p_s[sw] + f * p_s[sw + 1]) * wy + (g * p[0] + f * p[1]) * gy) >> 16;
            } while (n != 0);
        }
        fx = 0;
        d += dw;
        d += skip;
    }
}

extern "C" void sub_DllKawaigari_000031BC(Unk_DllKawaigari_Smooth *img, s32 arg0, s32 scale) {
    s32 k;
    s16 dw;
    s16 dh;
    s32 h_in;
    s32 w;
    u8 *out;
    s32 step;
    s32 n;
    const u8 *src;
    s32 srcW;
    s32 shift;
    Unk_DllKawaigari_Smooth *img_in;
    s16 dh_in;
    u8 *dst;
    const u8 *p;
    const u8 *end;
    const u8 *a;
    const u8 *b;
    const s16 *table1 = data_DllKawaigari_000D9F20;
    k = table1[scale];
    h_in = data_DllKawaigari_000F1BF0.m_h;
    w = data_DllKawaigari_000F1BF0.m_w;
    dh = (s16)((h_in * k) >> 8);
    dw = (s16)((w * k) >> 8);
    s32 w_in = w;
    dw = (s16)((w_in * k) >> 8);
    if (dw == w_in && dh == h_in) {
        u8 *out_in;
        out_in = img->m_e1004;
        Unk_DllKawaigari_Smooth * img_in_2 = img;
        sub_DllKawaigari_000001C0(out_in, img_in_2->m_0, w_in * h_in);
    } else {
        const s16 *list1 = data_DllKawaigari_000F1BF0.m_8;
        step = list1[scale];
        n = step >> 8;
        if (n < 2) {
            src = img->m_0;
            srcW = w_in;
            shift = 0;
        } else if (n >= 2 && n < 4) {
            src = img->m_half;
            srcW = w_in / 2;
            shift = 1;
        } else if (n >= 4 && n < 8) {
            src = img->m_quarter;
            srcW = w_in / 4;
            shift = 2;
        } else if (n >= 8 && n < 16) {
            src = img->m_eighth;
            srcW = w_in / 8;
            shift = 3;
        } else {
            src = img->m_sixteenth;
            srcW = w_in / 16;
            shift = 4;
        }
        const u8 * src_in = src;
        Resize(img->m_e1004, src_in, dw, srcW, w_in, dh, step >> shift, data_DllKawaigari_000F1BF0.m_c[scale] >> shift);
    }
    {
        img_in = img;
        dh_in = dh;
        p = img->m_e1004;
        dst = img_in->m_e1008;
        end = p + (dh - 1) * data_DllKawaigari_000F1BF0.m_w;
        while (p < end) {
            a = p;
            const u8 * a_in = a;
            p += data_DllKawaigari_000F1BF0.m_w;
            Box1(dst, dst + dw - 1, a_in, p);
            dst += data_DllKawaigari_000F1BF0.m_w;
        }
    }
    {
        p = img->m_e1008;
        dst = img->m_e100c;
        end = p + data_DllKawaigari_000F1BF0.m_w * ((dh - 3));
        while (p < end) {
            a = p;
            p += data_DllKawaigari_000F1BF0.m_w;
            b = p + data_DllKawaigari_000F1BF0.m_w;
            Box(a, dst, dst + dw - 3, b);
            dst += data_DllKawaigari_000F1BF0.m_w;
        }
    }
}
