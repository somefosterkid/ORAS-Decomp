//@flags: fpreg
//! 0x0034A7BC sub_main_0034A7BC
#include "types.h"
#include "InlineCopy.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0034A7BC(u8 *param_1,undefined4 *param_2,undefined4 param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  
  { u8 *sb0 = param_1 + 0x1C; CopyBlockTo<u32, 3>((u32 *) &*(undefined4 *)(sb0 + 0x0), (const u32 *) &*param_2);
  *(undefined4 *)(sb0 + 0x10) = param_3;
  *(undefined1 *)(param_1 + 0x19) = 0;
  *(undefined1 *)(param_1 + 0x18) = 1;
  *(undefined4 *)(sb0 + 0x18) = 1; }
  return;
}

