//@flags: fpreg
//! DllBattle:0x000340A4 sub_DllBattle_000340A4
#include "types.h"
#include "Vec3.h"
#include "DllBattle/Unk_Shake_DllBattle_000340A4.h"

extern "C" u32 sub_DllBattle_00000490(u32 max);
extern "C" f32 sub_DllBattle_00000C90(f32 x);
extern "C" void sub_DllBattle_00000C98(Vec3 *out, const Unk_Mtx34_DllBattle_000340A4 *mtx, const Vec3 *in);
extern "C" void sub_DllBattle_00001F68(Unk_Mtx34_DllBattle_000340A4 *out, f32 x, f32 y, f32 z);
extern "C" void sub_DllBattle_0006165C(Vec3 *pos, const Vec3 *diff, const Vec3 *vel);

static __forceinline void Add(Vec3 &out, const Vec3 &a, const Vec3 &b)
{
    f32 x = a.x + b.x;
    f32 y = a.y + b.y;
    f32 z = a.z + b.z;
    out.x = x;
    out.y = y;
    out.z = z;
}

static __forceinline void Sub(Vec3 &out, const Vec3 &a, const Vec3 &b)
{
    f32 y = a.y - b.y;
    f32 z = a.z - b.z;
    f32 x = a.x - b.x;
    out.x = x;
    out.y = y;
    out.z = z;
}

extern "C" void sub_DllBattle_000340A4(Unk_Ctrl_DllBattle_000340A4 *self, Unk_Out_DllBattle_000340A4 *out)
{
                
    switch (self->m_10C) {
    case 0:
        break;
    case 1:
        {
            Vec3 target;
            Add(target, *self->Unk_08(), self->m_114);
            Vec3 diff;
            Sub(diff, *out->m_8->Unk_08(), target);
            switch (self->m_110) {
            case 1:
                diff.x = 0.0f;
                break;
            case 2:
                diff.y = 0.0f;
                break;
            case 3:
                diff.z = 0.0f;
                break;
            case 4:
                diff.y = 0.0f;
                diff.z = 0.0f;
                break;
            case 5:
                diff.x = 0.0f;
                diff.z = 0.0f;
                break;
            case 6:
                diff.x = 0.0f;
                diff.y = 0.0f;
                break;
            }
            Vec3 vel;
            vel.Set(0.0f, 0.0f, 0.0f);
            sub_DllBattle_0006165C(&out->m_10, &diff, &vel);
            break;
        }
    case 2:
        break;
    case 3:
        {
            Vec3 vel;
            f32 k0 = 0.0f;
            vel.Set(0.0f, 0.0f, k0);
            sub_DllBattle_0006165C(&out->m_10, &self->m_114, &vel);
            if (self->m_120 != 0) {
                
                f32 x_in = ((f32)sub_DllBattle_00000490(self->m_120 * 20 + 1) - (f32)(self->m_120 * 10));
                f32 y = (f32)sub_DllBattle_00000490(self->m_120 * 20 + 1) - (f32)(self->m_120 * 10);
                f32 z = (f32)sub_DllBattle_00000490(self->m_120 * 20 + 1) - (f32)(self->m_120 * 10);
                Vec3 rot;
                rot.Set(0.0f, 0.0f, 0.0f);
                x_in *= 0.1f;
                rot.x = sub_DllBattle_00000C90(x_in * 0.7111111f);
                y *= 0.1f;
                rot.y = sub_DllBattle_00000C90(y * 0.7111111f);
                rot.z = sub_DllBattle_00000C90(z * 0.1f * 0.7111111f);
                Unk_Mtx34_DllBattle_000340A4 mtx;
                sub_DllBattle_00001F68(&mtx, rot.x, rot.y, rot.z);
                sub_DllBattle_00000C98(&out->m_10, &mtx, &out->m_10);
            }
            break;
        }
    }
    out->m_1C = self->m_124;
    out->m_20 = self->m_128;
}
