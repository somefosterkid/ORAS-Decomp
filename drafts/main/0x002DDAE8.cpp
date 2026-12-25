//! 0x002DDAE8 sub_main_002DDAE8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00126244(...);
extern "C" int sub_main_001265A4(...);
extern "C" int sub_main_002DDBE8(...);
extern "C" int sub_main_002DDAE8(s32 unused, int in_r0, int in_r1, int in_r2, undefined4 in_r3)
{
  int iVar1;

  undefined4 uStack_10;
  
  uStack_10 = in_r3;
  sub_main_00126244();
  iVar1 = sub_main_002DDBE8(0x114,0x11,&uStack_10);
  sub_main_001265A4();
  return (iVar1 >> 0x1f) + 1;
}

