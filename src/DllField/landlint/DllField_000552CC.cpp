//! DllField:0x000552CC sub_DllField_000552CC
#include "types.h"
#include "DllField/sub_DllField_00000330.h"
#include "DllField/sub_DllField_00001048.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000552CC(void)
{
  int iVar1;
  
  iVar1 = sub_DllField_00001048();
  iVar1 = *(int *)(*(u8 **)(iVar1 + 0x1c) + 0xa0);
  if (iVar1 != 0) {
    return (int)*(float *)(iVar1 + 4);
  }
  sub_DllField_00000330(0, 0, 0);
  return 0;
}

