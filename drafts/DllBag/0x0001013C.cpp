//@flags: O2
//! DllBag:0x0001013C sub_DllBag_0001013C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllBag_00000220(...);
extern "C" void sub_DllBag_0000A840(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6);
//! DllBag:0x0001013C sub_DllBag_0001013C
static inline void TwinHeld(int param_1, int kHeld)
{
  { undefined4 *at_0 = (undefined4 *)(param_1 + 0x44); *at_0 = kHeld; }
}

extern "C" undefined4 sub_DllBag_0001013C(int param_1)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x58);
  uVar1 = sub_DllBag_00000220(puVar2[0x16]);
  sub_DllBag_0000A840(*puVar2,param_1 + 0x5c,1,uVar1,0,0);
  int kHeld4 = 4;
  TwinHeld(param_1, 49);
  *(undefined1 *)(*(int *)(param_1 + 0x58) + 0x2c) = 1;
  return kHeld4;
}

