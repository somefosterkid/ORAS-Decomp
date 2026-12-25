//! DllField:0x0006A4A0 sub_DllField_0006A4A0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000001F8(...);
extern "C" void sub_DllField_00071260(...);
extern "C" int sub_DllField_000BC6E4(...);
extern "C" undefined4 sub_DllField_000BD218(...);
extern "C" void sub_DllField_0006A4A0(u8 *param_1,undefined4 param_2)
{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    sub_DllField_00071260();
  }
  iVar1 = sub_DllField_000001F8(600,*(undefined4 *)(param_1 + 4));
  uVar2 = iVar1 != 0 ? sub_DllField_000BD218() : 0;
  uVar2 = sub_DllField_000BC6E4
                    (uVar2,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 8),
                     *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x28),
                     *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0xc),
                     *(undefined4 *)(param_1 + 0x24),param_1 + 0x30,param_2);
  *(undefined4 *)(param_1 + 0x430) = uVar2;
  return;
}

