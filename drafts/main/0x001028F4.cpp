//@flags: thumb5
//! 0x001028F4 sub_main_001028F4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_00102910(int, int, int);
extern "C" undefined4 *sub_main_002FE1AC(void);
//! 0x001028F4 sub_main_001028F4
extern "C" void sub_main_001028F4(undefined4 param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)sub_main_002FE1AC();
  uVar2 = *puVar1;
  sub_main_00102910(param_1,0,10);
  undefined4 uVar2_t99 = uVar2;
  undefined4 uVar2_t15 = uVar2_t99;
  *puVar1 = uVar2_t15;
  return;
}

