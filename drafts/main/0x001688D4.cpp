//! 0x001688D4 sub_main_001688D4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_0015EC24(...);
extern "C" void sub_main_0016BA58(...);
extern "C" void sub_main_001688D4(u8 *param_1,short *param_2)
{
  u8 *param_1_c = param_1;
  short *param_2_c = param_2;
  undefined4 xo_r1;
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1_c + 8) != 0) {
    do {
      if ((**(short **)(*(int *)(param_1_c + 4) + uVar1 * 4) == *param_2_c) &&
         (*(char *)(*(int *)(*(int *)(param_1_c + 4) + uVar1 * 4) + 2) == (char)param_2_c[1])) {
        return;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(param_1_c + 8));
  }
  sub_main_0016BA58(param_2_c,*(undefined4 *)(*(int *)(param_1_c + 4) + *(int *)(param_1_c + 0xc) * 4));
  sub_main_0015EC24(*(int *)(param_1_c + 0xc) + 1,*(undefined4 *)(param_1_c + 8));
  *(undefined4 *)(param_1_c + 0xc) = xo_r1;
  return;
}

