//! DllField:0x0002CDE8 sub_DllField_0002CDE8
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllField_000017D0(...);
extern "C" void sub_DllField_0002B2B4(int param_1);
extern "C" void sub_DllField_0002CDE8(u8 *param_1)

{
  int iVar1;
  
  sub_DllField_0002B2B4(*(undefined4 *)(param_1 + 0x4c));
  if (*(int *)(param_1 + 0x4c) != 0) {
    iVar1 = sub_DllField_000017D0(*(int *)(param_1 + 0x4c) + 0x10);
    _ZdlPv(iVar1 + -0x10);
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  return;
}

