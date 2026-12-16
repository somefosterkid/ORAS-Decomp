//! DllGts:0x0000C1CC sub_DllGts_0000C1CC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllGts_000008AC(...);
extern "C" int sub_DllGts_00000A34(...);
extern "C" void sub_DllGts_0000C1CC(undefined4 param_1,int param_2)
{
  undefined4 param_1_c2 = param_1;
  undefined4 param_1_c = param_1_c2;
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = sub_DllGts_000008AC();
    sub_DllGts_00000A34(uVar1,0x1bb,0x60001);
    uVar1 = sub_DllGts_000008AC(param_1_c);
    sub_DllGts_00000A34(uVar1,0x1bc,0x60001);
    uVar1 = sub_DllGts_000008AC(param_1_c);
    sub_DllGts_00000A34(uVar1,0x1bd,0x60001);
    uVar1 = sub_DllGts_000008AC(param_1_c);
    sub_DllGts_00000A34(uVar1,0x1c3,0x60003);
    return;
  }
  if (param_2 != 2) {
    if (param_2 == 1) {
      uVar1 = sub_DllGts_000008AC();
      sub_DllGts_00000A34(uVar1,0x1be,0x60001);
      uVar1 = sub_DllGts_000008AC(param_1_c);
      sub_DllGts_00000A34(uVar1,0x1bf,0x60001);
      uVar1 = sub_DllGts_000008AC(param_1_c);
      sub_DllGts_00000A34(uVar1,0x1c3,0x60003);
      return;
    }
    return;
  }
  uVar1 = sub_DllGts_000008AC();
  sub_DllGts_00000A34(uVar1,0x1c0,0x60001);
  uVar1 = sub_DllGts_000008AC(param_1_c);
  sub_DllGts_00000A34(uVar1,0x1c1,0x60001);
  uVar1 = sub_DllGts_000008AC(param_1_c);
  sub_DllGts_00000A34(uVar1,0x1c2,0x60001);
  uVar1 = sub_DllGts_000008AC(param_1_c);
  sub_DllGts_00000A34(uVar1,0x1c3,0x60003);
  return;
}

