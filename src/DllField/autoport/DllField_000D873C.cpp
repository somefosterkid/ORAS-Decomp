//! DllField:0x000D87E4 sub_DllField_000D87E4
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00001260(...);
extern "C" int sub_DllField_000016F0(...);
extern "C" int sub_DllField_00003990(...);
extern "C" undefined4 sub_DllField_000D87E4(u8 *param_1)
{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = sub_DllField_00001260(*(undefined4 *)(param_1 + 0x28),*(undefined2 *)(param_1 + 0x58));
  if (iVar2 == 0) {
    uVar3 = 2;
  }
  else {
    uVar1 = *(undefined2 *)(param_1 + 0x58);
    iVar2 = sub_DllField_000016F0(*(undefined4 *)(param_1 + 0x28),uVar1);
    if (iVar2 != 0) {
      sub_DllField_00003990(*(undefined4 *)(param_1 + 0x28),uVar1);
    }
    uVar3 = *(undefined4 *)(param_1 + 0x50);
  }
  return uVar3;
}

