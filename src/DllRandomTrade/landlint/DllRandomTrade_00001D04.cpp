//! DllRandomTrade:0x00001D04 sub_DllRandomTrade_00001D04
#include "types.h"
#include "proto/sub_DllRandomTrade_00000358.h"
#include "proto/sub_DllRandomTrade_000004B8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllRandomTrade_00000278(...);
extern "C" undefined4 sub_DllRandomTrade_000004B0(...);
extern "C" void sub_DllRandomTrade_00001D04(undefined4 param_1, s32 af_p1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = sub_DllRandomTrade_000004B0(param_1, af_p1);
  uVar2 = sub_DllRandomTrade_00000278(param_1);
  sub_DllRandomTrade_000004B8(uVar2,uVar1);
  uVar1 = sub_DllRandomTrade_00000278(param_1);
  sub_DllRandomTrade_00000358(uVar1,1,0, 1);
  uVar1 = sub_DllRandomTrade_00000278(param_1);
  sub_DllRandomTrade_00000358(uVar1,1,0x2c, 1);
  uVar1 = sub_DllRandomTrade_00000278(param_1);
  sub_DllRandomTrade_00000358(uVar1,1,0x2a, 1);
  return;
}

