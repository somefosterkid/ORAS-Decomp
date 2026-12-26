//! DllKawaigari:0x0000561C sub_DllKawaigari_0000561C
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_Smooth_0000561C.h"
#include "Unk_DllKawaigari_Lut.h"

extern "C" void sub_DllKawaigari_00023324(const u8 *src, s16 srcW, s16 srcH, const s16 *rect, u8 *dst, s16 dstW,
                                          s16 dstH, s16 a, s16 b, s16 stride);
extern "C" const s16 data_DllKawaigari_000D9F20[16];

static __forceinline s32 Scale(s16 v, s16 scale)
{
    return (v * scale) >> 8;
}

static __forceinline const u8 * Value1(u8 *e1004_1, s32 y1_in_1, s32 w_1) { const u8 *r = e1004_1 + ( y1_in_1 - 1 ) * w_1; return r; }
extern "C" void sub_DllKawaigari_0000561C(Unk_DllKawaigari_Smooth *self, s32 index, const s16 *rect) {
    s32 x0;
    s32 y0;
    s32 x1;
    s32 y1;
    const u8 *src;
    const u8 *end;
    u8 *dst;
    const u8 *p;
    u8 *d;
    u8 *stop;
    const u8 *q;
    u32 a;
    u32 b;
    s32 n;
    u32 c;
    u32 e;
    const Unk_KgDims &dims = data_DllKawaigari_000F1BF0;
    const s16 &scale = data_DllKawaigari_000D9F20[index];
    x0 = Scale(rect[0], scale);
    const s16 * rect_in_2 = rect;
    y0 = Scale(rect_in_2[1], scale);
    x1 = Scale(rect_in_2[2], scale);
    y1 = Scale(rect_in_2[3], scale);
    s16 arg1_7 = dims.m_8[index];
    const s16 * arg2_3 = rect_in_2;
    const s16 * arg3_3 = arg2_3;
    sub_DllKawaigari_00023324(self->m_0, dims.m_w, dims.m_h, arg3_3, self->m_e1004, (scale * dims.m_w) >> 8, (scale * dims.m_h) >> 8, arg1_7, dims.m_c[index], dims.m_w);
    {
        src = self->m_e1004 + y0 * dims.m_w;
        s32 y1_in = y1;
        end = Value1(self->m_e1004, y1_in, dims.m_w);
        dst = self->m_e1008 + y0 * dims.m_w;
        while (src < end) {
            stop = dst + x1 - 1;
            p = src + x0;
            src += dims.m_w;
            q = src + x0;
            a = *p;
            d = dst + x0;
            b = *q;
            for (n = stop - d; n > 0; n--) {
                c = *++p;
                e = *++q;
                *d++ = (a + c + b + e) >> 2;
                a = c;
                b = e;
            }
            dst += dims.m_w;
        }
    }
    {
        src = self->m_e1008 + y0 * dims.m_w;
        s32 y1_in_2 = y1;
        end = self->m_e1008 + (y1_in_2 - 3) * dims.m_w;
        dst = self->m_e100c + y0 * dims.m_w;
        while (src < end) {
            p = src + x0;
            d = dst + x0;
            u8 * dst_in = dst;
            stop = dst_in + x1 - 3;
            src += dims.m_w;
            q = src + (dims.m_w + x0);
            for (n = stop - d; n > 0; n--) {
                *d++ = (u32)((p[0] + p[2]) + (q[0] + q[2])) >> 2;
                p++;
                q++;
            }
            dst += dims.m_w;
        }
    }
}
