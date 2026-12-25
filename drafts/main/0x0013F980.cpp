//! 0x0013F980 sub_main_0013F980
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_0013F980(undefined4 param_1,uint *param_2,u8 *param_3)
{
  uint uVar1;
  
  if ((param_2 != (uint *)0x0) &&
     (uVar1 = (uint)*(byte *)(param_3 + 8), uVar1 == (*param_2 & 0x7fffffff) >> 0x18)) {
    if (uVar1 == 0xc) {
      if (param_2[0x22] == *(uint *)(param_3 + 4)) {
        return 1;
      }
    }
    else if (uVar1 == 0x16) {
      if (param_2[0x1c] == *(uint *)(param_3 + 4)) {
        return 1;
      }
    }
    else if (uVar1 == 0x27) {
      if (param_2[0x1c] == *(uint *)(param_3 + 4)) {
        return 1;
      }
    }
    else if (uVar1 == 0x2e) {
      if (param_2[0x1c] == *(uint *)(param_3 + 4)) {
        return 1;
      }
    }
    else if ((uVar1 == 0x20) && (param_2[0x1c] == *(uint *)(param_3 + 4))) {
      return 1;
    }
  }
  return 0;
}

