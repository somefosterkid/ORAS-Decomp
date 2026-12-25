//! 0x0052F57C sub_main_0052F57C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001797E4(...);
extern "C" void sub_main_0052F57C(undefined4 param_1,u8 *param_2,undefined4 param_3,int param_4)
{
  int iVar1;
  int iVar2;
  int iStack_18;
  
  iStack_18 = param_4;
  sub_main_001797E4(param_1,param_2 + 4,1);
  iStack_18 = *(int *)(param_2 + 0xc) - *(int *)(param_2 + 8) >> 2;
  sub_main_001797E4(param_1,&iStack_18,4);
  iVar2 = *(int *)(param_2 + 0xc);
  for (iVar1 = *(int *)(param_2 + 8); iVar1 != iVar2; iVar1 = iVar1 + 4) {
    sub_main_001797E4(param_1,iVar1,4);
  }
  return;
}

