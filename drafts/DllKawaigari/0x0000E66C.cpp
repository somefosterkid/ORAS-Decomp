//! DllKawaigari:0x0000E66C sub_DllKawaigari_0000E66C
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_LineProfile_0000E464.h"
extern "C" void sub_DllKawaigari_000001C8();
// copies the (2*halfW+1) x (2*halfH+1) window of the 16-bit plane around (x, y) (1/128 units, y up) into diff
// and its 2D running sum of absolute values into sum; out-of-image pixels read 0 and the result is then -1
static __forceinline s16 Value1(s32 originy24_1, s32 y_1) { s16 r = originy24_1 - 1 - ( ( s16 ) ( y_1 + 0x40 ) >> 7 ); return r; }
extern "C" s32 sub_DllKawaigari_0000E66C(const Unk_DllKawaigari_GreyImage *img, s16 x, s16 y, s32 halfW, s32 halfH,                                          Unk_DllKawaigari_DiffProfile *diff, Unk_DllKawaigari_SumProfile *sum) {
    const s16 *plane;
    s32 x1;
    s16 v;
    s32 halfW_c;
    s32 oy;
    s32 ret;
    s32 height;
    s32 width;
    s32 x0;
    s32 stride;
    s32 ox;
    s32 cx;
    s16 cy;
    s32 i;
    s32 *s;
    s32 y0;
    s32 y1;
    s32 w;
    s32 h;
    s16 *d;
    s32 acc;
    s16 skip;
    const s16 *src;
    const s32 *above;
    u16 m;
    const s16 *base;
    s32 yy;
    s32 xx;
    s32 j;
    oy = img->m_originY24;
    ret = 0;
    height = img->m_height18;
    width = img->m_width14;
    plane = img->m_plane4;
    halfW_c = halfW;
    stride = img->m_stride1C;
    s16 arg1_1 = y;
    ox = img->m_originX20;
    cx = ((s16)(x + 0x40) >> 7) + img->m_originX20;
    cy = Value1(img->m_originY24, arg1_1);
    x1 = cx + halfW_c;
    x0 = cx - halfW_c;
    y0 = cy - halfH;
    y1 = cy + halfH;
    w = x1 - x0 + 1;
    h = y1 - y0 + 1;
    d = diff->m_diff;
    s = sum->m_sum;
    if (w > 100 || h > 100) {
        sub_DllKawaigari_000001C8();
    }
    if (x0 >= 0 && width > x1 && y0 >= 0 && height > y1) {
        u16 n;
        skip = stride - (x1 - x0) - 1;
        n = w;
        src = plane + x0 + y0 * stride;
        acc = 0;
        for (i = 0; i < n; i++) {
            v = *src++;
            *d++ = v;
            acc += v < 0 ? -v : v;
            *s++ = acc;
        }
        src += skip;
        above = sum->m_sum;
        for (u16 j = h - 1; j != 0; j--) {
            acc = 0;
            m = x1 - x0 + 1;
            for (i = 0; i < m; i++) {
                v = *src++;
                *d++ = v;
                acc += v < 0 ? -v : v;
                *s++ = *above++ + acc;
            }
            src += skip;
        }
    } else {
        base = plane + x0 + y0 * stride;
        ret = -1;
        for (s32 j = 0; j < h; j++) {
            acc = 0;
            yy = y0 + j;
            for (i = 0; i < w; i++) {
                xx = x0 + i;
                if (xx >= 0 && width > xx && yy >= 0 && height > yy) {
                    v = base[j * stride + i];
                } else {
                    v = 0;
                }
                diff->m_diff[j * w + i] = v;
                acc += v < 0 ? -v : v;
                sum->m_sum[j * w + i] = (yy != 0 ? sum->m_sum[j * w + i] : 0) + acc;
            }
        }
    }
    diff->m_count = w;
    diff->m_4E24 = h;
    diff->m_start = halfW_c;
    diff->m_4E2C = halfH;
    sum->m_count = w;
    sum->m_9C44 = h;
    sum->m_start = halfW_c;
    sum->m_9C4C = halfH;
    return ret;
}
