//@flags: fpreg
//! DllHeading:0x00003750 sub_DllHeading_00003750
#include "types.h"
#include "DllHeading/Unk_DllHeading_sub_00003750.h"

extern "C" void sub_DllHeading_00000248(void *obj, s32 index, const void *table, Unk_DllHeading_00003750_Vec3 *vecs);
extern "C" void sub_DllHeading_00000250(void *dst, const void *src, u32 size);
extern "C" void *sub_DllHeading_00000258(void *obj);
extern "C" void sub_DllHeading_00000260(void *obj, Unk_DllHeading_00003750_Params *params);
extern "C" void *sub_DllHeading_000002C8(void *obj);
extern "C" void *sub_DllHeading_000003D0(u32 size, void *heap);
extern "C" void *sub_DllHeading_000004A8(void *mem, void *heap);
extern "C" void sub_DllHeading_000004B0(void *obj, void *arg);
extern "C" void sub_DllHeading_000004B8(void *a, void *b);
extern "C" void *sub_DllHeading_000004C0(void *mem, void *a, void *b, s32 c);
extern "C" void *sub_DllHeading_000004C8(void *mem, const s32 *value, void *a, void *b);
extern "C" void *sub_DllHeading_000004D0(void *mem);
extern "C" void *sub_DllHeading_000004D8(s32 id);
extern "C" void *sub_DllHeading_000004E0(void *mem, void *a, s32 b, void *heap, s32 c, s32 d);
extern "C" void *sub_DllHeading_000004E8(void *mem, void *heap);
extern "C" const Unk_DllHeading_00003750_Vec3 data_DllHeading_0000003C[];
extern "C" const u8 data_DllHeading_0000D900[];
extern "C" const s32 data_DllHeading_0000B000[];
extern "C" const u8 data_005A45B0[];

static __forceinline void *Create(void *heap, void *arg)
{
    void *p = sub_DllHeading_000003D0(0xC, heap);
    if (p) {
        p = sub_DllHeading_000004A8(p, arg);
    }
    return p;
}

static __forceinline void Copy1(Unk_DllHeading_00003750_Vec3 &d, const Unk_DllHeading_00003750_Vec3 &s)
{
    d = s;
}

static __forceinline void CopyVecs(Unk_DllHeading_00003750_Vec3 *dst, const Unk_DllHeading_00003750_Vec3 *src)
{
    Copy1(dst[0], src[0]);
    Copy1(dst[1], src[1]);
    f32 sx = src[2].x;
    f32 sz = src[2].z;
    f32 sy = src[2].y;
    dst[2].x = sx;
    dst[2].y = sy;
    dst[2].z = sz;
}

extern "C" __softfp Unk_DllHeading_00003750 *sub_DllHeading_00003750(Unk_DllHeading_00003750 *self, void *heap, void *subHeap, void *arg3, f32 arg4)
{
    self->m_0 = heap;
    self->m_4 = subHeap;
    self->m_8 = 0;
    self->m_c = 0;
    self->m_10 = arg3;
    self->m_14 = 0;
    self->m_18 = 0;
    self->m_1c = 0;
    CopyVecs(self->m_20, data_DllHeading_0000003C);
    self->m_44 = 0;
    self->m_48 = 0;
    self->m_4c = arg4;
    self->m_50 = 0;
    void *first = self->m_0;
    void *second = self->m_4;
    self->m_8 = Create(first, first);
    Unk_DllHeading_00003750 * self_in = self;
    if (!self_in->m_c) {
        self_in->m_c = Create(first, second);
    }
    sub_DllHeading_000004B0(sub_DllHeading_000002C8(self->m_10), self->m_c);
    sub_DllHeading_000004B8(self->m_8, self->m_c);
    void *a = sub_DllHeading_000003D0(0x6C, self->m_0);
    if (a) {
        a = sub_DllHeading_000004C0(a, self->m_8, self->m_c, 0);
    }
    self->m_14 = a;
    {
        s32 value = data_DllHeading_0000B000[3];
        void *b = sub_DllHeading_000003D0(4, self->m_0);
        if (b) {
            b = sub_DllHeading_000004C8(b, &value, self->m_8, self->m_c);
        }
        self->m_18 = b;
    }
    void *c = sub_DllHeading_000003D0(0x1D4, self->m_0);
    if (c) {
        c = sub_DllHeading_000004D0(c);
    }
    self->m_1c = c;
    sub_DllHeading_00000248(c, 0, data_DllHeading_0000D900, self->m_20);
    sub_DllHeading_00000248(self->m_1c, 1, data_DllHeading_0000D900, self->m_20);
    {
        Unk_DllHeading_00003750_Params params;
        sub_DllHeading_00000250(&params, data_005A45B0, sizeof(params));
        params.m_3c = 1;
        params.m_3e = 5;
        params.m_40 = 0;
        params.m_47 = 1;
        params.m_48 = 0;
        sub_DllHeading_00000260(sub_DllHeading_00000258(self->m_1c), &params);
    }
    void *d = sub_DllHeading_000003D0(0x28, self->m_0);
    if (d) {
        d = sub_DllHeading_000004E0(d, sub_DllHeading_000004D8(8), 0x6A, self->m_0, 1, 5);
    }
    self->m_44 = d;
    void *e = sub_DllHeading_000003D0(0x28, self->m_0);
    if (e) {
        e = sub_DllHeading_000004E8(e, self->m_0);
    }
    self->m_48 = e;
    return self;
}
