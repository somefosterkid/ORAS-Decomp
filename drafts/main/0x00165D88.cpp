//! 0x00165D88 sub_main_00165D88
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" uint sub_main_00165D88(int param_1,int param_2)
{
  uint uVar1;
  uint uVar2;
  
  if (*(short *)(param_1 + 4) == -0x101) {
    if (param_2 == 0) {
      if (*(short *)(param_1 + 0x10) == 0) {
        return 0;
      }
      uVar2 = (uint)*(ushort *)(param_1 + 6) + param_1;
    }
    else {
      uVar2 = *(int *)(param_2 + 4) + param_2;
    }
    if (uVar2 < (uint)(param_1 + *(int *)(param_1 + 0xc))) {
      return uVar2;
    }
  }
  else {
    if (param_2 == 0) {
      if (*(short *)(param_1 + 0x10) == 0) {
        return 0;
      }
      uVar2 = param_1 + ((uint)(*(ushort *)(param_1 + 6) >> 8) |
                        (*(ushort *)(param_1 + 6) & 0xff) << 8);
    }
    else {
      uVar2 = *(uint *)(param_2 + 4);
      uVar2 = (uVar2 << 0x18 | ((uVar2 & 0xffff) >> 8) << 0x10 | ((uVar2 & 0xffffff) >> 0x10) << 8 |
              uVar2 >> 0x18) + param_2;
    }
    uVar1 = *(uint *)(param_1 + 0xc);
    if (uVar2 < param_1 + (uVar1 << 0x18 | ((uVar1 & 0xffff) >> 8) << 0x10 |
                           ((uVar1 & 0xffffff) >> 0x10) << 8 | uVar1 >> 0x18)) {
      return uVar2;
    }
  }
  return 0;
}

