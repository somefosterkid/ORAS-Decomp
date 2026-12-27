//@flags: fpreg
//! DllField:0x0003B7B4 sub_DllField_0003B7B4
#include "types.h"
#define NW_MATH_INLINE __forceinline
#include "NwMath.h"
#include "DllField/Unk_DllField_vtable_0010806C.h"
#include "proto/sub_DllField_00000330.h"
#include "proto/sub_DllField_00000420.h"

extern "C" {
bool sub_DllField_00001F40(Unk_DllField_Move3DModel *model);
void sub_DllField_00082410(FieldEvActor *actor, Vec3 *pos);
s32 sub_DllField_00001F48(const char *a, const char *b);
void sub_DllField_0008461C(Vec3 *out, const Mtx34 *mtx);
void sub_DllField_000009B8(Unk_DllField_Move3DModel *model, Vec3 *out);
void sub_DllField_00001F50(Mtx34 *out, const Vec3 *pos, const Mtx34 *mtx);
void sub_DllField_00001EE8(Mtx34 *out, const Mtx34 *mtx, const Vec3 *scale);
extern const nw::lyt::Vec2 data_DllField_000002A8[];
}
using namespace nw::math;

static __forceinline Unk_main_Joint_005DED90 *FindJoint(Unk_DllField_vtable_0010806C *self, const char *name)
{
    for (s32 i = 1; i < self->m_48; i++) {
        Unk_main_Joint_005DED90 *joint = self->GetJoint(i);
        if (sub_DllField_00001F48(name, joint->m_c0) == 0) {
            return joint;
        }
    }
    return 0;
}

static __forceinline void GetPosition(Unk_DllField_vtable_0010806C *self, Vec3 *out)
{
    if (self->m_1cc) {
        out->x = self->m_150.x;
        out->y = self->m_150.y;
        out->z = self->m_150.z;
    } else {
        sub_DllField_000009B8(&self->m_1d0, out);
    }
}

static __forceinline void RotXYZ(Mtx34 *pOut, bool clearTrans, f32 fx, f32 fy, f32 fz)
{
    f32 sinx;
    f32 siny;
    f32 sinz;
    f32 cosx;
    f32 cosy;
    f32 cosz;
    bool negx;
    if (fx < 0.0f) {
        negx = true;
    } else {
        negx = false;
    }
    fx = FAbs(fx);
    bool negy;
    if (fy < 0.0f) {
        negy = true;
    } else {
        negy = false;
    }
    fy = FAbs(fy);
    bool negz;
    if (fz < 0.0f) {
        negz = true;
    } else {
        negz = false;
    }
    fz = FAbs(fz);
    while (fx >= 65536.0f) {
        fx -= 65536.0f;
    }
    while (fy >= 65536.0f) {
        fy -= 65536.0f;
    }
    while (fz >= 65536.0f) {
        fz -= 65536.0f;
    }
    u16 ix = F32ToU16(fx);
    u16 iy = F32ToU16(fy);
    u16 iz = F32ToU16(fz);
    fx -= U16ToF32(ix);
    fy -= U16ToF32(iy);
    fz -= U16ToF32(iz);
    const SinCosSample &sx = data_005A2B48[ix & 0xff];
    const SinCosSample &sy = data_005A2B48[iy & 0xff];
    const SinCosSample &sz = data_005A2B48[iz & 0xff];
    sinx = sx.val.sin;
    cosx = sx.val.cos;
    siny = sy.val.sin;
    cosy = sy.val.cos;
    sinz = sz.val.sin;
    cosz = sz.val.cos;
    sinx += fx * sx.delta.sin;
    siny += fy * sy.delta.sin;
    sinz += fz * sz.delta.sin;
    cosx += fx * sx.delta.cos;
    cosy += fy * sy.delta.cos;
    cosz += fz * sz.delta.cos;
    if (negx) {
        sinx = -sinx;
    }
    if (negy) {
        siny = -siny;
    }
    if (negz) {
        sinz = -sinz;
    }
    pOut->m[2][0] = -siny;
    pOut->m[0][0] = cosz * cosy;
    pOut->m[1][0] = sinz * cosy;
    pOut->m[2][1] = cosy * sinx;
    pOut->m[2][2] = cosy * cosx;
    {
        f32 f1 = cosx * sinz;
        f32 f2 = sinx * cosz;
        pOut->m[0][1] = f2 * siny - f1;
        pOut->m[1][2] = f1 * siny - f2;
    }
    {
        f32 f1 = sinx * sinz;
        f32 f2 = cosx * cosz;
        pOut->m[0][2] = f2 * siny + f1;
        pOut->m[1][1] = f1 * siny + f2;
    }
    if (clearTrans) {
        memset(&pOut->m[0][3], 0, sizeof(f32));
        memset(&pOut->m[1][3], 0, sizeof(f32));
        memset(&pOut->m[2][3], 0, sizeof(f32));
    }
}

static __forceinline bool Ask1(Unk_DllField_vtable_0010806C *self) {
    if (self->m_4ce) {
        return true;
    }
    return false;
}

extern "C" void sub_DllField_0003B7B4(Unk_DllField_vtable_0010806C *self)
{
    if (Ask1(self) && sub_DllField_00001F40(&self->m_34c)) {
        Unk_DllField_Move3DModel *model = &self->m_34c;
        if (model->GetNum() == 0) {
            return;
        }
        Vec3 pos;
        f32 h1 = 0.0f;
        pos.Set(h1, 0.0f, 0.0f);
        {
            FieldEvActor * h0 = self->m_4c8;
            Vec3 t;
            if (h0 != 0) {
                sub_DllField_00082410(h0, &pos);
                f32 x = 0.0f;
                // the game leaves both unset when there is no "Body" joint
                f32 z = 0.0f;
                Unk_main_Joint_005DED90 *joint = FindJoint(self, "Body");
                if (joint != 0) {
                    sub_DllField_0008461C(&t, &joint->m_30);
                    x = t.x;
                    z = t.z;
                }
                pos.x = x;
                pos.z = z;
            } else {
                GetPosition(self, &t);
                pos.x = t.x;
                pos.y = t.y;
                pos.z = t.z;
            }
        }
        if (self->m_1cc) {
            Vec3 rot = self->m_15c;
            for (u32 i = 0; i < model->GetNum(); i++) {
                Mtx34 mtx;
                if (self->m_4c8->m_24c != 0) {
                    f32 fz = NW_MATH_RAD_TO_FIDX(rot.z);
                    f32 fx = NW_MATH_RAD_TO_FIDX(rot.x);
                    f32 fy = NW_MATH_RAD_TO_FIDX(rot.y);
                    f32 h2 = fz;
                    RotXYZ(&mtx, true, fx, fy, h2);
                    sub_DllField_00001F50(&mtx, &pos, &mtx);
                    const nw::lyt::Vec2 &s = data_DllField_000002A8[self->m_4cc];
                    Vec3 scale;
                    scale.Set(s.x, 1.0f, s.y);
                    sub_DllField_00001EE8(&mtx, &mtx, &scale);
                } else {
                    s32 kept = 0;
                    sub_DllField_00000420(kept, 0, 0);
                }
                if (!model->SetMtx(i, mtx)) {
                    sub_DllField_00000330(0, 0, 0);
                }
            }
        }
    }
}
