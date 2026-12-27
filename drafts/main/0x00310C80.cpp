//@flags: fpreg
//! 0x00310C80 sub_main_00310C80
#include "types.h"
#include "main/Unk_TexUnitState00310C80.h"
#include "nw_gfx_ResPtr.h"

extern "C" u32 sub_main_00164A34(void *buffer);

static __forceinline nw::gfx::Unk_TexUnitImage00310C80 *GetImage(nw::gfx::Unk_TexUnitSrc00310C80 *const &src, const u8 &index) {
    return src->m_images[index].Ptr();
}

static __forceinline void *GetBuffer(nw::gfx::Unk_TexUnitImage00310C80 *const &image) {
    void *buffer = image->m_buffer;
    if (!buffer) {
        buffer = image->m_data.Ref().m_Data;
    }
    return buffer;
}

static __forceinline nw::gfx::Unk_TexUnitWords00310C80 & Step1(nw::gfx::Unk_TexUnitDst00310C80 *dst, nw::gfx::Unk_TexUnitSrc00310C80 *src) {
    nw::gfx::Unk_TexUnitWords00310C80 &words = dst->m_words;
    dst->m_size = sizeof(dst->m_words);
    s32 kind = src->m_34;
    words.m_0 &= ~0xf;
    nw::gfx::Unk_TexUnitDst00310C80 * dst_in = dst;
    words.m_c &= ~0x0ff00000;
    words.m_10 &= 0xf800f800;
    words.m_14 &= ~0x30;
    words.m_18 &= ~0xf0000;
    words.m_address[0] &= 0xf0000000;
    words.m_address[1] &= 0xffc00000;
    words.m_address[2] &= 0xffc00000;
    words.m_address[3] &= 0xffc00000;
    words.m_address[4] &= 0xffc00000;
    words.m_address[5] &= 0xffc00000;
    words.m_0 |= kind & 0xf;
    words.m_c |= 0x900000;
    words.m_10 |= src->m_18 & 0x7ff;
    words.m_10 |= (src->m_1c & 0x7ff) << 16;
    if (kind == 0xc) {
        words.m_14 |= 0x20;
    }
    {
        u32 mode = dst_in->m_c.Ptr()->m_8 & 0xff;
        if (mode != 0 && (u8)mode != 1) {
            words.m_18 |= ((src->m_28 - 1) & 0xf) << 16;
        }
    }
    return words;
}
extern "C" void sub_main_00310C80(nw::gfx::Unk_TexUnitDst00310C80 *dst, nw::gfx::Unk_TexUnitSrc00310C80 *src) {
    nw::gfx::Unk_TexUnitWords00310C80 & words = Step1(dst, src);
    for (s32 i = 0; i < 6; i++) {
        void *buffer = GetBuffer(GetImage(src, i));
        s32 h0 = 0;
        switch (i) {
        default:
            words.m_address[i] |= (sub_main_00164A34(buffer) >> 3) & 0xe03fffff;
            break;
        case 0:
            words.m_address[h0] |= (sub_main_00164A34(buffer) << 1) >> 4;
        }
    }
}
