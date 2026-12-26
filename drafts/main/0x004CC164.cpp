//@flags: fpreg
//! 0x004CC164 sub_main_004CC164
#include "types.h"
#include "MathTypes.h"
#include "main/Unk_Mtx44Copy.h"
#include "main/Unk_QuadCamera.h"

struct Unk_QuadImage;

extern "C" void sub_main_004CBDD4(Unk_QuadCamera *camera, Mtx34 *view, Mtx44 *proj);
extern "C" void sub_main_001236DC(Mtx44 *out, const Mtx44 *a, const Mtx44 *b);
extern "C" void sub_00176C10(Unk_QuadImage *image, f32 *left, f32 *top, f32 *right, f32 *bottom);
extern "C" s32 sub_main_0016B5D0(Unk_QuadImage *image);
extern "C" s32 sub_main_0016B620(Unk_QuadImage *image);

static inline void Transform(Vec4 *out, const Mtx44 &m, const Vec4 &v)
{
    Vec4 r;
    r.x = m.m[0][0] * v.x + m.m[0][1] * v.y + m.m[0][2] * v.z + m.m[0][3] * v.w;
    r.y = m.m[1][0] * v.x + m.m[1][1] * v.y + m.m[1][2] * v.z + m.m[1][3] * v.w;
    r.z = m.m[2][0] * v.x + m.m[2][1] * v.y + m.m[2][2] * v.z + m.m[2][3] * v.w;
    r.w = m.m[3][0] * v.x + m.m[3][1] * v.y + m.m[3][2] * v.z + m.m[3][3] * v.w;
    *out = r;
}


extern "C" void sub_main_004CC164(Unk_QuadCamera *camera, f32 *outU, f32 *outV, const Vec3 *pos, Unk_QuadImage *image)
{
    const Vec3 *pos_s = pos;
    Vec4Init point(pos->x, pos->y, pos_s->z, 1.0f);
    Mtx34 view;
    Mtx44 proj;
    sub_main_004CBDD4(camera, &view, &proj);
    Unk_Mtx44Copy view44(sub_main_0017A4A8());
    for (u32 i = 0; i < 3; i++) {
        for (u32 j = 0; j < 4; j++) {
            view44.m[i][j] = view.m[i][j];
        }
    }
    Mtx44 viewProj;
    sub_main_001236DC(&viewProj, &proj, &view44);
    Vec4 clip;
    Transform(&clip, viewProj, point);
    Unk_QuadCameraState *state = camera->vf54();
    Unk_QuadCameraScreen *screen = state->m_260;
    u8 kind = screen->m_8;
    Vec2f ndc;
    switch (kind) {
    case 0:
        ndc.x = clip.x / clip.w;
        ndc.y = -clip.y / clip.w;
        break;
    case 1:
        ndc.x = -clip.y / clip.w;
        ndc.y = -clip.x / clip.w;
        break;
    default:
        ndc.x = -clip.y / clip.w;
        ndc.y = -clip.x / clip.w;
        break;
    }
    *outU = 0.5f + ndc.x * 0.5f;
    *outV = 0.5f + ndc.y * 0.5f;
    f32 left, top, right, bottom;
    sub_00176C10(image, &left, &top, &right, &bottom);
    sub_main_0016B5D0(image);
    sub_main_0016B620(image);
}
