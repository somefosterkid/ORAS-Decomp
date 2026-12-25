//! 0x00330080 sub_main_00330080
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _ZdlPv(...);
extern "C" int sub_main_0012403C(byte *);
//! 0x00330080 sub_main_00330080
extern "C" void sub_main_00330080(void)
{
  uint *ua_r5;
  uint ua_r6;
  
  sub_main_0012403C((byte *)(*ua_r5 & 0xfffffffe));
  uint ua_r6_t32 = ua_r6;
  *ua_r5 = ua_r6_t32;
  _ZdlPv();
  return;
}

