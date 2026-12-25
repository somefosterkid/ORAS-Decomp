//! DllEshop:0x00000898 sub_DllEshop_00000898
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllEshop_000001E8(...);
extern "C" undefined4 sub_DllEshop_00000898(u8 *param_1,undefined4 param_2)
{
  undefined1 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    return 1;
  }
  if (*(char *)(param_1 + 0xe5) == '\0') {
    iVar2 = sub_DllEshop_000001E8(param_2,0x10,0);
    if (iVar2 == 0) {
      iVar2 = sub_DllEshop_000001E8(param_2,0x20,0);
      if (iVar2 == 0) {
        return 1;
      }
      if (*(char *)(param_1 + 0xb8) != '\0') {
        return 0;
      }
      uVar1 = 2;
    }
    else {
      if (*(char *)(param_1 + 0xb8) != '\0') {
        return 0;
      }
      uVar1 = 1;
    }
    *(undefined1 *)(param_1 + 0xb8) = uVar1;
  }
  return 0;
}

