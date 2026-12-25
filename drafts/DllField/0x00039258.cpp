//@flags: fpreg
//! DllField:0x00039258 sub_DllField_00039258
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_00039258_00039258.h"

extern "C" s32 sub_DllField_000001E0(void *a0);
extern "C" s32 sub_DllField_000001E8(void *a0);
extern "C" void sub_DllField_00000920(Unk_DllField_00039258_Mtx_00039258 *out, const Unk_DllField_00039258_Mtx_00039258 *in);
extern "C" s32 sub_DllField_000009B8(s32 a0, Vec3 *a1);
extern "C" void sub_DllField_00001EE0(Unk_DllField_00039258_Mtx_00039258 *out, const Unk_DllField_00039258_Mtx_00039258 *a, const Unk_DllField_00039258_Mtx_00039258 *b);
extern "C" void sub_DllField_00001EE8(Unk_DllField_00039258_Mtx_00039258 *out, const Unk_DllField_00039258_Mtx_00039258 *a, const Vec3 *scale);
extern "C" void sub_DllField_00083BD4(Unk_DllField_00039258_Mtx_00039258 *out, s32 a1, f32 x, f32 y, f32 z);
extern "C" void sub_DllField_00083DC8(Vec3 *out, const Vec3 *a, const Vec3 *b);
extern "C" void sub_DllField_0009224C(Vec3 *out, const Vec3 *in);

extern u32 data_0062F878;
extern Unk_DllField_00039258_Mtx_00039258 data_006AD54C;
extern f32 data_DllField_000002A8[][2];
extern f32 data_DllField_000F4A28[];

static __forceinline void MakeRotation(Unk_DllField_00039258_Mtx_00039258 *out, const Vec3 &r)
{
    sub_DllField_00083BD4(out, 1, r.x * 40.743664f, r.y * 40.743664f, r.z * 40.743664f);
}

extern "C" void sub_DllField_00039258(Unk_DllField_00039258_00039258 *self)
{
    if (self->m_218 != 0) {
        Unk_DllField_00039258_Mtx_00039258 mtx;
        Vec3 pos;
        Unk_DllField_00039258_Target *target = self->m_204;
        sub_DllField_000009B8(self->m_208, &pos);
        if (!(data_0062F878 & 1) && sub_DllField_000001E0(&data_0062F878) != 0) {
            data_006AD54C.m[0][0] = 1.0f;
            data_006AD54C.m[0][1] = 0.0f;
            data_006AD54C.m[0][2] = 0.0f;
            data_006AD54C.m[0][3] = 0.0f;
            data_006AD54C.m[1][0] = 0.0f;
            data_006AD54C.m[1][1] = 1.0f;
            data_006AD54C.m[1][2] = 0.0f;
            data_006AD54C.m[1][3] = 0.0f;
            data_006AD54C.m[2][0] = 0.0f;
            data_006AD54C.m[2][1] = 0.0f;
            data_006AD54C.m[2][2] = 1.0f;
            data_006AD54C.m[2][3] = 0.0f;
            sub_DllField_000001E8(&data_0062F878);
        }
        sub_DllField_00000920(&mtx, &data_006AD54C);
        if (target->vf_58() > 0) {
            if (self->m_24c != 0) {
                Vec3 dir;
                Vec3 up;
                Vec3 side;
                side.Set(1.0f, 0.0f, 0.0f);
up.z = self->m_24c->m_20.z;
                sub_DllField_00083DC8(&dir, &side, &up);
                sub_DllField_0009224C(&dir, &dir);
                sub_DllField_00083DC8(&side, &up, &dir);
                sub_DllField_0009224C(&side, &side);
                pos.y += data_DllField_000F4A28[self->m_248];
                mtx.m[0][0] = side.x;
                mtx.m[0][1] = up.x;
                mtx.m[0][2] = dir.x;
                mtx.m[0][3] = pos.x;
                mtx.m[1][0] = side.y;
                mtx.m[1][1] = up.y;
                mtx.m[1][2] = dir.y;
                mtx.m[1][3] = pos.y;
                mtx.m[2][0] = side.z;
                mtx.m[2][1] = up.z;
                mtx.m[2][2] = dir.z;
                mtx.m[2][3] = pos.z;
            }
              const Vec3 *rot = (const Vec3 *) (&self->m_15c);
              if (rot != 0) {
                Unk_DllField_00039258_Mtx_00039258 rotMtx;
                MakeRotation(&rotMtx, *((const Vec3 *) (&self->m_15c)));
                sub_DllField_00001EE0(&mtx, &mtx, &rotMtx);
            }
            {
                Vec3 scale;
                scale.Set(data_DllField_000002A8[self->m_248][0], 1.0f, data_DllField_000002A8[self->m_248][1]);
                sub_DllField_00001EE8(&mtx, &mtx, &scale);
            }
            for (u32 i = 0; i < target->vf_58(); i++) {
                target->vf_70(i, &mtx);
            }
        }
    }
}
