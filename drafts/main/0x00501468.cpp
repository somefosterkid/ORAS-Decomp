//! 0x00501468 sub_main_00501468
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_003BB314(...);
extern undefined4 data_005016D4[];
extern undefined4 data_005016E0[];
extern u8 data_005016E4[];
extern "C" void sub_main_00501468(void)
{
  undefined4 *puVar1;
  u8 *uVar2;
  
  puVar1 = data_005016D4;
  ((undefined4 * *)data_005016D4)[1] = data_005016D4 + 3;
  puVar1[2] = 0x400;
  *(undefined1 *)(puVar1[1] + 0x3ff) = 0;
  uVar2 = data_005016E4;
  *(undefined1 *)puVar1[1] = 0;
  *(undefined4 * *)puVar1 = data_005016E0;
  sub_main_003BB314( 0xE59F102C, 0xE5801000,uVar2);
  return;
}

