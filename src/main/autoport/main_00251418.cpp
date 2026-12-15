//! 0x00251604 sub_main_00251604
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_00186220(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" void sub_main_0021936C(...);
extern "C" undefined4 sub_main_004AADA8(...);
extern "C" void sub_main_00251604(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_10 [8];
  
  uVar1 = sub_main_004AADA8(param_2);
  sub_main_00186220(auStack_10,uVar1);
  sub_main_0021936C(param_1,auStack_10);
  sub_main_0018627C(auStack_10);
  return;
}

