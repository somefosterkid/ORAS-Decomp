//! DllUSSecretBase:0x0000C7D8 sub_DllUSSecretBase_0000C7D8
#include "types.h"
#include "Vec3.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllUSSecretBase_000002A8(...);
extern "C" int sub_DllUSSecretBase_00000668(...);
//! DllUSSecretBase:0x0000C7D8 sub_DllUSSecretBase_0000C7D8
static __forceinline void SetPair(Vec3 *d, const Vec3 &p, const Vec3 &q) { d[0] = p; Vec3 *n = d + 1; *n = q; }
extern "C" void sub_DllUSSecretBase_0000C7D8(int param_1,float *param_2)
{
  float *param_2_c = param_2;
  int iVar1;
  int *piVar2;
  Vec3 vStack_28;
  Vec3 vStack_1c;
  
  iVar1 = sub_DllUSSecretBase_000002A8(*(undefined4 *)(param_1 + 0x1c4));
  if (!(iVar1 == 0)) {
    piVar2 = (int *)(iVar1 + 0x698);
  } else {
    piVar2 = (int *)0x0;
  }
  (**(code **)*piVar2)(piVar2,&vStack_28.x);
  vStack_28.x = vStack_28.x + *param_2_c;
  vStack_28.y = vStack_28.y + param_2_c[1];
  vStack_28.z = vStack_28.z + param_2_c[2];
  (**(code **)(*piVar2 + 4))(piVar2,&vStack_1c);
  *(int *)(*(int *)(param_1 + 0x1c4) + 0x1f8) = param_1 + 0x5c;
  iVar1 = sub_DllUSSecretBase_00000668(*(undefined4 *)(param_1 + 0x1c4));
  *(int *)(iVar1 + 0xc6c) = param_1 + 0x78;
  SetPair((Vec3 *)(param_1 + 0x60), vStack_28, vStack_1c);
  return;
}

