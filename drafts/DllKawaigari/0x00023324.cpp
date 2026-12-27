//@flags: fpreg
//! DllKawaigari:0x00023324 sub_DllKawaigari_00023324
#include "types.h"
#include "Unk_Rec20_DllKawaigari_00023324.h"

extern "C" u32 sub_DllKawaigari_000001E8(u32 a, u32 b);

static __forceinline void Scale(const u8 *src, s32 srcStride, const Unk_Rec20_DllKawaigari_00023324 *rect, u8 *dst, const u32 &stepX, const u32 &stepY, u32 dstStride) {
    u32 skip;
    u32 x0 = sub_DllKawaigari_000001E8(rect->m_0 << 8, stepX);
    u32 x1 = sub_DllKawaigari_000001E8(rect->m_4 << 8, stepX);
    u32 fy = rect->m_2 << 8;
    u32 y0 = sub_DllKawaigari_000001E8(rect->m_2 << 8, stepY);
    u32 y1 = sub_DllKawaigari_000001E8(rect->m_6 << 8, stepY);
    dst += x0 + y0 * dstStride;
    skip = dstStride - (x1 - x0);
    for (u32 y = y0; y < y1; y++, dst += skip, fy += stepY) {
        u32 fy_in = fy;
        u32 fx0 = rect->m_0 << 8;
        u32 yf = fy_in & 0xff;
        u32 yr = 0x100 - yf;
        const u8 *row = src + (fy_in >> 8) * srcStride;
        u32 i = 0;
        for (u32 x = x0; x < x1; x++) {
            u32 fx = fx0 + i++ * stepX;
            u32 xf = fx & 0xff;
            const u8 *p = row + (fx >> 8);
            const u8 *q = p + srcStride;
            *dst++ = (q[1] * (xf * yf) + p[1] * (xf * yr) + p[0] * (((u32) (0x100 - xf)) * yr) + q[0] * (((u32) (0x100 - xf)) * yf)) >> 16;
        }
    }
}

extern "C" void sub_DllKawaigari_00023324(const u8 *src, s32 srcStride, s32 arg2, Unk_Rec20_DllKawaigari_00023324 *rect, u8 *dst, s32 arg5, s32 arg6, u32 stepX, u32 stepY, u32 dstStride) {
    u32 stepX_in = stepX;
    u32 fx0;
    u32 x1;
    u32 fy;
    u32 y0;
    u32 y1;
    u32 skip;
    u32 y;
    u32 x0;
    u32 yr;
    const u8 *row;
    u32 i;
    u32 x;
    u32 fx;
    const u8 *p;
    u32 stepY_in = stepY;
    x0 = sub_DllKawaigari_000001E8(rect->m_0 << 8, stepX_in);
    u32 x0_in = x0;
    x1 = sub_DllKawaigari_000001E8(rect->m_4 << 8, stepX_in);
    fy = rect->m_2 << 8;
    u32 dstStride_in = dstStride;
    y0 = sub_DllKawaigari_000001E8(fy, stepY_in);
    u32 y0_in = y0;
    y1 = sub_DllKawaigari_000001E8(rect->m_6 << 8, stepY_in);
    skip = dstStride_in - ((u32) (x1 - x0_in));
    dst += x0_in + y0 * dstStride_in;
    for (y = y0_in; y < y1; y++) {
        u32 xf;
        u32 yf;
        fx0 = rect->m_0 << 8;
        yf = fy & 0xff;
        yr = 0x100 - yf;
        row = src + (fy >> 8) * srcStride;
        i = 0;
        for (x = x0_in; x < x1; x++) {
            fx = fx0 + i++ * stepX_in;
            xf = fx & 0xff;
            p = row + (fx >> 8);
            *dst++ = ((p + srcStride)[1] * (xf * yf) + (p + srcStride)[0] * (((u32) (0x100 - xf)) * yf) + p[1] * (xf * yr) + p[0] * (((u32) (0x100 - xf)) * yr)) >> 16;
        }
        dst += skip;
        fy += stepY_in;
    }
}
