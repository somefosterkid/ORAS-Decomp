//@flags: fpreg
//! 0x0030E1FC sub_main_0030E1FC
#include "types.h"
#include "main/Unk_main_0030E1FC.h"

extern const u32 data_005B0ECC[2][14];
extern const f32 data_005B0F3C[];
extern "C" void sub_main_003016E0(void *dst, u32 size);

static __forceinline void Fill(u8 *p, int value, u32 n) {
    while (n != 0) {
        *p++ = value;
        n--;
    }
}

extern "C" Unk_30E1FC_Res *sub_main_0030E1FC(Unk_30E1FC_Desc *desc, Unk_30E1FC_Allocator *allocator) {
    u8 * h2;
    s32 minSize = desc->m_24 == 0xc ? 0x10 : 8;
    Unk_30E1FC_Res *res = (Unk_30E1FC_Res *)allocator->Alloc(sizeof(Unk_30E1FC_Res), 4);
    if (res != 0) {
        sub_main_003016E0(res, sizeof(Unk_30E1FC_Res));
    }
    res->m_0 = 0x20000009;
    res->m_4 = 0x42435854;
    res->m_8 = 0x5000000;
    {
        u32 *g_c = &res->m_c;
        (*g_c) = 0;
        res->m_10 = 0;
        res->m_14 = 0;
        res->m_18 = desc->m_0;
        res->m_1c = desc->m_0;
        u32 h7 = desc->m_24;
        const u32 *formats = data_005B0ECC[0];
        const u32 *types = data_005B0ECC[1];
        res->m_20 = formats[h7];
        res->m_24 = types[desc->m_24];
        res->m_28 = desc->m_4;
        res->m_2c = 0;
        res->m_30 = desc->m_8;
        res->m_34 = desc->m_24;
        Unk_30E1FC_Image *images = (Unk_30E1FC_Image *)allocator->Alloc(6 * sizeof(Unk_30E1FC_Image), 4);
        f32 scale = data_005B0F3C[desc->m_24];
        u32 size = 0;
        s32 width = desc->m_0;
        s32 height = desc->m_0;
        for (s32 level = desc->m_4; level > 0; level--) {
            s32 h0 = (u32)(scale * ((f32)width * (f32)height));
            s32 h5 = h0;
            size += h5;
            if (width == minSize && minSize == height) {
                res->m_28 = desc->m_4 - level + 1;
                break;
            }
            if (width > minSize) {
                width /= 2;
            }
            if (height > minSize) {
                height /= 2;
            }
        }
        u8 *buffer = 0;
        if (desc->m_29) {
            u32 total = size * 6;
            {
                u8 * rc = (u8 *)allocator->Alloc(total, 0x80);
                buffer = rc;
            }
            u8 * buffer_in = buffer;
            u8 * h3 = buffer_in;
            if (desc->m_28) {
                h2 = h3;
                Fill(h2, 0, total);
            }
        }
        u32 size_in = size;
        u32 bits = (u32)(scale * 8.0f);
        for (s32 i = 0; i < 6; i++) {
            Unk_30E1FC_Image *image = &images[i];
            image->m_10 = i == 0 ? allocator : 0;
            image->m_0 = desc->m_0;
            Unk_30E1FC_Desc * h1 = desc;
            u8 * buffer_in_2 = buffer;
            image->m_4 = h1->m_0;
            image->m_18 = desc->m_c[i];
            image->m_14 = bits;
            Unk_30E1FC_Image * image_in = image;
            Unk_30E1FC_Image * h6 = image_in;
            if (desc->m_29) {
                image_in->m_8 = size_in;
                image_in->m_c.Set(buffer_in_2 + size_in * i);
            } else {
                h6->m_8 = 0;
                image_in->m_c.Set(0);
            }
            res->m_38[i].Set(image);
        }
        return res;
    }
}
