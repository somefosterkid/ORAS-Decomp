//@flags: thumb5
//! 0x00105F0E sub_main_00105F0E
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_003057AE(int *, int);
extern "C" uint sub_main_00105F0E(int *param_1)
{
  undefined4 uVar1;
  int iVar2;
  ushort *puVar3;
  
  uVar1 = (**(code **)(*param_1 + 0x20))(param_1);
  iVar2 = sub_main_003057AE(param_1,uVar1);
  if (iVar2 != 0) {
    return 0xffffffff;
  }
  puVar3 = (ushort *)param_1[6];
  param_1[6] = (int)(puVar3 + 1);
  return (uint)*puVar3;
}

