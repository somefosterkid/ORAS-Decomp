//@flags: fpreg
//! 0x0036ED10 sub_main_0036ED10
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0012894C(u8 *, uint param_2, undefined4 *param_3);
extern "C" undefined4 sub_main_0036E920(...);
extern "C" void sub_main_0036ED10(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined8 param_5,undefined4 param_6)
{
  undefined4 auStack_30 [4];
  
  sub_main_0012894C(param_1,param_3,auStack_30);
  sub_main_0036E920((int *)(param_1 + 8),(int *)(param_2),*(undefined4 *)(param_1 + 0x30),auStack_30[2],auStack_30[0],
                    auStack_30[0],param_4,(int)param_5,(int)((ulonglong)param_5 >> 0x20),param_6);
  return;
}

