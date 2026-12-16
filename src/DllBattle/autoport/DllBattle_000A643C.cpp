//@flags: fpreg
//! DllBattle:0x000A6ADC sub_DllBattle_000A6ADC
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000A30(...);
extern "C" void sub_DllBattle_000A6ADC(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6,undefined4 param_7)
{
  sub_DllBattle_00000A30(param_1,0,param_2,3,0,1);
  sub_DllBattle_00000A30(param_1,1,param_3,3,0,1);
  sub_DllBattle_00000A30(param_1,2,param_4,3,0,1);
  sub_DllBattle_00000A30(param_1,3,param_5,3,0,1);
  sub_DllBattle_00000A30(param_1,4,param_6,3,0,1);
  sub_DllBattle_00000A30(param_1,5,param_7,3,0,1);
  return;
}

