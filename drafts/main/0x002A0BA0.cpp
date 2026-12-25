//! 0x002A0BA0 sub_main_002A0BA0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 *sub_main_002220DC(int, int);
extern u8 data_002A0BBC[];
extern undefined4 data_002A0BC0[];
extern "C" void sub_main_002A0BA0(undefined4 param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)sub_main_002220DC(param_1,*(undefined4 *)(data_002A0BBC + 0x94));
  *(undefined4 * *)puVar1 = data_002A0BC0;
  return;
}

