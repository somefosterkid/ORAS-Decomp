//! 0x00202990 sub_main_00202990
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_002024FC(...);
extern "C" void sub_main_002025A4(...);
extern "C" uint sub_main_00202A80(...);
//! 0x00202990 sub_main_00202990
extern "C" undefined4 * sub_main_00202990(undefined4 *param_1,undefined4 param_2)
{
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [4];
  
  *param_1 = param_2;
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined2 *)((int)param_1 + 6) = 0x80;
  undefined4 * param_1_t46 = param_1;
  *(undefined1 *)((int)param_1 + 0x49) = 0;
  *(undefined1 *)(param_1_t46 + 0x12) = 0;
  param_1[0x13] = 0xffffffff;
  param_1[0x14] = 0xffffffff;
  param_1[0x15] = 0xffffffff;
  sub_main_00202A80();
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)((int)param_1 + 10) = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  sub_main_002024FC(param_1);
  *(undefined1 *)(param_1 + 0x12) = 0;
  *(undefined1 *)((int)param_1 + 0x49) = 0;
  sub_main_002025A4(param_1,auStack_18,auStack_10,1);
  return param_1;
}

