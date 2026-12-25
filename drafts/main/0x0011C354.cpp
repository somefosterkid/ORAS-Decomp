//@flags: O2
//! 0x0011C354 sub_main_0011C354
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 *sub_main_0012873C(void);
extern int data_005DC9E8;
extern "C" void sub_main_0011C354(void)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)sub_main_0012873C();
  puVar1[1] = 0;
  *(int * *)puVar1 = &data_005DC9E8;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *(undefined2 *)(puVar1 + 5) = 0;
  *(undefined2 *)((int)puVar1 + 0x16) = 0xffff;
  puVar1[4] = 6;
  return;
}

