//! 0x00136A9C sub_main_00136A9C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_003016E0(undefined4 *param_1,uint param_2);
extern "C" undefined4 * sub_main_00136A9C(s32 unused, undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[0x6c] = 0;
  param_1[0x6b] = 0;
  sub_main_003016E0(param_1 + 6,0x194);
  *(undefined1 *)(param_1 + 0x6d) = 0;
  param_1[0x71] = 0;
  param_1[0x73] = 0xffffffff;
  param_1[0x72] = 0;
  ((undefined4 * *)param_1)[0x75] = param_1 + 0x75;
  param_1[0x74] = 0;
  ((undefined4 * *)param_1)[0x76] = param_1 + 0x75;
  undefined4 * param_1_t97 = param_1;
  ((undefined4 * *)param_1_t97)[0x78] = param_1_t97 + 0x78;
  param_1[0x77] = 0;
  ((undefined4 * *)param_1)[0x79] = param_1 + 0x78;
  param_1[0x7c] = 0;
  *(undefined1 *)(param_1 + 0x7d) = 0;
  *(undefined1 *)((int)param_1 + 0x1f5) = 0;
  *(undefined1 *)((int)param_1 + 0x1f6) = 0;
  *(undefined1 *)((int)param_1 + 0x1f7) = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  return param_1;
}

