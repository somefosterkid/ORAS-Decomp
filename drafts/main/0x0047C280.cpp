//@flags: fpreg
//! 0x0047C280 sub_main_0047C280
#include "types.h"
#include "main/Unk_main_ThumbnailWork.h"
#include "main/sub_main_0015EBE0.h"

extern "C" void *sub_main_0012BB4C(s32 heap, s32 size, s32 align);
extern "C" void sub_00126174(s32 a, s32 b, s32 c);

static inline f32 Scale(f32 v, const f32 &k)
{
    return v * k;
}

static inline f32 ScaleBits(u32 v, const f32 &k)
{
    return k * v;
}

static inline s32 ToCell(f32 v, const f32 &eps)
{
    return v + eps;
}

extern "C" u16 *sub_main_0047C280(s32 arg1, s32 heap, const u16 *src, s32 width, s32 height) {
    Unk_main_ThumbnailWork work;
    const f32 eps = 1e-4f;
    u16 *dst = static_cast<u16 *>(sub_main_0012BB4C(heap, 0xC80, 4));
    work.srcHeight = height;
    sub_main_0015EBE0(dst, 0xC80);
    work.buffers.dst = dst;
    work.buffers.src = src;
    work.dstWidth = 40;
    for (s32 y = 0; y < 40; y++) {
        for (s32 x = 0; x < 40; x++) {
            s32 index = work.dstWidth * y + x;
            s32 x1 = 0;
            s32 y0 = 0;
            s32 x0 = 0;
            s32 y1 = 0;
            bool valid = true;
            u16 color = 0;
            if (width <= 40) {
                s32 left = (40 - width) / 2;
                s32 right = left + width;
                if (left <= x && x < right) {
                    x0 = x - left;
                    x1 = x0 + 1;
                } else {
                    valid = false;
                }
            }
            if (work.srcHeight <= 40) {
                s32 top = (160 - work.srcHeight) / 2;
                s32 bottom = top + work.srcHeight;
                if (top <= y && y < bottom) {
                    y0 = y - top;
                    y1 = y0 + 1;
                } else {
                    valid = false;
                }
            }
            if (width <= 40) {
                if (work.srcHeight > 40) {
                    y0 = y + (work.srcHeight - 40) / 2;
                    y1 = y0 + 1;
                }
            } else if (work.srcHeight <= 40) {
                x0 = x + (width - 160) / 2;
                x1 = (s8)x0 + 1;
            } else if (width > work.srcHeight) {
                f32 scale = work.srcHeight * 0.025f;
                f32 h2 = scale;
                s32 used = h2 * 40.0f;
                y0 = scale * y + eps;
                s32 h0 = width - used;
                y1 = ToCell(y0 + scale, eps);
                s32 off = (h0) / 2;
                s32 rhs_4 = scale;
                x0 = ToCell(x * rhs_4 + off, eps);
                x1 = ToCell(x0 + scale, eps);
            } else {
                f32 scale = width * 0.025f;
                s32 used = scale * 40.0f;
                x0 = x * scale + eps;
                s32 x0_in = x0;
                x1 = ToCell(x0_in + scale, eps);
                s32 rhs_3 = used;
                s32 rhs_5 = rhs_3;
                s32 off = (work.srcHeight - rhs_5) / 2;
                f32 h1 = y * scale;
                f32 h3 = h1 + off;
                {
                    s32 rc = ToCell(h3, eps);
                    y0 = rc;
                }
                y1 = ToCell(y0 + scale, eps);
            }
            if (valid) {
                f32 g = 0.0f;
                f32 b = 0.0f;
                f32 r = 0.0f;
                s32 count = 0;
                for (s32 j = y0; j < y1; j++) {
                    for (s32 i = x0; i < x1; i++) {
                        u16 pixel = work.buffers.src[width * j + i];
                        r += ScaleBits((pixel & 0xf800) >> 11, 1.0f / 31.0f);
                        g += ScaleBits((pixel & 0x7e0) >> 5, 1.0f / 63.0f);
                        b += ScaleBits(pixel & 0x1f, 1.0f / 31.0f);
                        count++;
                    }
                }
                if (count > 0) {
                    r /= count;
                    g /= count;
                    b /= count;
                    s32 rhs = ((u32)(g * 31.0f + eps) << 0xB);
                    s32 rhs_2 = rhs;
                    color = ((u32)(r * 31.0f + eps) << 6) + rhs_2 + ((u32)(b * 31.0f + eps) << 1) + 1;
                } else {
                    sub_00126174(0, 0, 0);
                }
            }
            work.buffers.dst[index] = color;
        }
    }
    return dst;
}
