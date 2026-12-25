//! 0x0024FA2C sub_main_0024FA2C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001784F0(...);
extern "C" int *sub_main_00184910(u32 size);
extern int data_005D6B80;
extern "C" void sub_main_0024FA2C(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3; int *iVar3_p;
  int *piVar4;
  
  *param_1 = data_005D6B80;
  iVar1 = sub_main_001784F0(param_1 + 1);
  { int sb0 = iVar1 + 0x68; piVar4 = (int *)(sb0 + 0x0);
  *piVar4 = 0;
  *(undefined4 *)(sb0 + 0x4) = 0;
  *(undefined4 *)(sb0 + 0x8) = 0;
  *(undefined4 *)(sb0 + 0xC) = 0;
  *(undefined4 *)(sb0 + 0x10) = 0;
  *(undefined4 *)(sb0 + 0x14) = 0;
  piVar2 = (int *)sub_main_00184910(0xc);
  iVar3_p = sub_main_00184910(0xc);
  ((int * *)piVar2)[2] = iVar3_p;
  *piVar2 = *piVar4;
  piVar2[1] = 1;
  *piVar4 = (int)piVar2;
  iVar3 = piVar2[2];
  *(int *)(sb0 + 0x8) = iVar3;
  *(int *)(sb0 + 0xC) = iVar3 + 0xc;
  *(int *)(sb0 + 0x10) = iVar3;
  *(int *)(sb0 + 0x8) = iVar3 + 0xc;
  *(int *)iVar3 = iVar3;
  *(int *)(*(int *)(sb0 + 0x10) + 4) = *(int *)(sb0 + 0x10); }
  iVar1 = sub_main_001784F0(iVar1 + 0x80);
  *(undefined4 *)(iVar1 + -0x84) = ((int)&data_005D6B80);
  return;
}

