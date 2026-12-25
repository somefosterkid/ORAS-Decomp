//@flags: fpreg
//! DllContestPhoto:0x00001F9C sub_DllContestPhoto_00001F9C
#include "types.h"
#include "DllContestPhoto/Unk_DllContestPhoto_00001F9C.h"

extern "C" void sub_DllContestPhoto_000003A8(void *p);
extern "C" void sub_DllContestPhoto_00000530(u32 id, s32 a1, s32 a2, s32 a3);
extern "C" void *sub_DllContestPhoto_00000598(void *heap, u32 size, s32 align);
extern "C" u32 sub_DllContestPhoto_000005B8(void);
extern "C" void sub_DllContestPhoto_000005C0(void *work, void *buf, u32 size);
extern "C" void sub_DllContestPhoto_000005D0(void *work, void *out, u32 outSize, const u8 *data, u32 dataSize, s32 width, s32 height, s32 a7, s32 a8);
extern "C" void sub_DllContestPhoto_00000620(void *p, u32 size);
extern "C" u32 sub_DllContestPhoto_000006B0(void);
extern "C" u32 sub_DllContestPhoto_000006B8(u32 a0, u32 format, u32 width, u32 height);
extern "C" void sub_DllContestPhoto_00000718(u32 *view, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern "C" void *sub_DllContestPhoto_00000720(void *p, void *heap);
extern "C" void *sub_DllContestPhoto_00000728(void *p, void *heap);
extern "C" void sub_DllContestPhoto_00000730(void *p, void *image);
extern "C" void *sub_DllContestPhoto_000015D4(void *p, u32 *view, s32 a2, u32 *pixels, u32 *a4);
extern "C" const s32 data_DllContestPhoto_00003004[];

static inline u64 Mul64(const u32 &a, const u32 &b)
{
    return (u64)a * b;
}

static inline u32 BufferSize(const u32 &width, const u32 &height, const u32 &bpp)
{
    u64 size = Mul64(bpp, width) * height;
    return size == (u32)size ? (u32)size : 0;
}

static __forceinline void SetStride(Unk_DllContestPhoto_00001F9C_Work *work, s32 stride)
{
    if (work->m_4) {
        work->m_8 = stride;
    }
}
static __forceinline void Rotate(u32 *const &dst, const u32 *src, u32 width, u32 height, u32 stride, u32 top)
{
    u32 stride_in = stride;
    u32 width_in = width;
    if (dst != 0) {
        for (u32 y = 0; y < width_in; y++) {
            u32 height_in = height;
            for (u32 x = 0; x < height_in; x++) {
                u32 &out = dst[(y + top) * stride_in + x];
                const u32 &in = src[width_in * height_in - (x * width_in + (width_in - y))];
                out = in;
            }
        }
    }
}
extern "C" s32 sub_DllContestPhoto_00001F9C(Unk_DllContestPhoto_00001F9C_Self *self) {
    sub_DllContestPhoto_00000718(&self->m_30, self->m_48, self->m_4c, 0x1E4 - (0x300000 >> 21), 0x300000, 0x1E4, 0x800000);
    void *first = sub_DllContestPhoto_00000410(sizeof(Unk_DllContestPhoto_00001F9C_Obj0C), self->m_34);
    if (first != 0) {
        first = sub_DllContestPhoto_00000720(first, self->m_34);
    }
    self->m_50 = first;
    void *second = sub_DllContestPhoto_00000410(sizeof(Unk_DllContestPhoto_00001F9C_Obj0C), self->m_38);
    if (second != 0) {
        second = sub_DllContestPhoto_00000720(second, self->m_38);
    }
    self->m_54 = second;
    void *third = sub_DllContestPhoto_00000410(sizeof(Unk_DllContestPhoto_00001F9C_Obj0C), self->m_34);
    if (third != 0) {
        third = sub_DllContestPhoto_00000728(third, self->m_34);
    }
    self->m_58 = third;
    Unk_DllContestPhoto_00001F9C_Image *image = (Unk_DllContestPhoto_00001F9C_Image *)sub_DllContestPhoto_00000410(sizeof(Unk_DllContestPhoto_00001F9C_Image), self->m_34);
    if (image != 0) {
        sub_DllContestPhoto_00000620(image, sizeof(Unk_DllContestPhoto_00001F9C_Image));
    }
    self->m_60 = -1;
    self->m_5c = image;
    self->m_64 = 0;
    Unk_DllContestPhoto_00001F9C_Image *image_c = image;
    bool capture = self->m_24 == 1 && self->m_28 == 0;
    self->m_2c = capture;
    if (capture) {
        void *heap = self->m_34;
        void *workHeap = self->m_38;
        sub_DllContestPhoto_00000730(self->m_58, image_c);
        u32 size = BufferSize(0x100, 0x200, 4);
        self->m_28 = (u32 *)sub_DllContestPhoto_00000598(workHeap, size, 0x80);
        Unk_DllContestPhoto_00001F9C_Work *work = new (heap) Unk_DllContestPhoto_00001F9C_Work;
        u32 workSize = sub_DllContestPhoto_000005B8();
        void *buf = sub_DllContestPhoto_00000598(workHeap, workSize, 0x80);
        sub_DllContestPhoto_000005C0(work, buf, workSize);
        SetStride(work, 0x100);
        u32 *decoded = (u32 *)sub_DllContestPhoto_00000598(workHeap, sub_DllContestPhoto_000006B8(sub_DllContestPhoto_000006B0(), 0x8058, 0x100, 0x200), 0x10);
        sub_DllContestPhoto_000005D0(work, decoded, size, self->m_5c->m_54, self->m_5c->m_E054, 0x190, 0xF0, 8, 0);
        work->m_4 = 0;
        sub_DllContestPhoto_000003A8(buf);
        delete work;
        const s32 &k = 0x190;
        const s32 &k_2 = 0x70;
        Rotate(self->m_28, decoded, k, 0xF0, 0x100, k_2);
        sub_DllContestPhoto_000003A8(decoded);
    }
    void *view = sub_DllContestPhoto_00000410(sizeof(Unk_DllContestPhoto_00001F9C_Obj7C), self->m_34);
    if (view != 0) {
        view = sub_DllContestPhoto_000015D4(view, &self->m_30, data_DllContestPhoto_00003004[self->m_24], self->m_28, &self->m_20);
    }
    self->m_68 = view;
    if (self->m_24 == 0) {
        sub_DllContestPhoto_00000530(0x10007D, 0, -1, 0);
    }
    return 1;
}
