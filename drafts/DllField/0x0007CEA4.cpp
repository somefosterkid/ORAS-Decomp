//@flags: fpreg
//! DllField:0x0007CEA4 sub_DllField_0007CEA4
#include "types.h"
#include "Vec3.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000BF8(...);
extern "C" int sub_DllField_000017A0(...);
extern "C" int sub_DllField_000017B0(...);
extern "C" int sub_DllField_000042C0(...);
extern "C" void sub_DllField_0007C9E4(undefined4 *param_1);
static inline void Add(Vec3 *p, const Vec3 *o)
{
    p->x += o->x;
    p->y += o->y;
    p->z += o->z;
}
static inline void Column(const f32 *m, Vec3 *out)
{
    Vec3 v;
    v.z = m[11];
    v.x = m[3];
    v.y = m[7];
    *out = v;
}
extern "C" void sub_DllField_0007CEA4(undefined4 *param_1,float *param_2)
{
  undefined4 uVar1;
  int iVar2;
  float mtx[12];
  float scale[3];

  sub_DllField_000017A0(param_1[0x57]);
  uVar1 = (**(code **)(*(int *)param_1[0x57] + 0x5c))((int *)param_1[0x57],"origin");
  (**(code **)(*(int *)param_1[0x57] + 0x74))((int *)param_1[0x57],uVar1,mtx);
  Vec3 pos;
  Column(mtx, &pos);
  Add(&pos, (const Vec3 *)param_2);
  sub_DllField_000017A0(param_1[0x58],&pos);
  iVar2 = sub_DllField_00000BF8(2);
  if (iVar2 == 0) {
      (*(Vec3 *)&scale[0]).Set(0.0f, 3.14159274f, 0.0f);
    sub_DllField_000017B0(param_1[0x58],scale);
  }
  sub_DllField_000042C0(*param_1,param_2);
  sub_DllField_0007C9E4(param_1);
  return;
}
