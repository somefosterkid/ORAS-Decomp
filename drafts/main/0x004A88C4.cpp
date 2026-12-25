//@flags: O2
//! 0x004A88C4 sub_main_004A88C4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_004A8714(int *param_1, undefined4 *param_2, int param_3, s32);
extern "C" void sub_main_004A88C4(char *param_1,uint *param_2,int param_3)
{
  *param_2 = (uint)(*param_1 != '\0') | (uint)(byte)param_1[2] << 4 | (uint)(byte)param_1[1] << 8;
  param_2[1] = 0x30104;
  if (param_3 != 0) {
    sub_main_004A8714(*(int **)(param_1 + 4) + 0x7c,param_2 + 2,1, 0);
    return;
  }
  return;
}

