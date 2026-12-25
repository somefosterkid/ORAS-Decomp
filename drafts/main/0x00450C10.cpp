//! 0x00450C10 sub_main_00450C10
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0013DA98(...);
extern "C" int sub_main_004EA9A4(u8 *, int, u8 *, int, int);
extern "C" void sub_main_00450C10(undefined4 *param_1,undefined4 param_2,u8 *param_3,undefined4 param_4)
{
  sub_main_004EA9A4(param_3,*param_1,param_3,param_4,param_4);
  sub_main_0013DA98(param_1,param_2,*param_1,*(byte *)(param_3 + 0xd) & 3,0);
  return;
}

