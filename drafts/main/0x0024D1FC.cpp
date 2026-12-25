//! 0x0024D1FC sub_main_0024D1FC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(int param_1);
extern "C" int sub_main_0018627C(undefined4 *param_1);
extern "C" int sub_main_0024D1FC(s32 unused, undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = ((int)0xE28D0004);
  sub_main_00160F18(param_1[0x15]);
  sub_main_00160F18(param_1[0x11]);
  sub_main_00160F18(param_1[0xc]);
  *param_1 = ((int)0xE1A00180);
  iVar1 = sub_main_0018627C(param_1 + 9);
  return iVar1 + -0x24;
}

