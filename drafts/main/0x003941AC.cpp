//@flags: fpreg
//! 0x003941AC sub_main_003941AC
#include "types.h"
#include "nw_gfx_CameraBuilder.h"
#include "Unk_main_vtable_005DDF5C.h"
#include "proto/sub_00145334.h"
#include "main/Unk_RenderDispatch.h"

extern "C" {
Unk_CameraAimUpdater *sub_00304AA0(nw::os::IAllocator *allocator);
Unk_CameraLookAtUpdater *sub_00306FDC(nw::os::IAllocator *allocator);
Unk_CameraRotateUpdater *sub_002FFF8C(nw::os::IAllocator *allocator);
Unk_CameraPerspUpdater *sub_0030A784(nw::os::IAllocator *allocator);
Unk_CameraFrustumUpdater *sub_00309570(nw::os::IAllocator *allocator);
Unk_CameraFrustumUpdater *sub_00305EC8(nw::os::IAllocator *allocator);
Unk_CameraBuilder *sub_00315A9C(Unk_CameraBuilder *builder);
Unk_main_vtable_005DBCA8 *sub_003156BC(Unk_CameraBuilder *builder, nw::os::IAllocator *allocator);
void sub_00315AD4(Unk_CameraBuilder *builder);
}

static inline Unk_CameraViewUpdater *CreateAim(nw::os::IAllocator *allocator, const Vec3 &target, f32 twist) {
    Unk_CameraAimUpdater *p = sub_00304AA0(allocator);
    Unk_CameraAimData *data = p->GetData();
    data->target = target;
    data->twist = twist;
    return p;
}
static inline Unk_CameraViewUpdater *CreateLookAt(nw::os::IAllocator *allocator, const Vec3 &target,
                                                  const Vec3 &upward) {
    Unk_CameraLookAtUpdater *p = sub_00306FDC(allocator);
    {
Unk_CameraLookAtData *data = p->GetData();
    data->target = target;
    data->upward = upward;
    
}
return p;
}
static inline Unk_CameraViewUpdater *CreateRotate(nw::os::IAllocator *allocator, const Vec3 &rotate) {
    Unk_CameraRotateUpdater *p = sub_002FFF8C(allocator);
    Unk_CameraRotateData *data = p->GetData();
    data->rotate = rotate;
    return p;
}
static inline Unk_CameraProjUpdater *CreatePersp(nw::os::IAllocator *allocator, f32 fovy, f32 aspect) {
    Unk_CameraPerspUpdater *p = sub_0030A784(allocator);
    Unk_CameraPerspData *data = p->GetData();
    data->fovy = fovy;
    data->aspect = aspect;
    return p;
}
static inline Unk_CameraProjUpdater *CreateFrustum(nw::os::IAllocator *allocator, f32 aspect, f32 height,
                                                   const Vec2f &center) {
    Unk_CameraFrustumUpdater *p = sub_00309570(allocator);
    Unk_CameraFrustumData *data = p->GetData();
    data->Set(aspect, height, center);
    return p;
}
static inline Unk_CameraProjUpdater *CreateOrtho(nw::os::IAllocator *allocator, f32 aspect, f32 height,
                                                 const Vec2f &center) {
    Unk_CameraFrustumUpdater *p = sub_00305EC8(allocator);
    Unk_CameraFrustumData *data = p->GetData();
    data->Set(aspect, height, center);
    return p;
}

extern "C" void sub_main_003941AC(Unk_main_vtable_005DDF5C *self, nw::os::IAllocator *allocator,
                                  const Unk_CameraDesc *src) {
    Unk_CameraDesc desc;
    desc.viewType = 1;
    if (src) {
        sub_00145334(&desc, src, sizeof(desc));
    }
    Unk_CameraViewUpdater *view = 0;
    switch (desc.viewType) {
    case 0:
        view = CreateAim(allocator, desc.target, desc.twist);
        break;
    case 1:
        view = CreateLookAt(allocator, desc.target, desc.upward);
        break;
    case 2:
        view = CreateRotate(allocator, desc.rotate);
    }
    Unk_CameraProjUpdater *proj;
    if (desc.projType == 0) {
        proj = CreatePersp(allocator, desc.persp.x, desc.persp.y);
    } else {
        switch (desc.projType) {
        case 1:
            proj = CreateFrustum(allocator, desc.persp.y, desc.persp.z, desc.center);
            break;
        case 2:
            proj = CreateOrtho(allocator, desc.persp.y, desc.persp.z, desc.center);
            break;
        default:
            Unk_RenderHalt();
            break;
        }
    }
    if (proj == 0) {
        Unk_RenderHalt();
    }
    proj->m_8 = desc.m_5c;
    proj->GetData()->near = desc.near;
    proj->GetData()->far = desc.far;
    Unk_CameraBuilder builder;
    Unk_CameraBuilder *b = sub_00315A9C(&builder);
    b->m_isDynamic = desc.m_68 != 0;
    Unk_CameraBuilder *b_in_in1 = b;
    b_in_in1->m_8 = desc.m_64;
    b_in_in1->m_4 = desc.m_60;
    Unk_CameraBuilder *b_in_in1_in1 = b_in_in1;
    b_in_in1_in1->m_view.Reset(view);
    b_in_in1_in1->m_proj.Reset(proj);
    Unk_main_vtable_005DBCA8 *camera = sub_003156BC(b_in_in1_in1, allocator);
    sub_00315AD4(&builder);
    Unk_main_vtable_005DBCA8 * camera_in = camera;
    camera_in->m_294 = desc.m_38;
    camera->SetTranslate(desc.position);
    self->m_80 = desc.m_6c != 0;
    self->m_84 = desc.m_70;
    u32 m74 = desc.m_74;
    self->m_20 = camera;
    self->m_88 = m74;
}
