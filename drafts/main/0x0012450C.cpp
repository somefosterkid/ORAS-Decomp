//! 0x0012450C sub_main_0012450C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00125140(undefined4 param_1,undefined4 param_2);
extern "C" int sub_main_00146038(undefined1 *param_1);
extern "C" int sub_main_0012450C(int in_r0, int in_r1, int in_r2, undefined4 in_r3)
{
  uint iVar1;

  undefined4 uStack_8;
  uint uStack_8_s;
  
  uStack_8_s = in_r3;
  iVar1 = sub_main_00146038((undefined1 *)(&uStack_8));
  if (iVar1 < 0) {
    sub_main_00125140(iVar1,0x124390);
  }
  return (int)(char)uStack_8;
}

