//! 0x002AE684 sub_main_002AE684
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_00173254(...);
extern "C" undefined4 * sub_main_0017328C(...);
extern "C" undefined4 sub_main_001797F0(...);
extern "C" undefined4 sub_main_002AE6EC(...);
extern "C" undefined4 sub_main_002FF220(...);
extern "C" undefined4 sub_main_002AE684(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  undefined4 uVar1;
  undefined1 auStack_38 [36];
  
  sub_main_00173254(auStack_38);
  uVar1 = sub_main_002FF220(param_3);
  sub_main_001797F0(auStack_38,param_3,uVar1,0xffffffff);
  uVar1 = sub_main_002AE6EC(param_1,param_2,auStack_38,param_4);
  sub_main_0017328C(auStack_38);
  return uVar1;
}

