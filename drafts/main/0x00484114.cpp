//@flags: fpreg
//! 0x00484114 sub_main_00484114
#include "types.h"
#include "Vec3.h"
#include "main/Unk_Cam_00484114.h"

extern "C" Unk_Body_00484114 *sub_main_0019C360(s32);
extern "C" void sub_main_004DCF08(void *, Unk_Mtx_00484114 *);
extern "C" void sub_main_00483224(Unk_Cam_00484114 *);
extern "C" f32 sub_main_00173EB0(f32);
extern "C" f32 sub_main_001911E8(f32, f32);
extern "C" void sub_main_003F0734(Unk_Mtx_00484114 *, const Vec3 *, const Vec3 *, const Vec3 *);
extern "C" void sub_main_003AA3F4(Unk_Mtx_00484114 *, const Unk_Mtx_00484114 *, const Unk_Mtx_00484114 *, f32);
extern "C" void sub_00126174(s32, s32, s32);
extern "C" void sub_main_00483340(Unk_Cam_00484114 *, Unk_Pose_00484114 *, Unk_Pose_00484114 *, const Vec3 *, const Vec3 *, const Vec3 *, f32);
extern "C" void sub_main_004EDD64(Unk_Cam_00484114 *, f32 *, f32 *, Unk_Pose_00484114 *);
extern "C" void sub_main_0048370C(Unk_Cam_00484114 *, Unk_Mtx_00484114 *, const Unk_Eval_00484114 *, const Unk_Eval_00484114 *, f32);

extern f32 data_005A5730;
extern f32 data_005A573C;

static __forceinline f32 Lerp(const f32 &a, const f32 &b, f32 t) {
    if (t <= 0.0f) {
        return a;
    }
    if (t >= 1.0f) {
        return b;
    }
    return a + t * (b - a);
}

static __forceinline f32 Smooth(f32 t) {
    return 0.5f - sub_main_00173EB0(data_005A5730 * t * 40.743664f) * 0.5f;
}

static __forceinline void Eval(Unk_Cam_00484114 *cam, Unk_Pose_00484114 *pose, Unk_Eval_00484114 *e) {
    e->m_0 = pose->m_4;
    e->m_c = pose->m_10;
    sub_main_004EDD64(cam, e->m_18, &e->m_3c, pose);
    e->m_40 = pose->m_1c * 0.017453292f;
}

static __forceinline void Store(Unk_Cam_00484114 *cam, const Unk_Mtx_00484114 *mtx, const f32 *fov, f32 *out0, f32 *out1, f32 *out2) {
    *out0 = cam->m_124;
    *out1 = cam->m_128;
    *out2 = cam->m_12c;
    cam->m_6c.x = mtx->m[0][3];
    cam->m_6c.y = mtx->m[1][3];
    cam->m_6c.z = mtx->m[2][3];
    Vec3 copy = cam->m_6c;
    cam->m_78.z = mtx->m[2][2] + copy.z;
    cam->m_78.x = cam->m_6c.x + mtx->m[0][2];
    cam->m_78.y = cam->m_6c.y + mtx->m[1][2];
    cam->m_84.x = mtx->m[0][1];
    cam->m_84.y = mtx->m[1][1];
    cam->m_84.z = mtx->m[2][1];
    cam->m_90 = *fov;
}

extern "C" bool sub_main_00484114(Unk_Cam_00484114 *cam, Unk_Mtx_00484114 *mtx, f32 *fov, f32 *out0, f32 *out1, f32 *out2,
                                  Unk_Scene_00484114 *scene, const Vec3 *pos, const Vec3 *target, const Vec3 *up, f32 baseFov) {
    sub_main_004DCF08(sub_main_0019C360(scene->m_14->m_48)->m_c, &cam->m_cc);
    if (cam->m_62 == 1) {
        cam->m_64 = 1;
        cam->m_66 = 0;
        cam->m_62 = 0;
    } else if (cam->m_63 == 1) {
        cam->m_64 = 0;
        cam->m_63 = 0;
        cam->m_66 = cam->m_60;
    }
    bool result = false;
    Unk_Eval_00484114 a;
    if (cam->m_64 == 1) {
        if (cam->m_66 < 30000) {
            cam->m_66++;
        }
        f32 t = 1.0f;
        if (cam->m_66 < cam->m_52) {
            t = (f32)cam->m_66 / (f32)cam->m_52;
            switch (cam->m_54) {
            case 1:
                { f32 rc = Smooth(t); t = rc; }
                break;
            case 2:
                if (cam->m_58 != data_005A573C) {
                    { f32 rc = sub_main_001911E8(t, cam->m_58); t = rc; }
                } else {
                    sub_00126174(0, 0, 0);
                }
                break;
            }
        }
        sub_main_00483340(cam, &cam->m_0, 0, pos, target, up, baseFov);
        sub_main_00483340(cam, &cam->m_28, &cam->m_fc, pos, target, up, baseFov);
        if (cam->m_0.m_25 == 0 && cam->m_28.m_25 == 0 && cam->m_0.m_0 != cam->m_28.m_0) {
            sub_00126174(0, 0, 0);
        }
        Unk_Eval_00484114 b;
        Eval(cam, &cam->m_0, &a);
        Eval(cam, &cam->m_28, &b);
        sub_main_0048370C(cam, mtx, &a, &b, t);
        *fov = Lerp(a.m_40, b.m_40, t);
        if (cam->m_66 < cam->m_50) {
            if (cam->m_66 <= 1) {
                sub_main_00483224(cam);
            }
            f32 s = Smooth((f32)cam->m_66 / (f32)cam->m_50);
            sub_main_003AA3F4(mtx, &cam->m_94, mtx, s);
            *fov = Lerp(cam->m_c4, *fov, s);
        }
        if (cam->m_0.m_25 != 1 && cam->m_28.m_25 != 1) {
            scene->m_bc8 = 2;
            if (scene->m_e54 != -1) {
                scene->m_e54 = 0;
                scene->m_e55 = 0;
            }
            if (scene->m_1250 != -1) {
                scene->m_1250 = 0;
            }
        }
        result = true;
    } else if (cam->m_66 > 1) {
        if (cam->m_66 == cam->m_60) {
            sub_main_00483224(cam);
        }
        cam->m_66--;
        f32 t = Smooth((f32)cam->m_66 / (f32)cam->m_60);
        Unk_Mtx_00484114 look;
        Unk_Mtx_00484114 *look_at = &look;
        sub_main_003F0734(look_at, pos, target, up);
        sub_main_003AA3F4(mtx, look_at, &cam->m_94, t);
        *fov = Lerp(baseFov, cam->m_c4, t);
        result = true;
    } else {
        cam->m_6c = *pos;
        cam->m_78 = *target;
        cam->m_84 = *up;
        cam->m_90 = baseFov;
    }
    if (result) {
        Store(cam, mtx, fov, out0, out1, out2);
    }
    return result;
}
