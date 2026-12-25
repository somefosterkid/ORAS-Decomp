//! 0x002FE16C sub_main_002FE16C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int *sub_main_002FEF64(int);
extern "C" undefined4 sub_main_002FE16C(uint param_1,uint param_2,uint param_3,uint param_4)
{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = (int *)sub_main_002FEF64(param_1);
  iVar3 = *piVar1;
  if (*(char *)(iVar3 + 0x101) == '\x01') {
    uVar2 = (*(code *)(iVar3 + *(int *)(iVar3 + 0x103) + 0x103))(param_1,param_2,param_3);
    return uVar2;
  }
  if (*(char *)(iVar3 + param_2) != '\0') {
    *(short *)param_1 = (short)param_2;
    return 1;
  }
  return 0xffffffff;
}

