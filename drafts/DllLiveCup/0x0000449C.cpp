//! DllLiveCup:0x0000449C sub_DllLiveCup_0000449C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllLiveCup_00000258(...);
extern "C" int sub_DllLiveCup_00000328(...);
extern "C" int sub_DllLiveCup_00000388(...);
extern "C" int sub_DllLiveCup_00000570(...);
extern "C" void sub_DllLiveCup_00005548(int param_1,undefined4 param_2);
extern "C" void sub_DllLiveCup_00005874(int param_1,undefined4 param_2,int param_3);
extern int data_000045F0;
extern int data_000045F4;
extern int data_000045F8;
extern "C" undefined4 sub_DllLiveCup_0000449C(int param_1)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *(int *)(param_1 + 0x10);
  if (*(char *)(iVar2 + 0xb0) == '\0') {
    sub_DllLiveCup_00000570(iVar2,*(undefined4 *)(iVar2 + 0x90));
  }
  *(undefined1 *)(iVar2 + 0xb0) = 1;
  *(int *)(*(int *)(iVar2 + 0x90) + 0x84) = param_1 + 0x4c;
  iVar2 = *(int *)(param_1 + 0x10);
  if (*(char *)(iVar2 + 0xb1) == '\0') {
    sub_DllLiveCup_00000570(iVar2,*(undefined4 *)(iVar2 + 0x9c));
  }
  *(undefined1 *)(iVar2 + 0xb1) = 1;
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x90);
  *(undefined4 *)(param_1 + 0x54) = uVar1;
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x9c);
  sub_DllLiveCup_00005548(uVar1,1);
  sub_DllLiveCup_00005874(*(undefined4 *)(param_1 + 0x54),0x29,0x2a);
  uVar3 = *(undefined4 *)(param_1 + 0x50);
  sub_DllLiveCup_00000388(uVar3,0,data_000045F0,0x1f);
  sub_DllLiveCup_00000388(uVar3,0,data_000045F4,0);
  uVar1 = sub_DllLiveCup_00000258(uVar3);
  sub_DllLiveCup_00000328(uVar1,0,0x148,1);
  uVar1 = sub_DllLiveCup_00000258(uVar3);
  sub_DllLiveCup_00000328(uVar1,0,data_000045F8);
  uVar1 = sub_DllLiveCup_00000258(*(undefined4 *)(param_1 + 0x50));
  sub_DllLiveCup_00000328(uVar1,0,0x148,1);
  iVar2 = *(int *)(param_1 + 0x54);
  sub_DllLiveCup_00000328(*(undefined4 *)(iVar2 + 0x5c),1,0x55,1);
  sub_DllLiveCup_00000328(*(undefined4 *)(iVar2 + 0x5c),1,0x5a,1);
  sub_DllLiveCup_00000328(*(undefined4 *)(iVar2 + 0x5c),1,0x5f,1);
  return 1;
}

