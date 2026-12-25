//@flags: fpreg
//! DllKawaigari:0x00007BB0 sub_DllKawaigari_00007BB0
#include "types.h"
#include "DllKawaigari/KgState.h"

extern "C" s32 sub_DllKawaigari_000001B0(s32 num, s32 den);
extern "C" void sub_DllKawaigari_000001C0(void *dst, const void *src, u32 n);
extern "C" s32 sub_DllKawaigari_0000288C(KgInput *input, s32 flags);
extern "C" void sub_DllKawaigari_00022614(const u8 *src, s32 srcStride, s32 srcHeight, u8 *dst, s16 w, s16 h, s16 dstStride, s16 stepX, s16 stepY);

extern "C" s32 sub_DllKawaigari_00007BB0(const u8 *src, s16 width, s16 height, s32 arg3) {
    s32 a;
    s32 b;
    if (src == 0 || data_DllKawaigari_000F1BE8 == 0) {
        return -1;
    }
    data_DllKawaigari_000F1BE8->m_flags &= ~0x30;
    KgWork *work = data_DllKawaigari_000F1BE8->m_work;
    work->m_input.m_4 = 0x12;
    if (width * height > 0x4B000) {
        if (width <= height) {
            a = sub_DllKawaigari_000001B0(0x28000, height);
            b = sub_DllKawaigari_000001B0(0x1E000, width);
        } else {
            a = sub_DllKawaigari_000001B0(0x28000, width);
            b = sub_DllKawaigari_000001B0(0x1E000, height);
        }
        s32 scale = a < b ? a : b;
        s32 w = (scale * width + 0xF) >> 8;
        s32 h = (scale * height + 0xF) >> 8;
        s32 step = sub_DllKawaigari_000001B0(width << 8, w);
        work->m_input.m_width = w;
        work->m_input.m_height = h;
        work->m_input.m_scale = step;
        u16 *p_width88 = &work->m_input.m_image->m_width;
        reinterpret_cast<s32 &>((*p_width88)) = w * h;
        s32 step_in = step;
        sub_DllKawaigari_00022614(src, width, height, work->m_input.m_image->m_data, w, h, w, step_in, step_in);
    } else {
        work->m_input.m_width = width;
        work->m_input.m_height = height;
        work->m_input.m_scale = 0x100;
        reinterpret_cast<s32 &>(work->m_input.m_image->m_width) = width * height;
        sub_DllKawaigari_000001C0(work->m_input.m_image->m_data, src, width * height);
    }
    data_DllKawaigari_000F1BE8->m_flags |= 0x10;
    work->m_selected = -1;
    s16 n = sub_DllKawaigari_0000288C(&work->m_input, arg3);
    if (n < 0) {
        return -1;
    }
    if (n == 0) {
        return -2;
    }
    work->m_selected = 0;
    data_DllKawaigari_000F1BE8->m_flags |= 0x20;
    return 0;
}
