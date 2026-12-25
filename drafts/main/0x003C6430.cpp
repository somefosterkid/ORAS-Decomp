//@flags: fpreg
//! 0x003C6430 sub_main_003C6430
#include "types.h"
#include "main/Unk_main_flow_003C5344_A2.h"
#include "main/Unk_PixelDesc_003C5804.h"

extern "C" {
void sub_main_003C5804(Unk_PixelDesc_003C5804 *desc, u32 format);
void sub_main_003C5F18(Unk_main_flow_003C5344_A2 *tex, Unk_PixelDesc_003C5804 *desc, u32 index, f32 *r, f32 *g, f32 *b, f32 *a);
void sub_main_003C6204(Unk_main_flow_003C5344_A2 *tex, Unk_PixelDesc_003C5804 *desc, s32 index, f32 r, f32 g, f32 b, f32 a);
}

// the alpha channel of one texel, scaled to 8 bits
static __forceinline u16 MaskAlpha(const Unk_main_flow_003C5344_A2 &tex, const Unk_PixelDesc_003C5804 *desc, s32 i) {
    u32 v = 0;
    switch (desc->m_10 + desc->m_c) {
    case 8:
        v = static_cast<u8 *>(tex.m_0)[i];
        break;
    case 4:
        v = static_cast<u8 *>(tex.m_0)[i >> 1];
        if (!(i & 1)) {
            v >>= 4;
        }
        break;
    case 16:
        v = static_cast<u16 *>(tex.m_0)[i];
        break;
    case 24:
        return 0;
    case 32:
        v = static_cast<u32 *>(tex.m_0)[i];
        break;
    }
    u32 al = static_cast<u16>(v) & desc->m_30;
    if (desc->m_20 != 0) {
        al = static_cast<u16>((al << 8) >> desc->m_c);
    }
    return al;
}

static __forceinline u32 AddClamp(u16 add, u16 c, u16 max) {
    u16 v = c + add;
    if (v > 0xff) {
        v = max;
    }
    return v;
}

static __forceinline u16 Pack565(u16 r, u16 g, u16 b) {
    return ((r >> 3) << 11) | ((g >> 2) << 5) | (b >> 3);
}

extern "C" void sub_main_003C6430(Unk_main_flow_003C5344_A2 *self, Unk_main_flow_003C5344_A2 *src) {
    if (src->m_0 == 0) {
        return;
    }
    Unk_PixelDesc_003C5804 srcDesc;
    Unk_PixelDesc_003C5804 dstDesc;
    sub_main_003C5804(&dstDesc, self->m_4);
    sub_main_003C5804(&srcDesc, src->m_4);
    s32 count = (self->m_8 << 3) / static_cast<u32>(dstDesc.m_10 + dstDesc.m_c);
    f32 ar, ag, ab;
    u8 kind = src->m_4;
    switch (kind) {
    case 5:
    case 9:
        for (s32 i = 0; i < count; i++) {
            f32 r, g, b, a;
            sub_main_003C5F18(self, &dstDesc, i, &r, &g, &b, &a);
            f32 sr = 1.0f;
            f32 sg = 1.0f;
            f32 sb = 1.0f;
            f32 sa = 1.0f;
            sub_main_003C5F18(src, &srcDesc, i, &sr, &sg, &sb, &sa);
            r += sr;
            g += sr;
            b += sr;
            if (r > 1.0f) {
                r = 1.0f;
            }
            if (g > 1.0f) {
                g = 1.0f;
            }
            if (b > 1.0f) {
                b = 1.0f;
            }
            sub_main_003C6204(self, &dstDesc, i, r, g, b, a);
        }
        break;
    case 7:
    case 8:
    case 10:
    case 11:
        {
            ar = 1.0f;
            ag = 1.0f;
            ab = 1.0f;
            f32 sa = 1.0f;
            u16 max = 0xff;
            if (dstDesc.m_0 == 5 && dstDesc.m_4 == 6 && dstDesc.m_8 == 5 && srcDesc.m_c == 8) {
                for (s32 i = 0; i < count; i++) {
                    u16 *p = static_cast<u16 *>(self->m_0) + i;
                    u16 px = *p;
                    u16 r = (px & 0xf800) >> 11;
                    u16 g = (px & 0x7e0) >> 5;
                    u16 b = px & 0x1f;
                    u16 al = MaskAlpha(*src, &srcDesc, i);
                    if (al == 0) {
                        continue;
                    }
                    *p = Pack565(AddClamp(al, r << 3, max), AddClamp(al, g << 2, max), AddClamp(al, b << 3, max));
                }
            } else {
                for (s32 i = 0; i < count; i++) {
                    f32 r, g, b, a;
                    sub_main_003C5F18(self, &dstDesc, i, &r, &g, &b, &a);
                    sa = 1.0f;
                    sub_main_003C5F18(src, &srcDesc, i, &ar, &ag, &ab, &sa);
                    r += sa;
                    g += sa;
                    b += sa;
                    if (r > 1.0f) {
                        r = 1.0f;
                    }
                    if (g > 1.0f) {
                        g = 1.0f;
                    }
                    if (b > 1.0f) {
                        b = 1.0f;
                    }
                    sub_main_003C6204(self, &dstDesc, i, r, g, b, a);
                }
            }
            break;
        }
    }
}
