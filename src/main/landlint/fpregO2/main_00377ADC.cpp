//@flags: fpregO2
//! 0x00377ADC sub_main_00377ADC
#include "types.h"
#include "Vec3.h"
#include "main/Unk_sub_main_002DC7F0_Arg0.h"
#include "main/Unk_sub_main_00377F00.h"

extern "C" void sub_main_00393E58(Unk_GfxCamera_00377F00 **out0, Unk_GfxCamera_00377F00 **out1, Unk_GfxCamera_00377F00 **out2,
                                  Unk_Context_00377F00 *context, const Vec3 *a, const Vec3 *b, const Vec3 *c, s32 d,
                                  f32 e, f32 f, f32 g, f32 h);
extern "C" Unk_CameraHolder_00377F00 *sub_main_00394A44(void *memory);
extern "C" void sub_main_00148514(Unk_sub_main_002DC7F0_Arg0 *arg0);

static __forceinline Unk_CameraHolder_00377F00 *NewHolder(Unk_Heap_00377F00 *heap) {
    void *memory = operator new(sizeof(Unk_CameraHolder_00377F00), heap);
    Unk_CameraHolder_00377F00 *holder = static_cast<Unk_CameraHolder_00377F00 *>(memory);
    if (memory) {
        holder = sub_main_00394A44(memory);
    }
    return holder;
}

static __forceinline void SetCamera(Unk_Object_00377F00 *self, Unk_GfxCameraRef_00377F00 camera) {
    self->m_20 = camera;
}

extern "C" void sub_main_00377ADC(Unk_Object_00377F00 *self, Unk_Context_00377F00 *context, const Vec3 *a, const Vec3 *b,
                                  const Vec3 *c, s32 d, f32 e, f32 f, f32 g, f32 h, f32 x, f32 y, Unk_FloatWord_00377F00 z) {
    Unk_GfxCamera_00377F00 *camera1;
    Unk_GfxCamera_00377F00 *camera2;
    Unk_GfxCameraRef_00377F00 camera0;
    sub_main_00393E58(&camera0.m_ptr, &camera1, &camera2, context, a, b, c, d, e, f, g, h);
    SetCamera(self, camera0);
    self->m_98 = NewHolder(context->m_4);
    self->m_98->vf20(camera1);
    self->m_9c = NewHolder(context->m_4);
    self->m_9c->vf20(camera2);
    self->m_a4 = x;
    self->m_a8 = y;
    self->m_ac = z.f;
    void *memory = operator new(sizeof(Unk_sub_main_002DC7F0_Arg0), context->m_4);
    Unk_sub_main_002DC7F0_Arg0 *part = static_cast<Unk_sub_main_002DC7F0_Arg0 *>(memory);
    if (part) {
        part = sub_main_002DC7F0(part);
    }
    self->m_a0 = part;
    sub_main_00148514(part);
}
