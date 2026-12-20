//! DllField:0x000E53E0 sub_DllField_000E53E0
#include "types.h"
#include "DllField/sub_DllField_000030B8.h"
#include "DllField/sub_DllField_00004280.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllField_000E53E0(undefined4 param_1,u8 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(*(u8 **)(param_2 + 0x1c) + 0x28);
  iVar1 = sub_DllField_00004280((void *)uVar2,3,0);
  if ((iVar1 == 0) || (iVar1 = sub_DllField_000030B8((void *)uVar2,3,0), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

