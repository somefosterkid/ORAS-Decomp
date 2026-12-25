//! 0x00500F58 sub_main_00500F58
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010018C(...);
extern undefined4 * data_005011D4;
extern undefined4 * data_005011DC;
//! 0x00500F58 sub_main_00500F58
extern "C" void sub_main_00500F58(void)
{
  undefined4 *puVar1;
  
  int k23 = 4;
  
  int a_65 = k23;
  
  sub_main_0010018C(((int *)"|"), 0xE1A00000,a_65,3);
  puVar1 = data_005011D4;
  *data_005011D4 = 0;
  *(undefined1 *)(puVar1 + 1) = 1;
  puVar1 = data_005011DC;
  *data_005011DC = 0;
  puVar1[1] = 0;
  return;
}

