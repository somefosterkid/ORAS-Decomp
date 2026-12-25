//! DllGts:0x00007C08 sub_DllGts_00007C08
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000003DC(int, int, int, s32);
extern "C" void sub_DllGts_00007C08(void)
{
  int ua_r4;
  undefined1 ua_r5;
  
  sub_DllGts_000003DC(0x60003,0,0xffffffff, 0);
  *(undefined1 *)(ua_r4 + 0x3d) = ua_r5;
  return;
}

