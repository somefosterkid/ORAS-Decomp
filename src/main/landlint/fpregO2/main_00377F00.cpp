//@flags: fpregO2
//! 0x00377F00 sub_main_00377F00
#include "types.h"
#include "nw_gfx_CameraBuilder.h"
#include "main/Unk_sub_main_002DC7F0_Arg0.h"
#include "main/Unk_sub_main_00377F00.h"

extern "C" Unk_CameraBuilder *sub_main_00315A9C(Unk_CameraBuilder *builder);
extern "C" Unk_GfxCamera_00377F00 *sub_main_003156BC(Unk_CameraBuilder *builder, Unk_Context_00377F00 *context);
extern "C" void sub_main_00315AD4(Unk_CameraBuilder *builder);
extern "C" Unk_CameraHolder_00377F00 *sub_main_00394A44(void *memory);
extern "C" void sub_main_00148514(Unk_sub_main_002DC7F0_Arg0 *arg0);
extern "C" void (*data_006173F0[])(const void *);
extern "C" const char data_005A55FC[];

static __forceinline void CheckCamera(Unk_GfxCamera_00377F00 *camera) {
    if (!camera) {
        for (;;) {
            if (data_006173F0[27]) {
                data_006173F0[27](data_005A55FC);
            }
        }
    }
}

static __forceinline Unk_CameraHolder_00377F00 *NewHolder(Unk_Heap_00377F00 *heap) {
    void *memory = operator new(sizeof(Unk_CameraHolder_00377F00), heap);
    Unk_CameraHolder_00377F00 *holder = static_cast<Unk_CameraHolder_00377F00 *>(memory);
    if (memory) {
        holder = sub_main_00394A44(memory);
    }
    return holder;
}

static __forceinline void SetHolder(Unk_CameraHolder_00377F00 **slot, Unk_Heap_00377F00 *heap, Unk_GfxCamera_00377F00 *camera) {
    *slot = NewHolder(heap);
    (*slot)->vf20(camera);
}

extern "C" void sub_main_00377F00(Unk_Object_00377F00 *self, Unk_Context_00377F00 *context, s32 arg2, s32 arg3,
                                  f32 x, f32 y, Unk_FloatWord_00377F00 z) {
    Unk_CameraBuilder record;
    self->m_90 = arg3;
    self->m_94 = arg2;
    Unk_CameraBuilder *cameraBuilder = sub_main_00315A9C(&record);
    { bool d = true; cameraBuilder->m_isDynamic = d; }
    { u32 n = 0; cameraBuilder->m_8 = n; cameraBuilder->m_4 = n; }
    Unk_GfxCamera_00377F00 *camera = sub_main_003156BC(cameraBuilder, context);
    sub_main_00315AD4(&record);
    CheckCamera(camera);
    SetHolder(&self->m_98, context->m_4, camera);
    Unk_CameraBuilder *camera2Builder = sub_main_00315A9C(&record);
    { bool d = true; camera2Builder->m_isDynamic = d; }
    { u32 n = 0; camera2Builder->m_8 = n; camera2Builder->m_4 = n; }
    Unk_GfxCamera_00377F00 *camera2 = sub_main_003156BC(camera2Builder, context);
    sub_main_00315AD4(&record);
    CheckCamera(camera2);
    SetHolder(&self->m_9c, context->m_4, camera2);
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
