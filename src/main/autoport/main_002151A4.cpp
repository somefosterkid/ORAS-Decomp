//! 0x00215390 sub_main_00215390
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001784F0(...);
extern "C" int sub_main_0018490C(...);
extern "C" void sub_main_002048D0(...);
extern "C" void sub_main_00204BD0(...);
extern "C" void sub_main_00204C30(...);
extern "C" undefined4 sub_main_00215390(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = sub_main_0018490C(0x68);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = sub_main_001784F0();
  }
  sub_main_002048D0(uVar2,2);
  sub_main_00204C30(uVar2,param_2);
  sub_main_00204BD0(uVar2,param_3);
  return uVar2;
}

