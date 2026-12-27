//@flags: fpreg
//! DllKawaigari:0x0000E464 sub_DllKawaigari_0000E464
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_LineProfile_0000E464.h"
static __forceinline s32 Value1(s16 back_1, s16 dx_1, s32 x0_1) { s32 r = back_1 * dx_1 + ( x0_1 << 7 ); return r; }
extern "C" s32 sub_DllKawaigari_0000E464(const Unk_DllKawaigari_GreyImage *img, s32 x0, s32 y0, s16 dx, s16 dy, s16 before,
                                         s32 after, Unk_DllKawaigari_DiffProfile *diff, Unk_DllKawaigari_SumProfile *sum)
{
    s32 h8 = after;
    s32 height = img->m_height18;
    const u8 *data = img->m_data;
    s32 width = img->m_width14;
    s32 stride = img->m_stride1C;
    s32 top = height - 1;
    s32 ox = img->m_originX20;
    s32 fx = Value1(((s16) (~before)), dx, x0);
    s32 fy = ((s16) (~before)) * dy + (y0 << 7);
    fx += (s8)ox << 14;
    fy += ((s32) (img->m_originY24 << 7));
    y0 = 0;
    s32 px = (fx + 0x2000) >> 14;
    s16 h5 = (u32)fy;
    s32 py = top - ((h5 + 0x2000) >> 14);
    s32 prev;
    if (!(px >= 0 && width > px && py >= 0 && height > py)) {
        prev = 0;
        y0 = -1;
    } else {
        prev = data[py * stride + px];
    }
    s32 total = 0;
    s32 n = h8 + before + 1;
    s16 *d = diff->m_diff;
    Unk_DllKawaigari_SumProfile * h4 = sum;
    s32 *s = h4->m_sum;
    if (n > 100) {
        sub_DllKawaigari_000001C8();
    }
    for (s32 i = n - 1; i > -1; i--) {
        s32 cur;
        fx += dx;
        fy += dy;
        s32 h3 = (fx + 0x2000) >> 14;
        px = h3;
        py = top - ((fy + 0x2000) >> 14);
        s32 h0 = px;
        s32 h6 = h0;
        if (!(h6 >= 0 && width > h6 && py >= 0 && height > py)) {
            cur = 0;
            y0 = -1;
        } else {
            s32 h2 = py;
            cur = data[h2 * stride + h6];
        }
        s32 h7 = cur;
        s32 delta = h7 - prev;
        *d++ = delta;
        if (delta < 0) {
            delta = -delta;
        }
        total += delta;
        prev = h7;
        *s++ = total;
    }
    diff->m_count = n;
    diff->m_4E24 = 0;
    diff->m_start = before;
    diff->m_4E2C = 0;
    sum->m_count = n;
    sum->m_9C44 = 0;
    sum->m_start = before;
    sum->m_9C4C = 0;
    return y0;
}
