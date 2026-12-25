//@flags: O2
//! 0x00501F10 sub_main_00501F10
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_002C2644(...);
extern int data_00695820;
extern int data_002C2660;
extern undefined4 * data_00100000;
extern "C" void sub_main_00501F10(void)
{
  undefined4 *puVar1;
  
  sub_main_002C2644(&data_00695820,3);
  puVar1 = data_00100000;
  *data_00100000 = data_002C2660;
  puVar1[1] = 0;
  return;
}

