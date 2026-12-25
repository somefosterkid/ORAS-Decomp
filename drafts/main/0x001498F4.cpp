//! 0x001498F4 sub_main_001498F4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00149984(...);
extern "C" u8 *sub_main_001498F4(u8 *param_1,uint param_2)
{
  int iVar1;
  
  if ((param_2 & 1) != 0) {
    sub_main_00149984(param_1,*(int *)(param_1 + 0xc),
                      *(int *)(param_1 + 0x28) - *(int *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0xc);
  }
  if (!((param_2 & 2) != 0)) {
      return param_1;
  }
    sub_main_00149984(param_1,*(int *)(param_1 + 0x2c),
                      *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0x2c));
    for (iVar1 = *(int *)(param_1 + 0x30); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xc)) {
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_1 + 0x10);
    }
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x10);
  return param_1;
}

