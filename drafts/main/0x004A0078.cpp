//! 0x004A0078 sub_main_004A0078
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_0012EF50PvPKv(...);
extern "C" void sub_main_004A0078(void)
{
  int ua_r4;
  undefined4 ua_r5;
  undefined4 ua_r10;
  
  _Z12sub_0012EF50PvPKv();
  *(undefined4 *)(*(int *)(ua_r4 + 4) + 0x1c) = ua_r5;
  *(undefined4 *)(*(int *)(ua_r4 + 4) + 0x20) = ua_r10;
  return;
}

