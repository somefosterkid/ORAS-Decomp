//! 0x001903EC sub_main_001903EC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0017E458(void);
extern "C" uint sub_main_001903EC(u8 *param_1)
{
  int iVar1;
  uint uVar2;
  
  iVar1 = sub_main_0017E458();
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (uint)*(ushort *)
                   (*(int *)(param_1 + (uint)*(ushort *)(param_1 + 0x131c) * 4 + 0x10a8) + 2);
  }
  return uVar2;
}

