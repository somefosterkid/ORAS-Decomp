//@flags: fpreg
//! DllTitle:0x0001335C sub_DllTitle_0001335C
#include "types.h"
#include "DllTitle/Unk_DllTitle_VideoTex.h"
extern "C" void *sub_DllTitle_00000400(u32 ctx, u32 format, s32 width, s32 height, const void *pixels);
extern "C" void sub_DllTitle_0001317C(Unk_DllTitle_VideoTex *tex, f32 deg);

static __forceinline void FinishTex(Unk_DllTitle_VideoTex &tex, u32 ctx, s32 width, s32 height, const void *pixels)
{
    tex.m_100 = sub_DllTitle_00000400(ctx, 0x8058, width, height, pixels);
    tex.m_f8 = 1.0f;
    tex.m_fc = 0;
    tex.m_fd = 0;
}

extern "C" s32 sub_DllTitle_0001335C(Unk_DllTitle_VideoTexOwner *self, u32 ctx, Unk_DllTitle_VideoInfo *info, void **buffers, Unk_DllTitle_VideoTex *texs, s32 *texWidth)
{
    s32 count = info->m_8 == 6 ? 1 : 2;
    s32 width = info->m_14;
    s32 height = info->m_18;
    if (width > 0x200) {
        texWidth[0] = 0x400;
    } else if (width > 0x100) {
        texWidth[0] = 0x200;
    } else {
        texWidth[0] = 0x100;
    }
    if (count == 2) {
        texWidth[1] = texWidth[0];
    }
    s32 texHeight;
    if (height > 0x200) {
        texHeight = 0x400;
    } else if (height > 0x100) {
        texHeight = 0x200;
    } else {
        texHeight = 0x100;
    }
    for (s32 i = 0; i < count; i++) {
        if (i == 1 && (info->m_8 == 4 || info->m_8 == 5 || info->m_8 == 2 || info->m_8 == 3)) {
            buffers[1] = buffers[0];
        } else {
            buffers[i] = self->m_4->vf2(texWidth[0] * texHeight * 4, 0x80);
            if (!buffers[i]) {
                return 0;
            }
        }
        s32 * texWidth_in = texWidth;
        u16 texHeight_in = texHeight;
        void ** h0 = buffers;
        if (info->m_8 == 4 || info->m_8 == 5) {
            Unk_DllTitle_VideoTex &tex = texs[i];
            const void *pixels = h0[i];
            s32 w = texWidth_in[0];
            tex.m_14.m_c = 0x1401;
            tex.m_14.m_10 = pixels;
            tex.m_14.m_0 = texWidth_in[0];
            tex.m_14.m_4 = texHeight_in;
            s32 w_in = w;
            tex.m_14.m_8 = 0x6752;
            FinishTex(tex, ctx, w_in, texHeight_in, pixels);
        } else if (info->m_8 == 2 || info->m_8 == 3) {
            Unk_DllTitle_VideoTex &tex = texs[i];
            s32 w = texWidth_in[0];
            const void *pixels = buffers[i];
            tex.m_14.m_10 = pixels;
            const void * pixels_in = pixels;
            tex.m_14.m_8 = 0x6752;
            tex.m_14.m_c = 0x1401;
            tex.m_14.m_0 = w;
            tex.m_14.m_4 = texHeight_in;
            FinishTex(tex, ctx, w, texHeight_in, pixels_in);
        } else {
            Unk_DllTitle_VideoTex &tex = texs[i];
            s32 *texWidth_in_in1 = texWidth_in;
            s32 w = texWidth_in_in1[0];
            const void *pixels = buffers[i];
            tex.m_14.m_8 = 0x6752;
            tex.m_14.m_c = 0x1401;
            tex.m_14.m_10 = pixels;
            tex.m_14.m_4 = texHeight_in;
            tex.m_14.m_0 = w;
            s32 texHeight_in_in1 = texHeight_in;
            FinishTex(tex, ctx, (u16)w, texHeight_in_in1, pixels);
        }
        if (info->m_24 == 1) {
            sub_DllTitle_0001317C(&texs[i], 90.0f);
        } else if (info->m_24 == 2) {
            sub_DllTitle_0001317C(&texs[i], 180.0f);
        } else if (info->m_24 == 3) {
            sub_DllTitle_0001317C(&texs[i], 270.0f);
        }
    }
    if (info->m_8 == 1 || info->m_8 == 3 || info->m_8 == 5) {
        self->m_28 = 0x410;
        self->m_2c = 0x400;
    } else {
        self->m_28 = 0x400;
        self->m_2c = 0x410;
    }
    return 1;
}
