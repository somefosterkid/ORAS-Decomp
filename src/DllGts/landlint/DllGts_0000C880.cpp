//@flags: fpreg
//! DllGts:0x0000C880 sub_DllGts_0000C880
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllGts_000008AC(...);
extern "C" int sub_DllGts_00000A34(...);
extern "C" void sub_DllGts_0000C880(undefined4 param_1,int param_2)
{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = sub_DllGts_000008AC();
    sub_DllGts_00000A34(uVar1,0x8c,0x60001);
    uVar1 = sub_DllGts_000008AC(param_1);
    sub_DllGts_00000A34(uVar1,0x8d,0x60001);
    uVar1 = sub_DllGts_000008AC(param_1);
    sub_DllGts_00000A34(uVar1,0xee,0x60001);
    uVar1 = sub_DllGts_000008AC(param_1);
    sub_DllGts_00000A34(uVar1,0x8e,0x60001);
    uVar1 = sub_DllGts_000008AC(param_1);
    sub_DllGts_00000A34(uVar1,0x8f,0x60001);
    uVar1 = sub_DllGts_000008AC(param_1);
    sub_DllGts_00000A34(uVar1,0x90,0x60003);
    return;
  }
  if (param_2 == 5) {
    uVar1 = sub_DllGts_000008AC();
    sub_DllGts_00000A34(uVar1,0x98,0x60001);
    uVar1 = sub_DllGts_000008AC(param_1);
    sub_DllGts_00000A34(uVar1,0x94,0x60001);
    return;
  }
  return;
}

