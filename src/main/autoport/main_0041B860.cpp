//! 0x0041BBCC sub_main_0041BBCC
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00139C4C(...);
extern "C" int sub_main_00421824(...);
extern "C" undefined4 sub_main_0041BBCC(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_2 == 500) {
    uVar2 = 0x26;
  }
  else {
    param_1 = param_2 + -0x1f6;
    if (param_1 == 0) {
      uVar2 = 0x27;
    }
    else {
      if (param_1 != 1) {
        return 0;
      }
      uVar2 = 0x28;
    }
  }
  uVar1 = sub_main_00139C4C(param_1);
  sub_main_00421824(uVar1,uVar2);
  return 1;
}

