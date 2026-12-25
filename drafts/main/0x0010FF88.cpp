//! 0x0010FF88 sub_main_0010FF88
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0011B130(undefined4 param_1,undefined4 *param_2,int param_3,int param_4,int param_5, undefined4 *param_6);
extern "C" void sub_main_0010FF88(undefined4 param_1,undefined1 param_2)
{
  undefined4 uStack_10[3];
  undefined1 uStack_c;
  
  uStack_10[0] = param_1;
  uStack_c = param_2;
  sub_main_0011B130(5,&uStack_10[0],8,0,0,0);
  return;
}

