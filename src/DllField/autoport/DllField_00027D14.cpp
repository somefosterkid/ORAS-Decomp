//! DllField:0x00027D64 sub_DllField_00027D64
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000017E0(...);
extern "C" void sub_DllField_00089840(int param_1,int param_2);
extern "C" int sub_DllField_00027D64(int param_1)

{
  sub_DllField_00089840(param_1,1);
  sub_DllField_000017E0(param_1 + 0x6c);
  return param_1;
}

