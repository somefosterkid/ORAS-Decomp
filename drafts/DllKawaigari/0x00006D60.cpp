//@flags: fpreg
//! DllKawaigari:0x00006D60 sub_DllKawaigari_00006D60
#include "types.h"
#include "DllKawaigari/KgPlane.h"

extern "C" __declspec(noreturn) void sub_DllKawaigari_000001C8(void);

static __forceinline const u8 * Step1(s32 n, const u8 *p, s32 &sum, s32 &i, u8 srcStride_in) {
    for (i = 0; i < n; i++) {
        sum += *p++;
    }
    p += srcStride_in - n;
    return p;
}
extern "C" s32 sub_DllKawaigari_00006D60(const KgPlane *src, s32 level, KgPlane *dst) {
    s32 h0 = level;
    s32 width;
    s32 height;
    s32 stride;
    s32 n;
    s32 srcStride;
    const u8 *in;
    u8 *out;
    s32 y;
    s32 x;
    const u8 *p;
    s32 sum;
    s32 j;
    s32 i;
    if (level < 0) {
        sub_DllKawaigari_000001C8();
    }
    width = src->m_width >> h0;
    height = src->m_height >> (s8)level;
    stride = width & ~7;
    if (width & 7) {
        stride += 8;
    }
    {
        s32 h2 = src->m_stride;
        n = 1 << level;
        KgPlane * dst_in = dst;
        out = dst_in->m_data;
        srcStride = h2;
        in = src->m_data;
        s32 srcStride_in = srcStride;
        for (y = height - 1; y > -1; y--) {
            for (x = width - 1; x > -1; x--) {
                p = in;
                sum = 0;
                for (j = n - 1; j > -1; j--) {
                    p = Step1(n, p, sum, i, srcStride_in);
                }
                *out++ = sum >> (level * 2);
                in += n;
            }
            out += stride - (u8)width;
            in += (srcStride_in - (u16)width) * n;
        }
        dst->m_halfWidth = width >> 1;
        dst->m_width = width;
        dst->m_halfHeight = height >> 1;
        dst->m_height = height;
        dst->m_stride = stride;
    }
    return 0;
}
