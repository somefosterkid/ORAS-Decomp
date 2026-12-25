//! 0x00175F38 sub_main_00175F38
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_0015EC24(...);
extern "C" void sub_main_0017D12C(...);
extern "C" void sub_main_00175F38(u8 *param_1,u8 *param_2)
{
  undefined1 xo_r1;
  uint uVar1;
  
  uVar1 = 0;
  if (*(char *)(param_1 + 8) != '\0') {
    do {
      if (*(short *)(*(int *)(*(int *)(param_1 + 4) + uVar1 * 4) + 4) == *(short *)(param_2 + 4)) {
        return;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(byte *)(param_1 + 8));
  }
  sub_main_0017D12C(param_2,*(undefined4 *)
                             (*(int *)(param_1 + 4) + (uint)*(byte *)(param_1 + 9) * 4));
  sub_main_0015EC24(*(byte *)(param_1 + 9) + 1,*(undefined1 *)(param_1 + 8));
  *(undefined1 *)(param_1 + 9) = xo_r1;
  return;
}

