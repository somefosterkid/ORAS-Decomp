//! 0x0053ABDC sub_main_0053ABDC
// twin of 0x004F2910 sub_main_004F2910 (tools/g6/twinxfer.py, distance 1)
//@flags: fpreg
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_00539A38(...);
extern "C" void sub_main_0053ABDC(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6)
{
  sub_00539A38(param_1 + -0x5c,param_2,param_3,0,param_4,param_5,0,param_6);
  return;
}