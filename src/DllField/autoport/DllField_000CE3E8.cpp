//! DllField:0x000CE490 sub_DllField_000CE490
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllField_0006A9EC(...);
extern "C" int sub_DllField_0006B910(...);
extern "C" int sub_DllField_0006CF10(...);
extern "C" int sub_DllField_00070A74(...);
extern "C" void sub_DllField_000B31C4(...);
extern "C" undefined4 sub_DllField_000CE490(u8 *param_1)

{
  int iVar1;
  
  sub_DllField_0006CF10(*(undefined4 *)(param_1 + 0x48),1);
  iVar1 = sub_DllField_0006B910(*(int *)(param_1 + 0x48) + 0xe0);
  if (iVar1 != 0) {
    if (iVar1 == 0x50) {
      sub_DllField_00070A74(*(int *)(param_1 + 0x48) + 0xe0,1);
      return 5;
    }
    if (iVar1 == 0x51) {
      sub_DllField_0006A9EC(param_1);
      return 1;
    }
    if (iVar1 == 0x52) {
      sub_DllField_000B31C4(*(int *)(param_1 + 0x48) + 0xe0);
      return 0x15;
    }
  }
  return 10;
}

