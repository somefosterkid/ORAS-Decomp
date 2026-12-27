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
    nw::os::IAllocator * h3_1 = allocator;
    Unk_CameraPerspUpdater *proj;
    if (!allocator) {
        Panic();
    }
    h3_1 = h3_1;
    Unk_CameraLookAtUpdater *view = sub_main_00306FDC(h3_1);
    if (!view) {
        Panic();
    }
    Unk_CameraLookAtData *viewData = view->GetData();
    viewData->target = *target;
    viewData->upward.x = 0.0f;
    Unk_CameraLookAtData * h3 = viewData;
    h3->upward.y = 1.0f;
    viewData->upward.z = 0.0f;
    nw::os::IAllocator * h3_0 = allocator;
    proj = sub_main_0030A784(h3_0);
    if (!proj) {
        Panic();
    }
    proj->m_8 = flag;
    Unk_CameraPerspData *projData = proj->GetData();
    Unk_CameraPerspData * h0 = projData;
    h0->fovy = fovy;
    projData->near = nearZ;
    projData->far = farZ;
    Unk_Camera_00392F54 *camera;
    {
        Unk_CameraBuilder builder;
        Unk_CameraBuilder *b = sub_main_00315A9C(&builder);
        Unk_CameraBuilder *b_s = b;
        s32 h2 = 0;
        b->m_isDynamic = 1;
        b->m_8 = h2;
        b->m_4 = h2;
        Unk_CameraLookAtUpdater * view_in = view;
        b_s->m_view.Reset(view_in);
        b_s->m_proj.Reset(proj);
        nw::os::IAllocator * h4 = allocator;
        h3_1 = h4;
        camera = sub_main_003156BC(b_s, h3_1);
        sub_main_00315AD4(&builder);
    }
    if (!camera) {
        Panic();
    }
    camera->SetPosition(*position);
    camera->m_294 = value;
    return camera;
}
