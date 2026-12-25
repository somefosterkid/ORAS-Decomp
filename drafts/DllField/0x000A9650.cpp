//! DllField:0x000A9650 sub_DllField_000A9650
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000001F8(...);
extern "C" undefined4 sub_DllField_00000290(...);
extern "C" int sub_DllField_000002A8(...);
extern "C" undefined4 sub_DllField_000004A8(...);
extern "C" int sub_DllField_00000A28(...);
extern "C" int sub_DllField_00004E70(...);
extern "C" int sub_DllField_00004E78(...);
extern "C" int sub_DllField_00004E80(...);
extern "C" int sub_DllField_0007412C(...);
extern "C" void sub_DllField_000A9650(int param_1)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = *(int *)(param_1 + 0x10);
  undefined4 *slots = (undefined4 *)(iVar1 + 0x98);
  iVar5 = *(int *)(iVar1 + 4);
  iVar2 = sub_DllField_000001F8(0xf0,*(undefined4 *)(iVar5 + 4));
  piVar4 = (int *)iVar2;
  if (iVar2 != 0) {
    s32 afret0 = sub_DllField_000002A8();
    uVar3 = sub_DllField_000004A8(afret0);
    piVar4 = (int *)sub_DllField_00004E70
                                (iVar2,uVar3,slots[2],2,
                               *(undefined4 *)(iVar5 + 4),0);
  }
  *(int **)(param_1 + 0x54) = piVar4;
  (**(code **)(*piVar4 + 8))(piVar4,2);
  (**(code **)(**(int **)(param_1 + 0x54) + 8))(*(int **)(param_1 + 0x54),0);
  sub_DllField_00000A28(*(undefined4 *)(param_1 + 0x54),0, 0);
  sub_DllField_00004E78(*(undefined4 *)(param_1 + 0x54), 1);
  sub_DllField_00004E80(*(undefined4 *)(param_1 + 0x54),2,0x3c);
  *(int *)(*(int *)(param_1 + 0x54) + 0xe4) = param_1 + 0xc;
  uVar3 = 0;
  sub_DllField_0007412C(*(undefined4 *)(param_1 + 0x10),1,0xb,0);
  sub_DllField_0007412C(*(undefined4 *)(param_1 + 0x10), 1, 2, 0);
  sub_DllField_0007412C(*(undefined4 *)(param_1 + 0x10),1,0,0);
  iVar1 = sub_DllField_000001F8(0x10,*(undefined4 *)(iVar5 + 4));
  if (iVar1 != 0) {
    uVar3 = sub_DllField_00000290(iVar1,0xde8,*(undefined4 *)(iVar5 + 4));
  }
  *(undefined4 *)(param_1 + 0x58) = uVar3;
  iVar1 = sub_DllField_000001F8(0x10,*(undefined4 *)(iVar5 + 4));
  if (iVar1 != 0) {
    uVar3 = sub_DllField_00000290(iVar1,0xde8,*(undefined4 *)(iVar5 + 4));
  } else {
    uVar3 = 0;
  }
  *(undefined4 *)(param_1 + 0x5c) = uVar3;
  return;
}

