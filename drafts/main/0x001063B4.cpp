//! 0x001063B4 sub_main_001063B4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern undefined4 data_005EBC04[];
extern undefined4 data_001063E4[];
//! 0x001063B4 sub_main_001063B4
extern "C" void sub_main_001063B4(void)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = data_005EBC04;
  puVar1 = data_001063E4; if (puVar2 < puVar1) do {
    (*(code *)*puVar2)(); puVar2 = puVar2 + 1; } while (puVar2 < puVar1);
  return;
}

