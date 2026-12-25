//@flags: fpregO2
//! 0x004F2980 sub_main_004F2980
#include "types.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0027E110(...);
extern "C" void sub_main_004F2980(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5, undefined4 param_6)
{
  undefined4 auStack_10[2];
  
  auStack_10[0] = param_5;
  auStack_10[1] = param_6;
  sub_main_0027E110((Unk_main_vtable_005DAC48 *)(param_1 + -0x44),param_2,param_3,param_4,
                    (uint)auStack_10);
  return;
}

