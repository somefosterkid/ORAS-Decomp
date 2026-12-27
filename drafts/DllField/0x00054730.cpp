//@flags: fpregNoai
//! DllField:0x00054730 sub_DllField_00054730
#include "Vec3Op.h"
#include "types.h"
#include "Vec3.h"
#include <math.h>
#include "DllField/Unk_Field54730.h"
#include "DllField/Unk_DllField_Sys48Item.h"

// kept for its caller
namespace u_000DA12C {
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_DllField_000DA12C(u8 *param_1,float *param_2)
{
  float fVar3;
  float fVar4;
  float fVar1;
  float fVar2;
  
  fVar4 = *(float *)(param_1 + 0x10c);
  float param_2_t59 = * ( float * ) ( 0xfc + param_1 ) + * ( float * ) ( param_1 + 0x108 );
  fVar1 = *(float *)(param_1 + 0x100);
  fVar2 = *(float *)(param_1 + 0x104);
  fVar3 = *(float *)(param_1 + 0x110);
  float param_2_t98 = param_2_t59;
  *param_2 = param_2_t98;
  param_2[1] = fVar4 + fVar1;
  param_2[2] = fVar2 + fVar3;
  return;
}
}
using ::u_000DA12C::sub_DllField_000DA12C;

extern "C" {
Unk_F54730Sys *sub_DllField_00001048(void);
Unk_F54730Obj * sub_DllField_000DA064(Unk_F54730Obj *obj, Vec3 *out);
void sub_DllField_000DA12C(Unk_F54730Obj *obj, Vec3 *out);
void sub_DllField_00000BF0(Unk_F54730Obj *obj, Vec3 *out);
void sub_DllField_00000D98(Unk_F54730Target *target, Vec3 *out);
void sub_DllField_00029138(Unk_F54730Obj *obj, Vec3 *out);
void sub_DllField_0002C2B8(Unk_sub_DllField_0002C2B8_Arg0 *a, Vec3 *v, u8 flag, Unk_F54730Pair *p);
Unk_F54730Target *sub_DllField_000022B8(Unk_DllField_Sys48Item *item, s32 actor);
Unk_DllField_Sys48Item *sub_DllField_0008C078(Unk_F54730Dev *dev);
}

static __forceinline Vec3 Sub(const Vec3 &a, const Vec3 &b)
{
    Vec3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}

static __forceinline Vec3 Scale(Vec3 a, f32 s)
{
    Vec3 r;
    r.x = a.x * s;
    r.y = a.y * s;
    r.z = a.z * s;
    return r;
}

static __forceinline Vec3 Add(const Vec3 &a, Vec3 b)
{
    Vec3 b_s = b;
    Vec3 r;
    r.x = a.x + b_s.x;
    r.y = a.y + b_s.y;
    r.z = a.z + b.z;
    return r;
}

static __forceinline Vec3 Normalize(Vec3 a)
{
    return Scale(a, 1.0f / sqrtf(a.x * a.x + a.y * a.y + a.z * a.z));
}

extern "C" s32 sub_DllField_00054730(Unk_F54730Self *self, const Unk_F54730Args *args)
{
    Unk_F54730Sys2 *sys;
    Unk_F54730Obj *obj;
    Unk_F54730Ctx *ctx;
    bool own = args->m_04 != 0;
    f32 dist = args->m_0c;
    s16 actor = (s16)args->m_08;
    ctx = self->m_44;
    sys = sub_DllField_00001048()->m_0c;
    obj = sys->m_48->Get100()->m_aa0;
    if (obj->m_f0 != 0 && obj->m_f0->m_0c != -1) {
        return 0;
    }
    obj->m_e8 = 1;
    if (own) {
        Vec3 from;
        Vec3 base;
        Unk_F54730Obj * r_ = sub_DllField_000DA064(obj, &from);
        sub_DllField_000DA12C(r_, &base);
        Vec3 diff = Sub(from, base);
        Unk_F54730Pair pair(1.0f, 0.3f);
        sub_DllField_0002C2B8(&obj->m_34c, &diff, 0, &pair);
    } else {
        Vec3 pos;
        Unk_F54730Target *target;
        if (actor != -1) {
            target = sub_DllField_000022B8(sub_DllField_0008C078(sys->m_48), actor);
        } else {
            target = ctx->m_90->m_10;
        }
        if (target == 0) {
            return 0;
        }
        Vec3 cur;
        Vec3 at;
        sub_DllField_00000BF0(obj, &pos);
        sub_DllField_00000D98(target, &at);
        at.y -= 200.0f;
        at.z += 50.0f;
        Vec3 dir = Normalize(Sub(at, pos));
        sub_DllField_00029138(obj, &cur);
        Vec3Op dest;
        dest = Add(cur, Scale(dir, dist));
        Unk_F54730Pair pair(1.0f, 0.3f);
        sub_DllField_0002C2B8(&obj->m_34c, &dest, 0, &pair);
    }
    return 1;
}
