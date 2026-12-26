//@flags: fpreg
//! DllKawaigari:0x0000E464 sub_DllKawaigari_0000E464
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_LineProfile_0000E464.h"
static __forceinline s32 Value1(s16 back_1, s16 dx_1, s32 x0_1) { s32 r = back_1 * dx_1 + ( x0_1 << 7 ); return r; }
extern "C" s32 sub_DllKawaigari_0000E464(const Unk_DllKawaigari_GreyImage *img, s32 x0, s32 y0, s16 dx, s16 dy, s16 before,
                                         s32 after, Unk_DllKawaigari_DiffProfile *diff, Unk_DllKawaigari_SumProfile *sum)
{
    s32 height = img->m_height18;
    const u8 *data = img->m_data;
    s32 width = img->m_width14;
    s32 stride = img->m_stride1C;
    s32 top = height - 1;
    s32 ox = img->m_originX20;
    s32 fx = Value1(((s16) (~before)), dx, x0);
    s32 fy = ((s16) (~before)) * dy + (y0 << 7);
    fx += ox << 14;
    fy += ((s32) (img->m_originY24 << 14));
    s32 status = 0;
    s32 px = (fx + 0x2000) >> 14;
    s32 py = top - ((fy + 0x2000) >> 14);
    s32 prev;
    if (!(px >= 0 && width > px && py >= 0 && height > py)) {
        prev = 0;
        status = -1;
    } else {
        prev = data[py * stride + px];
    }
    s32 total = 0;
    s32 n = after + before + 1;
    s16 *d = diff->m_diff;
    s32 *s = sum->m_sum;
    if (n > 100) {
        sub_DllKawaigari_000001C8();
    }
    for (s32 i = n - 1; i > -1; i--) {
        s32 cur;
        fx += dx;
        fy += dy;
        px = (fx + 0x2000) >> 14;
        py = top - ((fy + 0x2000) >> 14);
        if (!(px >= 0 && width > px && py >= 0 && height > py)) {
            cur = 0;
            status = -1;
        } else {
            cur = data[py * stride + px];
        }
        s32 delta = cur - prev;
        *d++ = delta;
        if (delta < 0) {
            delta = -delta;
        }
        total += delta;
        prev = cur;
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
    return status;
}
