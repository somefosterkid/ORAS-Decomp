//! 0x00188288 sub_main_00188288
#include "types.h"
#include "main/sub_main_0017A820.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" uint sub_main_00188224(void);
extern "C" int sub_main_00188288(int param_1)
{
  uint a0;
  
  a0 = sub_main_00188224();
  sub_main_0017A820(a0,(byte *)(param_1 + 0x80));
  return param_1;
}

