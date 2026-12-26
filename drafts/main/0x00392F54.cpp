//@flags: fpreg
//! 0x00392F54 sub_main_00392F54
#include "types.h"
#include "nw_gfx_CameraBuilder.h"
#include "main/Unk_Camera_00392F54.h"

extern u8 data_005A55FC[];
extern void (*data_006173F0[])(const void *);

extern "C" Unk_CameraLookAtUpdater *sub_main_00306FDC(nw::os::IAllocator *allocator);
extern "C" Unk_CameraPerspUpdater *sub_main_0030A784(nw::os::IAllocator *allocator);
extern "C" Unk_CameraBuilder *sub_main_00315A9C(Unk_CameraBuilder *builder);
extern "C" void sub_main_00315AD4(Unk_CameraBuilder *builder);
extern "C" Unk_Camera_00392F54 *sub_main_003156BC(Unk_CameraBuilder *builder, nw::os::IAllocator *allocator);

static __forceinline void Panic()
{
    for (;;) {
        if (data_006173F0[0x6c / 4]) {
            data_006173F0[0x6c / 4](data_005A55FC);
        }
    }
}

extern "C" Unk_Camera_00392F54 *sub_main_00392F54(nw::os::IAllocator *allocator, const Vec3 *position,
                                                  const Vec3 *target, u8 flag, f32 nearZ, f32 farZ, f32 fovy,
                                                  f32 value)
{
    if (!allocator) {
        Panic();
    }
    Unk_CameraLookAtUpdater *view = sub_main_00306FDC(allocator);
    if (!view) {
        Panic();
    }
    Unk_CameraLookAtData *viewData = view->GetData();
    viewData->target = *target;
    viewData->upward.x = 0.0f;
    viewData->upward.y = 1.0f;
    viewData->upward.z = 0.0f;
    Unk_CameraPerspUpdater *proj = sub_main_0030A784(allocator);
    if (!proj) {
        Panic();
    }
    proj->m_8 = flag;
    Unk_CameraPerspData *projData = proj->GetData();
    projData->fovy = fovy;
    projData->near = nearZ;
    projData->far = farZ;
    Unk_Camera_00392F54 *camera;
    {
        Unk_CameraBuilder builder;
        Unk_CameraBuilder *b = sub_main_00315A9C(&builder);
    Unk_CameraBuilder *b_s = b;
        b->m_isDynamic = 1;
        b->m_8 = 0;
        b->m_4 = 0;
        Unk_CameraLookAtUpdater * view_in = view;
        b_s->m_view.Reset(view_in);
        b_s->m_proj.Reset(proj);
        camera = sub_main_003156BC(b_s, allocator);
        sub_main_00315AD4(&builder);
    }
    if (!camera) {
        Panic();
    }
    camera->SetPosition(*position);
    camera->m_294 = value;
    return camera;
}
