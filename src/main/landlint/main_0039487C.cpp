//! 0x0039487C sub_main_0039487C
#include "types.h"

#include "main/Unk_CameraScale_0039487C.h"
#include "main/sub_main_00315B5C.h"
#include "main/Unk_CameraFrustum_0037B1A8.h"
extern "C" void sub_main_003152F8(nw::gfx::CameraNode *cam, f32 l, f32 r, f32 b, f32 t, f32 n, f32 f);
extern "C" void sub_main_00316C9C(nw::gfx::CameraNode *cam, f32 l, f32 r, f32 b, f32 t, f32 n, f32 f);
extern "C" void sub_main_004B9878(nw::gfx::CameraNode *cam, f32 *l, f32 *r, f32 *b, f32 *t, f32 *n, f32 *f);
extern "C" void sub_main_004B992C(nw::gfx::CameraNode *cam, f32 *l, f32 *r, f32 *b, f32 *t, f32 *n, f32 *f);

extern "C" void sub_main_0039487C(Unk_CameraOwner_0039487C *owner, f32 aspect)
{
    switch (sub_main_004CBA84(owner)) {
    case 0: {
        f32 oldAspect;
        f32 fovy;
        f32 zNear;
        f32 zFar;
        sub_main_004B975C(owner->vf21(), &fovy, &oldAspect, &zNear, &zFar);
        sub_main_00315B5C(owner->vf21(), fovy, aspect, zNear, zFar);
        break;
    }
    case 1: {
        f32 l;
        f32 r;
        f32 b;
        f32 t;
        f32 n;
        f32 f;
        sub_main_004B992C(owner->vf21(), &l, &r, &b, &t, &n, &f);
        f32 w = (t - b) * aspect;
        f32 c = l + (r - l) * 0.5f;
        l = c - w * 0.5f;
        r = c + w * 0.5f;
        sub_main_003152F8(owner->vf21(), l, r, b, t, n, f);
        break;
    }
    case 2: {
        f32 l;
        f32 r;
        f32 b;
        f32 t;
        f32 n;
        f32 f;
        sub_main_004B9878(owner->vf21(), &l, &r, &b, &t, &n, &f);
        f32 w = (t - b) * aspect;
        f32 c = l + (r - l) * 0.5f;
        l = c - w * 0.5f;
        r = c + w * 0.5f;
        sub_main_00316C9C(owner->vf21(), l, r, b, t, n, f);
        break;
    }
    }
}
