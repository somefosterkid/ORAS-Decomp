//@flags: fpreg
//! DllField:0x000814B4 sub_DllField_000814B4
#include "types.h"
#include "Vec3.h"
#include "DllField/FieldEventMotion.h"
#include "DllField/Unk_DllField_0001D684.h"

extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000D10(void *model, Vec3 *out);
extern "C" bool sub_DllField_00000E80(void *model, u32 mask);
extern "C" void sub_DllField_00002200(void *model, Vec3 *out, Vec3);
extern "C" void sub_DllField_00002208(const Vec3 *from, const Vec3 *to, Vec3 *out, f32 rate, f32 x, f32 y, f32 z);
extern "C" void sub_DllField_0008026C(f32 *speed, f32 *value, f32 step, f32 goal);
extern "C" void sub_DllField_0009224C(Vec3 *out, const Vec3 *in);
extern f32 data_005A573C;

static __forceinline f32 ClampF(f32 x, f32 lo, f32 hi)
{
    if (x >= hi) {
        x = hi;
    } else if (x <= lo) {
        x = lo;
    }
    return x;
}

static __forceinline f32 TurnRate(void *model, f32 t, f32 narrow, f32 wide, f32 lo)
{
    f32 hi = narrow;
    if (!sub_DllField_00000E80(model, 0x04000000)) {
        hi = wide;
    }
    return ClampF(lo + (hi - lo) * (t * t), lo, hi);
}

extern "C" void sub_DllField_000814B4(void *model, const Vec3 *to, Vec3 *a, Vec3 *b, Vec3 *c, Vec3 *d)
{
    bool moved = false;
    Vec3 * a_in = a;
    Vec3 pos = *to;
    Vec3 speed;
    Vec3 step;
    sub_DllField_00002200(model, &step, speed);
    f32* p_data_005A573C5 = &data_005A573C;
    if (step.x != (*p_data_005A573C5)) {
        if (sub_DllField_00000E80(model, 0x04000000)) {
            pos.x = step.x;
            speed.z = 0.0f;
        } else {
            sub_DllField_0008026C(&speed.z, &pos.x, step.x, to->x);
        }
        moved = true;
    }
    if (step.z != (*p_data_005A573C5)) {
        if (sub_DllField_00000E80(model, 0x04000000)) {
            pos.z = step.z;
            speed.z = 0.0f;
        } else {
            f32 arg1_2 = step.z;
            sub_DllField_0008026C(&speed.z, &pos.z, arg1_2, to->z);
        }
        moved = true;
    }
    if (b != 0) {
        *b = *a_in;
    }
    if (d != 0 && c != 0) {
        *d = *c;
    }
    f32 len = pos.x * pos.x + pos.y * pos.y + pos.z * pos.z;
    if (len == 0.0f) {
        sub_DllField_00000330(0, 0, 0);
        return;
    }
    if (moved) {
        Vec3 dir;
        f32 t = static_cast<Unk_DllField_MotionModel *>(model)->m_880;
        t = *(&static_cast<Unk_DllField_MotionModel *>(model)->m_880 - 1);
        sub_DllField_00000D10(model, &dir);
        void * model_in_2 = model;
        sub_DllField_0009224C(&pos, &pos);
        void * model_in = model_in_2;
        f32 rate = TurnRate(model_in, t, 0.12f, 0.3f, 0.05f);
        if (b != 0) {
            if (dir.x * pos.x + dir.y * pos.y + dir.z * pos.z < -0.5f) {
                *b = pos;
            } else {
                sub_DllField_00002208(&dir, &pos, b, rate, data_00581C1C, 1.0f, 2.90000007e-05f);
            }
        }
        if (c != 0 && d != 0) {
            *d = pos;
        }
    }
}
