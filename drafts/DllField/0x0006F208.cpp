//@flags: fpreg
//! DllField:0x0006F208 sub_DllField_0006F208
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000005E8(...);
extern "C" int sub_DllField_000006D8(...);
extern "C" int sub_DllField_00000880(...);
extern "C" void sub_DllField_0006F208(u8 *param_1,int param_2)
{
  int iVar1;
  uint uVar2;
  u8 *iVar3;
  
  if ((param_2 != 0) &&
     (iVar1 = sub_DllField_000005E8(*(undefined4 *)(param_1 + 100),param_1 + 0x78), iVar1 != 0)) {
    sub_DllField_00000880();
  }
  for (uVar2 = 0; uVar2 < *(uint *)(param_1 + 0xbc); uVar2 = uVar2 + 1) {
      iVar3 = param_1 + uVar2 * 0x10;
      iVar1 = sub_DllField_000006D8(param_1 + 0x78,iVar3 + 0x88);
      if ((iVar1 == 0) &&
         (iVar1 = sub_DllField_000005E8(*(undefined4 *)(param_1 + 100),iVar3 + 0x88), iVar1 != 0)) {
        sub_DllField_00000880();
      }
  }
  return;
}

