//@flags: O2
//! DllSkyTrip:0x00001750 sub_DllSkyTrip_00001750
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 *sub_DllSkyTrip_00000190(int, int);
extern "C" void sub_DllSkyTrip_00001750(u8 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)sub_DllSkyTrip_00000190(0x60,*(undefined4 *)(param_1 + 0x8c));
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    *puVar1 = 0xdf50;
    puVar1[0x14] = 0;
    puVar1[0x16] = 0x3a03126f;
    puVar1[0x17] = 0;
  }
  return;
}

