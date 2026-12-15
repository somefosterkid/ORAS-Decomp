//! DllField:0x000CCC4C sub_DllField_000CCC4C
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000600(...);
extern "C" int sub_DllField_000007E8(...);
extern "C" void sub_DllField_0006A908(...);
extern "C" void sub_DllField_0006A9EC(...);
extern "C" int sub_DllField_0006B910(...);
extern "C" void sub_DllField_0006C308(...);
extern "C" void sub_DllField_0006C3EC(...);
extern "C" void sub_DllField_0006C890(...);
extern "C" int sub_DllField_0006CF10(...);
extern "C" undefined4 sub_DllField_000CCC4C(u8 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  sub_DllField_0006CF10(*(undefined4 *)(param_1 + 0x48),1);
  iVar1 = sub_DllField_0006B910(*(int *)(param_1 + 0x48) + 0xe0);
  if (iVar1 == 0x43) {
    sub_DllField_0006C890(*(int *)(param_1 + 0x48) + 0xe0,1);
    return 2;
  }
  if (iVar1 == 0x44) {
    sub_DllField_0006A9EC(param_1);
    return 1;
  }
  if (iVar1 == 0x45) {
    sub_DllField_0006A9EC(param_1);
    sub_DllField_0006C308(param_1);
    iVar1 = sub_DllField_000007E8();
    if (iVar1 == 0) {
      sub_DllField_0006C3EC(*(int *)(param_1 + 0x48) + 0xe0);
      return 0x10;
    }
    iVar1 = sub_DllField_00000600(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x60) + 0x24))
    ;
    if (iVar1 == 0) {
      sub_DllField_0006A908(*(int *)(param_1 + 0x48) + 0xe0);
      uVar2 = 0x11;
    }
    else {
      uVar2 = 0xf;
    }
  }
  else {
    uVar2 = 3;
  }
  return uVar2;
}

