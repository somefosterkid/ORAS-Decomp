//! 0x00250F64 sub_main_00250F64
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0060EF28[];
extern "C" undefined4 sub_main_00250F64(undefined4 param_1,int param_2)
{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  
  bVar3 = *(int *)(((int)data_0060EF28) + 0x6c) != param_2;
  iVar1 = ((int)data_0060EF28);
  if (bVar3) {
    iVar1 = *(int *)(((int)data_0060EF28) + 0x18);
  }
  if ((bVar3 && iVar1 != param_2) && (param_2 != 1)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

