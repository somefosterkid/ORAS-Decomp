//@flags: O2
//! 0x00279584 sub_main_00279584
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_main_00184910(int param_1);
extern "C" int sub_main_0018B1A0(...);
extern "C" int sub_main_0026471C(...);
extern int data_005D8740;
extern "C" void sub_main_00279584(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  int *iVar3;
  
  *param_1 = data_005D8740;
  iVar1 = sub_main_0018B1A0(param_1 + 1,0x20000000);
  *(undefined4 *)(iVar1 + 0x30) = 0;
  *(undefined4 *)(iVar1 + 0x34) = 0;
  *(undefined4 *)(iVar1 + 0x38) = 0;
  *(undefined4 *)(iVar1 + 0x3c) = 0;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 0x44) = 0;
  piVar2 = (int *)sub_main_00184910(0xc);
  iVar3 = sub_main_00184910(0xc);
  ((int * *)piVar2)[2] = iVar3;
  *piVar2 = *(int *)(iVar1 + 0x30);
  piVar2[1] = 1;
  *(int *)(iVar1 + 0x30) = (int)piVar2;
  iVar3 = ((int * *)piVar2)[2];
  *(int * *)(iVar1 + 0x38) = iVar3;
  *(int * *)(iVar1 + 0x3c) = iVar3 + 0xc;
  *(int * *)(iVar1 + 0x10) = iVar3;
  *(int * *)(iVar1 + 0x38) = iVar3 + 0xc;
  *(int * *)(iVar3)= iVar3;
  *(int *)(*(int *)(iVar1 + 0x10) + 4) = *(int *)(iVar1 + 0x10);
  iVar1 = sub_main_0018B1A0(iVar1 + 0x4c,0x20000000);
  iVar1 = sub_main_0026471C(iVar1 + 0x38);
  *(undefined4 *)(iVar1 + -8) = 0;
  *(undefined1 *)(iVar1 + 0x60) = 0;
  *(undefined1 *)(iVar1 + 0xE8) = 0;
  *(undefined4 *)(iVar1 + -0x3c) = 0;
  *(int *)(iVar1 + 0xE4) = iVar1 + -0x88;
  return;
}

