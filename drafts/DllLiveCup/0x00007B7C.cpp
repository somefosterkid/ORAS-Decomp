//! DllLiveCup:0x00007B7C sub_DllLiveCup_00007B7C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLiveCup_00000328(...);
extern "C" int sub_DllLiveCup_00000570(...);
extern "C" int sub_DllLiveCup_00000580(...);
extern "C" int sub_DllLiveCup_00005548(...);
extern "C" undefined4 sub_DllLiveCup_00007B7C(u8 *param_1)
{
  u8 *param_1_c = param_1;
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1_c + 0x10);
  if (*(char *)(iVar2 + 0xb0) == '\0') {
    sub_DllLiveCup_00000570(iVar2,*(undefined4 *)(iVar2 + 0x90));
  }
  *(undefined1 *)(iVar2 + 0xb0) = 1;
  *(undefined4 *)(*(int *)(iVar2 + 0x90) + 0x84) = 0;
  iVar2 = *(int *)(param_1_c + 0x10);
  if (*(char *)(iVar2 + 0xb1) == '\0') {
    sub_DllLiveCup_00000570(iVar2,*(undefined4 *)(iVar2 + 0xac));
  }
  *(undefined1 *)(iVar2 + 0xb1) = 1;
  uVar1 = *(undefined4 *)(*(int *)(param_1_c + 0x10) + 0x90);
  *(undefined4 *)(param_1_c + 0x50) = uVar1;
  *(undefined4 *)(param_1_c + 0x4c) = *(undefined4 *)(*(int *)(param_1_c + 0x10) + 0xac);
  sub_DllLiveCup_00005548(uVar1,10);
  iVar2 = *(int *)(param_1_c + 0x10);
  *(undefined1 *)(iVar2 + 0xb8) = 1;
  sub_DllLiveCup_00000580(*(undefined4 *)(iVar2 + 0xb4),1, 0);
  iVar2 = *(int *)(param_1_c + 0x50);
  sub_DllLiveCup_00000328(*(undefined4 *)(iVar2 + 0x5c),1,0x55,0);
  sub_DllLiveCup_00000328(*(undefined4 *)(iVar2 + 0x5c),1,0x5a,0);
  sub_DllLiveCup_00000328(*(undefined4 *)(iVar2 + 0x5c),1,0x5f,0);
  return 1;
}

