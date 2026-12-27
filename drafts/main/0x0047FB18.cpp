//@flags: O2
//! 0x0047FB18 sub_main_0047FB18
#include "types.h"
#include "main/Unk_ScreenQuad.h"
#include "main/Unk_sub_main_0047FB18.h"
#include "MathTypes.h"

extern "C" void sub_main_00111E68(void *p);
extern "C" __softfp void sub_main_003711FC(Unk_ImageDesc_0047FB18 *desc, s32 a1, s32 a2, s32 a3, f32 f, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9);
extern "C" void *sub_main_001235A8(u32 size, Unk_main_Heap *heap);
extern "C" Unk_QuadImage *sub_main_00137D54(void *mem);
extern "C" void sub_main_0014C804(Unk_QuadImage *image, s32 a1, s32 a2, Unk_ImageDesc_0047FB18 *desc);
extern "C" void sub_main_003717E0(void *scene, Unk_QuadImage *image);
static __forceinline void InitDesc(Unk_ImageDesc_0047FB18 *d, const u32 &width, const u32 &height)
{
    d->m_0 = 2;
    d->m_4 = width;
    d->m_8 = height;
    d->m_c = 0x8058;
    d->m_10 = 0;
    d->m_14 = 0x20000;
    d->m_18 = 0;
    d->m_1c = 0;
    d->m_20 = 0;
    d->m_24 = 0;
    d->m_28 = 1;
    d->m_2c = 0x2000000;
    d->m_30 = 0;
    d->m_34 = 0;
    d->m_38 = 1;
    d->m_3c = 0.0f;
    d->m_40 = 1.0f;
    d->m_44 = 4;
    d->m_48 = 0;
}
static __forceinline void Step1(Unk_sub_main_0047FB18_Arg0 *self, Unk_Triple_0047FB18 &size, f32 scale, s32 a11, Unk_main_Heap *heap_l, Unk_ImageDesc_0047FB18 &desc) {
    sub_main_003711FC(&desc, size.m_8, size.m_4, a11, scale, 4, 1, 0x2000000, 1, 0);
    void *mem = sub_main_001235A8(sizeof(Unk_QuadImage), heap_l);
    Unk_QuadImage *image = (Unk_QuadImage *)mem;
    if (mem) {
        image = sub_main_00137D54(mem);
    }
    self->m_24 = image;
}
extern "C" __softfp void sub_main_0047FB18(Unk_sub_main_0047FB18_Arg0 *self, u32 a1, Unk_main_Heap *heap, s32 a3,                                            s32 a4, void *scene, void *a6, Unk_Triple_0047FB18 size,                                            f32 scale, s32 a11) {
    u32 a1_l = a1;
    self->m_0 = a1_l;
    self->m_4 = heap;
    void *scene_c = scene;
    self->m_8 = scene_c;
    self->m_18 = size;
    sub_main_00111E68(a6);
    Unk_ImageDesc_0047FB18 desc;
    s32 h0 = 0x100;
    InitDesc(&desc, 0x200, h0);
    Step1(self, size, scale, a11, heap, desc);
    sub_main_0014C804(self->m_24, a3, a4, &desc);
    Unk_sub_main_0047FB18_Arg0 * h1 = self;
    sub_main_003717E0(h1->m_8, h1->m_24);
    f32 color[4];
    color[0] = 0.0f;
    color[1] = 0.0f;
    color[2] = 0.0f;
    color[3] = 0.0f;
    sub_main_0011CEB0(h1->m_24, 1, color, 1, 1, 0, 0.0f);
}
