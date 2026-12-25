//! 0x002670A8 sub_main_002670A8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_main_00184910(int param_1);
extern "C" int sub_main_0018BEE4(...);
extern int data_005D7438;
extern "C" int sub_main_002670A8(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  int *iVar3;
  undefined1 *puVar4;
  
  *param_1 = data_005D7438;
  iVar1 = sub_main_0018BEE4(param_1 + 1);
  { int sb0 = iVar1 + 0x8; *(undefined4 *)(sb0 + 0x0) = 0;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  *(undefined1 *)(iVar1 + 0x20) = 0;
  *(char *)(iVar1 + 0x21) = (char)iVar1;
  *(undefined4 *)(sb0 + 0xC) = 0;
  *(undefined4 *)(sb0 + 0x8) = 0;
  *(undefined4 *)(sb0 + 0x4) = 0;
  piVar2 = (int *)sub_main_00184910(0xc);
  iVar3 = sub_main_00184910(0x300);
  ((int * *)piVar2)[2] = iVar3;
  *piVar2 = *(int *)(sb0 + 0x0);
  piVar2[1] = 0x20;
  *(int *)(sb0 + 0x0) = (int)piVar2;
  puVar4 = (undefined1 *)piVar2[2];
  *(undefined1 **)(sb0 + 0x8) = puVar4;
  *(undefined1 **)(sb0 + 0xC) = puVar4 + 0x300;
  *(undefined1 **)(sb0 + 0x8) = puVar4 + 0x18; }
  *(undefined4 *)(puVar4 + 8) = 0;
  *(undefined4 *)(puVar4 + 0xc) = 0;
  *puVar4 = 0;
  *(undefined1 **)(iVar1 + 0x18) = puVar4;
  *(undefined4 *)(puVar4 + 4) = 0;
  *(int *)(*(int *)(iVar1 + 0x18) + 8) = *(int *)(iVar1 + 0x18);
  *(int *)(*(int *)(iVar1 + 0x18) + 0xc) = *(int *)(iVar1 + 0x18);
  return iVar1 + -4;
}

