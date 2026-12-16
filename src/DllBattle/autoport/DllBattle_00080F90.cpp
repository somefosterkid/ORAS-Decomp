//@flags: fpreg
//! DllBattle:0x00080F90 sub_DllBattle_00080F90
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000880(...);
extern "C" int sub_DllBattle_00001C90(...);
//! DllBattle:0x00080F90 sub_DllBattle_00080F90
extern "C" void sub_DllBattle_00080F90(undefined4 param_1, s32 af_p1, s32 af_p2)
{
  undefined1 auStack_70 [68];
  undefined4 auStack_2c[9];
  
  auStack_2c[0] = 0;
  auStack_2c[1] = 0;
  auStack_2c[2] = 0;
  auStack_2c[3] = 0;
  auStack_2c[4] = 0;
  auStack_2c[5] = 0;
  auStack_2c[6] = 0;
  auStack_2c[7] = 0;
  auStack_2c[8] = 0;
  sub_DllBattle_00000880(auStack_70,0x44, af_p2);
  sub_DllBattle_00001C90(param_1,auStack_2c,0x20,1);
  sub_DllBattle_00001C90(param_1,auStack_70,0x40,1);
  return;
}

