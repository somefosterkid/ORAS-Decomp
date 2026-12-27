//@flags: fpreg
//! 0x00393658 sub_main_00393658
#include "types.h"
#include "nw_gfx_CameraBuilder.h"
#include "main/Unk_sub_main_00393658_Camera.h"

extern "C" Unk_CameraLookAtUpdater *sub_main_00306FDC(nw::os::IAllocator *allocator);
extern "C" Unk_CameraFrustumUpdater *sub_main_00309570(nw::os::IAllocator *allocator);
extern "C" Unk_CameraBuilder *sub_main_00315A9C(Unk_CameraBuilder *builder);
extern "C" void sub_main_00315AD4(Unk_CameraBuilder *builder);
extern "C" Unk_sub_main_00393658_Camera *sub_main_003156BC(Unk_CameraBuilder *builder, nw::os::IAllocator *allocator);

static __forceinline void SetXyz(Vec3 &v, f32 x, f32 y, f32 z)
{
    v.x = x;
    v.y = y;
    v.z = z;
}

static __forceinline Unk_CameraBuilder * Step1(Unk_CameraLookAtUpdater *view, Unk_CameraBuilder *b) {
    Unk_CameraBuilder * b_in = b;
    b_in->m_view.Reset(view);
    return b_in;
}
extern "C" Unk_sub_main_00393658_Camera *sub_main_00393658(nw::os::IAllocator *allocator, const Vec3 *position,
    const Vec3 *target, const Vec2f *center, u8 flag, Vec2f clip, f32 height, f32 value)
{
    Unk_CameraBuilder builder;
    Unk_CameraLookAtUpdater *view = sub_main_00306FDC(allocator);
    Unk_CameraLookAtData *viewData = view->GetData();
    viewData->target = *target;
    {
        Vec3 &v = viewData->upward;
        f32 x = 0.0f;
        f32 y = 1.0f;
        f32 z = 0.0f;
        v.x = x;
        v.y = y;
        v.z = z;
    }
    Unk_CameraFrustumUpdater *proj = sub_main_00309570(allocator);
    proj->m_8 = flag;
    Unk_CameraFrustumData *projData = proj->GetData();
    projData->near = clip.x;
    projData->far = clip.y;
    Vec2f c = *center;
    projData->height = height;
    projData->center = c;
    Unk_CameraBuilder *b = sub_main_00315A9C(&builder);
    b->m_isDynamic = 1;
    {
        u32 n = 0;
        b->m_8 = n;
        b->m_4 = n;
    }
    Unk_CameraBuilder *b_in = Step1(view, b);
    b_in->m_proj.Reset(proj);
    Unk_CameraBuilder * h0 = b_in;
    Unk_sub_main_00393658_Camera *camera = sub_main_003156BC(h0, allocator);
    sub_main_00315AD4(&builder);
    const Vec3 * h1 = position;
    Vec3 pos = *h1;
    camera->m_4C[0][3] = pos.x;
    camera->m_4C[1][3] = pos.y;
    camera->m_4C[2][3] = pos.z;
    camera->m_88 |= 0x800;
    camera->m_294 = value;
    return camera;
}
