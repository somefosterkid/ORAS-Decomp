//@flags: fpreg
//! 0x004CBE44 sub_main_004CBE44
#include "types.h"
#include "MathTypes.h"
#include "main/Unk_Mtx44Copy.h"
#include "main/Unk_ScreenQuad.h"
#include "main/Unk_CameraFrustum_0037B1A8.h"
#include "main/sub_main_001236DC.h"
#include "main/sub_main_001484D4.h"
#include "main/sub_main_004CBE44.h"

static inline Vec4 Transform(const Mtx44 &m, const Vec4 &v)
{
    Vec4 r;
    r.x = m.m[0][0] * v.x + m.m[0][1] * v.y + m.m[0][2] * v.z + m.m[0][3] * v.w;
    r.y = m.m[1][0] * v.x + m.m[1][1] * v.y + m.m[1][2] * v.z + m.m[1][3] * v.w;
    r.z = m.m[2][0] * v.x + m.m[2][1] * v.y + m.m[2][2] * v.z + m.m[2][3] * v.w;
    r.w = m.m[3][0] * v.x + m.m[3][1] * v.y + m.m[3][2] * v.z + m.m[3][3] * v.w;
    return r;
}

// 0: upright screen, 1: the screen lies on its side (u and v change places)
static inline u8 GetOrientation(Unk_CameraOwner_0039487C *camera)
{
    nw::gfx::CameraNode *node = camera->vf21();
    nw::gfx::CameraUpdater *screen = node->m_ProjectionUpdater;
    return screen->m_8;
}

extern "C" void sub_main_004CBE44(Unk_CameraOwner_0039487C *camera, Vec3 *dir, Vec3 *origin, Unk_QuadImage *image, f32 u, f32 v)
{
    f32 left, top, right, bottom;
    sub_00176C10(image, &left, &top, &right, &bottom);
    f32 z = 0.0f;
    sub_main_0016B5D0(image);
    sub_main_0016B620(image);
    Vec4 point;
    if (GetOrientation(camera) == 1) {
        f32 y = 1.0f + u * -2.0f;
        f32 x = v * 2.0f - 1.0f;
        point = Vec4Init(x, y, z, 1.0f);
    } else {
        f32 y = 1.0f + v * -2.0f;
        f32 x = u * 2.0f - 1.0f;
        point = Vec4Init(x, y, z, 1.0f);
    }
    Mtx34 view;
    Mtx44 proj;
    sub_main_004CBDD4(camera, &view, &proj);
    Unk_Mtx44Copy view44(sub_main_0017A4A8());
    for (u32 i = 0; i < 3; i++) {
        for (u32 j = 0; j < 3; j++) {
            view44.m[i][j] = view.m[i][j];
        }
    }
    Mtx44 viewProj;
    sub_main_001236DC(&viewProj, &proj, &view44);
    Mtx44 inverse;
    sub_main_002DB98C(&inverse, &viewProj);
    Vec4 far;
    far = Transform(inverse, point);
    *dir = Vec3Init(far.x, far.y, far.z);
    sub_main_001484D4(dir, dir);
    const Mtx34 &world = camera->vf21()->m_LocalMatrix;
    origin->x = world.m[0][3];
    origin->y = world.m[1][3];
    origin->z = world.m[2][3];
}
