//! DllTitle:0x0001C588 sub_DllTitle_0001C588
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTitle_00000848(...);
extern char abs_30000000[];
extern undefined4 data_DllTitle_00022D78[];
extern "C" void sub_DllTitle_0001C588(undefined4 param_1,undefined4 param_2)
{
  undefined4 *puVar1;
  
  sub_DllTitle_00000848(0,abs_30000000);
  puVar1 = data_DllTitle_00022D78;
  *data_DllTitle_00022D78 = param_1;
  puVar1[1] = param_2;
  return;
}

