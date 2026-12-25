//! 0x001CF0A4 sub_main_001CF0A4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_005200A0(int, undefined4 *, undefined4 *, undefined4 *, u8 *);
extern "C" void sub_main_001CF0A4(u8 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)
{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  undefined4 *puStack_c;
  
  *param_4 = 0xffffffff;
  *param_3 = 0xffffffff;
  uStack_14 = param_2;
  puStack_10 = param_3;
  puStack_c = param_4;
  sub_main_005200A0(*(undefined4 *)(param_1 + 4),&uStack_14,param_3,param_4,param_1);
  return;
}

