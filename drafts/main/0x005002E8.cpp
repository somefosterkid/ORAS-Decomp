//! 0x005002E8 sub_main_005002E8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern undefined4 * data_005DB254;
extern int data_00100000;
extern int data_002CD25C;
extern "C" undefined8 sub_main_005002E8(void)
{
  undefined4 *puVar1;
  
  puVar1 = data_005DB254;
  *data_005DB254 = data_00100000;
  *(undefined1 *)(puVar1 + 1) = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  *(undefined1 *)(puVar1 + 6) = 0;
  puVar1[7] = 0;
  *(undefined1 *)(puVar1 + 8) = 0;
  puVar1[10] = 0;
  puVar1[0xb] = 0;
  return ((ulonglong)(data_002CD25C) << 32 | (ulonglong)(u32)(puVar1));
}

