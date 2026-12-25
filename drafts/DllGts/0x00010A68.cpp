//! DllGts:0x00010A68 sub_DllGts_00010A68
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_00000294(...);
extern "C" int * sub_DllGts_0000039C(...);
extern "C" int sub_DllGts_00000414(...);
extern "C" undefined4 sub_DllGts_0000047C(...);
extern "C" int sub_DllGts_00000524(...);
extern "C" void sub_DllGts_00010B2C(...);
//! DllGts:0x00010A68 sub_DllGts_00010A68
extern "C" void sub_DllGts_00010A68(u8 *param_1)
{
  u8* param_1_c17 = param_1;
  int iVar1;
  int *piVar2;
  undefined4 uStack_18;
  uint auStack_14 [2];
  
  uStack_18 = sub_DllGts_0000047C(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x10));
  auStack_14[0] = (uint)*(byte *)(*(int *)(param_1 + 0x14) + 0x229);
  iVar1 = sub_DllGts_00000294(0x10,*(undefined4 *)(param_1 + 0x30));
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)sub_DllGts_0000039C(iVar1,*(undefined4 *)(param_1 + 0x30));
  }
  sub_DllGts_00000524(*(undefined4 *)(*(int *)(param_1_c17 + 0x10) + 0x10),piVar2);
  undefined4* a_71 = &uStack_18;
  sub_DllGts_00010B2C(piVar2,param_1_c17 + 0x2c,*(undefined4 *)(*(int *)(param_1_c17 + 0x10) + 8),
                      *(undefined4 *)(*(int *)(param_1_c17 + 0x10) + 0x1c),a_71,auStack_14);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  sub_DllGts_00000524(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x10),
                      *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x18));
  sub_DllGts_00000414(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x10),0);
  return;
}

