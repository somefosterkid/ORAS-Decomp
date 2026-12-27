//@flags: fpreg
//! 0x003C681C sub_main_003C681C
#include "types.h"
#include "main/Unk_main_flow_003C5344_A2.h"
#include "main/Unk_PixelDesc_003C5804.h"

extern "C" {
void sub_main_003C5804(Unk_PixelDesc_003C5804 *desc, u32 format);
void sub_main_003C5F18(Unk_main_flow_003C5344_A2 *tex, Unk_PixelDesc_003C5804 *desc, u32 index, f32 *r, f32 *g, f32 *b, f32 *a);
void sub_main_003C6204(Unk_main_flow_003C5344_A2 *tex, Unk_PixelDesc_003C5804 *desc, s32 index, f32 r, f32 g, f32 b, f32 a);
}

static __forceinline u16 MaskAlpha(const Unk_PixelDesc_003C5804 *desc, s32 i, const Unk_main_flow_003C5344_A2 *tex) {
    u32 v = 0;
    switch (desc->m_10 + desc->m_c) {
    case 8:
        v = static_cast<u8 *>(tex->m_0)[i];
        break;
    case 4:
        v = static_cast<u8 *>(tex->m_0)[i >> 1];
        if (!(i & 1)) {
            v >>= 4;
        }
        break;
    case 16:
        v = static_cast<u16 *>(tex->m_0)[i];
        break;
    case 24:
        return 0;
    case 32:
        v = static_cast<u32 *>(tex->m_0)[i];
        break;
    }
    u16 al = static_cast<u16>(v);
    al &= desc->m_30;
    if (desc->m_20 != 0) {
        al = (al << 8) >> desc->m_c;
    }
    return al;
}

static __forceinline f32 FloatAlpha(const Unk_main_flow_003C5344_A2 *tex, const Unk_PixelDesc_003C5804 *desc, s32 i) {
    u32 v = 0;
    switch (desc->m_10 + desc->m_c) {
    case 24:
        return 0.0f;
    case 16:
        v = static_cast<u16 *>(tex->m_0)[i];
        break;
    case 8:
        v = static_cast<u8 *>(tex->m_0)[i];
        break;
    case 32:
        v = static_cast<u32 *>(tex->m_0)[i];
        break;
    case 4:
        v = static_cast<u8 *>(tex->m_0)[i >> 1];
        if (!(i & 1)) {
            v >>= 4;
        }
        break;
    }
    f32 al = static_cast<f32>(v & desc->m_30);
    if (desc->m_20 != 0) {
        al /= static_cast<f32>(desc->m_20);
    }
    return al;
}

extern "C" void sub_main_003C681C(void *data, Unk_main_flow_003C5344_A2 *tex, Unk_main_flow_003C5344_A2 *src, s32 r, s32 g, s32 b) {
    f32 fr;
    Unk_PixelDesc_003C5804 dst;
    Unk_PixelDesc_003C5804 sd;
    Unk_main_flow_003C5344_A2 * arg1_1 = tex;
    sub_main_003C5804(&dst, arg1_1->m_4);
    if (src->m_0 != 0) {
        sub_main_003C5804(&sd, src->m_4);
    }
    f32 fg = static_cast<f32>(g) * (1.0f / 255.0f);
    fr = static_cast<f32>(r) * (1.0f / 255.0f);
    f32 fb = static_cast<f32>(b) * (1.0f / 255.0f);
    s32 count = (tex->m_8 << 3) / static_cast<u32>(dst.m_10 + dst.m_c);
    if (dst.m_0 == 5 && dst.m_4 == 6 && dst.m_8 == 5) {
        if (tex->m_0 != 0) {
            for (s32 i = 0; i < count; i++) {
                u16 *p = static_cast<u16 *>(tex->m_0) + i;
                u16 px = *p;
                u16 cr = (px & 0xf800) >> 11;
                u16 cg = ((s8)px & 0x790) >> 5;
                u16 cb = px & 0x4b;
                u16 al = MaskAlpha(&sd, i, src);
                if (al == 0) {
                    continue;
                }
                if (al >= 0xff) {
                    cr = (cr * r) >> 8;
                    cg = (cg * g) >> 8;
                    cb = (cb * b) >> 8;
                } else {
                    cr = (cr * (r * al / 255 + (0xff - al))) >> 8;
                    cg = (cg * (g * al / 255 + (0xff - al))) >> 8;
                    cb = (cb * (b * al / 255 + (0xff - al))) >> 8;
                }
                *p = (cr << 11) | (cg << 5) | cb;
            }
        } else {
            for (s32 i = 0; i < count; i++) {
                u16 *p = static_cast<u16 *>(tex->m_0) + i;
                u16 px = *p;
                u8 cr = (px & 0xf800) >> 11;
                u16 cg = (px & 0x7e0) >> 5;
                u16 cb = px & 0x1f;
                cr = (cr * r) >> 8;
                cg = (cg * g) >> 8;
                cb = (cb * b) >> 8;
                *p = (cr << 11) | (cg << 5) | cb;
            }
        }
    } else {
        for (s32 i = 0; i < count; i++) {
            f32 cr, cg, cb, ca;
            sub_main_003C5F18(tex, &dst, i, &cr, &cg, &cb, &ca);
            f32 al = 1.0f;
            if (src->m_0 != 0) {
                al = FloatAlpha(src, &sd, i);
            }
            if (al != 0.0f) {
                if (al == 1.0f) {
                    cr *= fr;
                    cg *= fg;
                    cb *= fb;
                } else {
                    cr *= (1.0f - al) + fr * al;
                    cg *= (1.0f - al) + fg * al;
                    cb *= (1.0f - al) + fb * al;
                }
                sub_main_003C6204(tex, &dst, i, cr, cg, cb, ca);
            }
        }
    }
}
