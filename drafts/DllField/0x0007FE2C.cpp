//! DllField:0x0007FE2C sub_DllField_0007FE2C
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "DllField/Unk_DllField_0007FE2C.h"

extern "C" s32 sub_DllField_00000D10(void *a0, void *a1);
extern "C" bool sub_DllField_00000E80(void *model, u32 mask);
extern "C" void sub_DllField_000038B8(void *model, Mtx33f *out);
extern "C" void sub_DllField_00000B80(Vec3 *out, const Mtx33f *m, const Vec3 *v);
extern "C" void sub_DllField_000811E0(Vec3 *a0, Vec3 *a1, f32 *a2, Vec3 *a3);
extern "C" void sub_DllField_00001820(Vec3 *v, f32 a);
extern "C" s32 sub_DllField_00004368(void *model, Mtx33f *out);
extern "C" f32 sub_DllField_00001828(Vec3 *v);
extern "C" s32 sub_DllField_00083DC8(Vec3 *out, Vec3 *a, Vec3 *b);
extern "C" int sub_DllField_00001F88(void *a0, const void *a1);
extern "C" void sub_DllField_00001F00(void *obj, u32 v);

extern Vec3 data_00672DC4;
extern f32 data_005A5734;

static __forceinline const Vec3 * Transpose(Mtx33f &r) {
    f32 a = r.m[0][1];
    f32 b = r.m[0][2];
    f32 c = r.m[1][2];
    r.m[0][1] = r.m[1][0];
    r.m[0][2] = r.m[2][0];
    r.m[1][2] = r.m[2][1];
    r.m[1][0] = a;
    r.m[2][0] = b;
    r.m[2][1] = c;
}

static __forceinline f32 Dot(const Vec3 &a, const Vec3 &b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

extern "C" void sub_DllField_0007FE2C(Unk_DllField_0007FE2C *self, const Vec3 *pos, s32 enable, f32 value) {
    Unk_DllField_0007FE2C_Move *move = &self->m_10;
    sub_DllField_00000D10(self->m_0, &move->m_0);
    move->m_C = *pos;
    if (sub_DllField_00000E80(self->m_0, 0x04000000)) {
        Mtx33f mtx;
        sub_DllField_000038B8(self->m_0, &mtx);
        const Vec3 * r_ = Transpose(mtx);
        sub_DllField_00000B80(&move->m_C, &mtx, r_);
    }
    sub_DllField_000811E0(&move->m_0, &move->m_C, &move->m_24, &move->m_18);
    if (enable) {
        Unk_DllField_0007FE2C_Input *input = &self->m_4->m_E50;
        if (input->m_4 != -1) {
            Vec3 dir = data_00672DC4;
            if (input->m_4 == 1) {
                sub_DllField_00001820(&dir, input->m_2D0);
            } else {
                dir = input->m_20;
            }
            Mtx33f mtx;
            if (sub_DllField_00004368(self->m_0, &mtx)) {
                Transpose(mtx);
                sub_DllField_00000B80(&dir, &mtx, &dir);
            }
            dir.y = 0.0f;
            Vec3 target = move->m_C;
            f32 angle = input->m_130;
            if (angle != 0.0f) {
                sub_DllField_00001820(&target, sub_DllField_00001828(&move->m_C) + angle);
            }
            Vec3 normal;
            sub_DllField_00083DC8(&normal, &dir, &target);
            if (Dot(move->m_18, normal) < 0.0f) {
                move->m_24 = move->m_24 > 0.0f ? move->m_24 - data_005A5734 : move->m_24 + data_005A5734;
            }
        }
    }
    move->m_28 = value;
    move->m_2C = 0.0f;
    sub_DllField_00001F88(self->m_0, pos);
    self->m_0->m_8A8 = move->m_C;
    sub_DllField_00001F00(self->m_0, 0);
    if (self->m_C + 1 >= 0) {
        self->m_C++;
    }
}
