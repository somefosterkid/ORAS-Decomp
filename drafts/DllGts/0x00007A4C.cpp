//! DllGts:0x00007A4C sub_DllGts_00007A4C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllGts_0000F178(int);
extern undefined4 data_00007C2C[];
extern "C" void sub_DllGts_00007A4C(void)
{
  undefined4 *puVar1;
  int ua_r4;
  undefined1 ua_r5;
  
  sub_DllGts_0000F178(*(undefined4 *)(ua_r4 + 0x20));
  puVar1 = data_00007C2C;
  *(undefined4 *)(ua_r4 + 0x14) = *data_00007C2C;
  *(undefined4 *)(ua_r4 + 0x18) = puVar1[1];
  *(undefined1 *)(ua_r4 + 0x3d) = ua_r5;
  return;
}

