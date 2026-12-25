//@flags: fpreg
//! DllField:0x00017A68 sub_DllField_00017A68
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "DllField/FieldSysChain.h"
#include "DllField/Unk_DllField_vtable_00107254.h"
extern "C" void *sub_DllField_00000B10(void *model, s32 i);
extern "C" void *sub_DllField_00000B18(void *model, s32 i);
extern "C" const u16 *sub_DllField_00000B50(void *res);
extern "C" s32 sub_DllField_00000B58(Unk_DllField_PlayerGridState *state);
extern "C" s32 sub_DllField_00000B60(Unk_DllField_PlayerGridState *state);
extern "C" s32 sub_DllField_00000B68(Unk_DllField_PlayerGridState *state);
extern "C" void sub_DllField_00000B70(f32 *s, f32 *c, f32 idx);
extern "C" const Vec3 *sub_DllField_00000B78(s32 dir);
extern "C" void sub_DllField_00000B80(Vec3 *out, const Mtx33f *m, const Vec3 *v);
extern "C" s32 sub_DllField_00000B88(const Vec3 *v);
extern "C" s32 sub_DllField_00000B90(void *joint);
extern "C" f32 sub_DllField_00000B98(void *joint);
extern "C" f32 sub_DllField_00000BA0(void *joint);
extern "C" s32 sub_DllField_00000BA8(s32 dir);
extern "C" s32 sub_DllField_00000BB0(s32 from, s32 to);
extern "C" u8 sub_DllField_00000BB8(u8 dir, s32 step);
extern "C" void sub_DllField_00000BC0(Unk_DllField_PlayerGridState *state, s32 on);
extern "C" const s32 data_DllField_000F3020[];

// turns the probe to one of the eight directions
static inline void SetDirection(Unk_DllField_PlayerGridProbe *probe, const s32 *steps, u8 dir)
{
    probe->m_0 = dir;
    probe->m_4 = steps[dir] * 45.0f * 0.017453292f;
}

static inline void MakeRotationY(Mtx33f *mtx, f32 angle)
{
    f32 s;
    f32 c;
    sub_DllField_00000B70(&s, &c, angle * 40.743664f);
    mtx->m[0][0] = c;
    mtx->m[0][1] = 0.0f;
    mtx->m[0][2] = s;
    mtx->m[1][0] = 0.0f;
    mtx->m[1][1] = 1.0f;
    mtx->m[1][2] = 0.0f;
    mtx->m[2][0] = -s;
    mtx->m[2][1] = 0.0f;
    mtx->m[2][2] = c;
}

extern "C" void sub_DllField_00017A68(Unk_DllField_vtable_00107254 *self)
{
    self->m_7be = *sub_DllField_00000B50(self->m_c);
    self->m_7bc = 9;
    if (self->m_34->m_100->m_e54 != -1 && self->m_34->m_100->m_fc8 != 1) {
        self->m_6ac = 1;
    }
    if (sub_DllField_00000B58(self->m_6a8) != 0) {
        s32 now = sub_DllField_00000B60(self->m_6a8);
        s32 pushed = sub_DllField_00000B68(self->m_6a8);
        Unk_DllField_PlayerGridProbe *probe = &self->m_77c;
        const s32 *steps = data_DllField_000F3020;
        s32 turned;
        {
            Mtx33f mtx;
            Vec3 dir;
            MakeRotationY(&mtx, probe->m_4);
            dir = *sub_DllField_00000B78(pushed);
            sub_DllField_00000B80(&dir, &mtx, &dir);
            turned = sub_DllField_00000B88(&dir);
        }
        if (now != turned) {
            self->m_6ac = 1;
        }
        if (self->m_7c0 != 0 && self->m_34->m_100->m_e54 == -1 && self->m_6ac != 0) {
            void *joint = sub_DllField_00000B10(self->m_34->m_14c, 0);
            s32 bits = sub_DllField_00000B90(sub_DllField_00000B18(self->m_34->m_14c, 0));
            f32 z = -sub_DllField_00000B98(joint);
            void *joint_in2 = joint;
            void *joint_in1 = joint_in2;
            Vec3Init stick(sub_DllField_00000BA0(joint_in1), 0.0f, z);
            if (stick.x * stick.x + stick.y * stick.y + stick.z * stick.z > 0.0f) {
                bits |= sub_DllField_00000BA8(sub_DllField_00000B88(&stick));
            }
            if (sub_DllField_00000BA8(now) == bits) {
                u8 dir = sub_DllField_00000BB8(self->m_77c.m_0, sub_DllField_00000BB0(now, turned));
                SetDirection(probe, steps, dir);
                SetDirection(&self->m_740, steps, dir);
                self->m_7be = *sub_DllField_00000B50(self->m_c);
                self->m_7bc = bits;
                self->m_6ac = 2;
            }
        }
        sub_DllField_00000BC0(self->m_6a8, 0);
    }
}
