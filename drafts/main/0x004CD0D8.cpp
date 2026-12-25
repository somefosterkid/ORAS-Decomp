//! 0x004CD0D8 sub_main_004CD0D8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x004CD0D8 sub_main_004CD0D8
extern "C" undefined4 sub_main_004CD0D8(u8 *param_1,int param_2)
{
  int param_2_c38;
  undefined4 uVar1;
  
  if ((param_2_c38 = param_2) < (int)(uint)*(ushort *)(*(int *)(param_1 + 0x28) + 0x88)) {
    u8 * param_1_t14 = param_1;
    uVar1 = *(undefined4 *)(*(int *)(*(int *)(param_1_t14 + 0x28) + 0x8c) + param_2_c38 * 0xc + 0x14);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

