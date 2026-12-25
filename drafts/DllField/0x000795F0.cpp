//@flags: fpreg
//! DllField:0x000795F0 sub_DllField_000795F0
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_vtable_00107604.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" int sub_DllField_00001DE0(...);
extern "C" void sub_DllField_00036654(...);
extern "C" undefined4 sub_DllField_00036888(...);
extern "C" void sub_DllField_00036BA4(...);
extern "C" void sub_DllField_00036D70(...);
extern "C" void sub_DllField_00036ED4(...);
extern "C" void sub_DllField_00037120(...);
extern "C" void sub_DllField_00037474(...);
extern "C" void sub_DllField_000377FC(...);
extern "C" void sub_DllField_00037984(Unk_DllField_vtable_00107604 *a, undefined8 *b, Vec3 *c, float d, float e);
extern "C" void sub_DllField_000795F0(int *param_1,undefined8 *param_2,undefined4 param_3)
{
  int iVar1;
  float *pfVar2;
  int iVar3;
  undefined4 *puVar4;
  uint a1;
  int *a0;
  float fVar5;
  float fVar6;
  Vec3 vS;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_1[0x11] != 0) {
    iVar3 = 0;
    if (iVar3 < (int)(uint)*(ushort *)(param_1 + 0xc)) {
      uStack_34 = 0;
      do {
        puVar4 = (undefined4 *)(param_1[0x1d] + iVar3 * 0x10);
        *puVar4 = 0xffffffff;
        *(Vec3 *)(puVar4 + 1) = Vec3Init(0.0f, 0.0f, 0.0f);
        iVar3 = iVar3 + 1;
        uStack_30 = uStack_34;
        uStack_2c = uStack_34;
      } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0xc));
    }
    sub_DllField_00037984
              (*(Unk_DllField_vtable_00107604 **)(*(int *)(*param_1 + 0x100) + 0xaa4),param_2,
               &vS, *(float *)(param_1 + 3) * *(float *)(param_1 + 9), *(float *)(param_1 + 3) * *(float *)(param_1 + 9));
    if (*(char *)(param_1 + 0x33) != '\0') {
      vS = *(Vec3 *)(param_1 + 0x34);
    }
    switch(param_1[7]) {
    case 0:
      sub_DllField_00037120(param_1,(float *)&vS,param_1[0x1d]);
      break;
    case 1:
      sub_DllField_00036ED4(param_1,(float *)&vS,param_1[0x1d]);
      break;
    case 2:
      sub_DllField_00037474(param_1,(float *)&vS,param_1[0x1d]);
      break;
    case 3:
      sub_DllField_00036BA4(param_1,(float *)&vS,param_1[0x1d]);
      break;
    case 4:
      sub_DllField_00036D70(param_1,(float *)&vS,param_1[0x1d]);
      break;
    default:
      sub_DllField_00000330(0, 0, 0);
      param_1[7] = 0;
    }
    sub_DllField_00036888(param_1,param_1[0x1d],param_3);
    iVar3 = 0;
    while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0xc)) {
        iVar1 = sub_DllField_00001DE0(*(undefined4 *)(param_1[0x11] + iVar3 * 4));
        if (iVar1 != 0) {
          (**(code **)(**(int **)(param_1[0x11] + iVar3 * 4) + 0x10))(*(int **)(param_1[0x11] + iVar3 * 4));
          sub_DllField_00001DE0(*(undefined4 *)(param_1[0x11] + iVar3 * 4));
        }
        iVar3 = iVar3 + 1;
      }
    sub_DllField_00036654(param_1);
    if ((param_1[0x17] != 0)) {
      a1 = 0;
      while (a1 < (uint)param_1[0x1a]) {
        iVar3 = 0;
        pfVar2 = (float *)(param_1[0x1b] + a1 * 4);
        *pfVar2 = *pfVar2 + (float)*(f32 *)(param_1 + 0x1c);
        while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0xc)) {
            iVar1 = sub_DllField_00001DE0(*(undefined4 *)(param_1[0x11] + iVar3 * 4));
            if (((iVar1 == 4) &&
                (iVar1 = *(int *)(param_1[0x11] + iVar3 * 4), *(char *)(iVar1 + 6) == '\x01')) &&
               (a0 = *(int **)(iVar1 + 0x48), a0 != (int *)0x0)) {
              fVar5 = (**(code **)(*a0 + 0xe8))(a0,a1);
              pfVar2 = (float *)(param_1[0x1b] + a1 * 4);
              fVar6 = *pfVar2;
              if (fVar6 >= fVar5) {
                *pfVar2 = fVar6 - fVar5;
              }
              (**(int (**)(int *, uint, f32))(*a0 + 0xcc))(a0,a1,*(float *)(param_1[0x1b] + a1 * 4));
            }
            iVar3 = iVar3 + 1;
          }
        a1 = a1 + 1;
      }
    }
    sub_DllField_000377FC(param_1);
  }
  return;
}

