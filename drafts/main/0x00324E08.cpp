//! 0x00324E08 sub_main_00324E08
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 *sub_main_00128650(void);
extern int data_005DBCC4;
extern "C" void sub_main_00324E08(void)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)sub_main_00128650();
  *(int * *)puVar1 = &data_005DBCC4;
  return;
}

