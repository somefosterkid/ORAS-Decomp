//! 0x00240BF8 sub_main_00240BF8
#include "types.h"
#include "InlineCopy.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D66D0[];
extern undefined4 data_00598C64[];
extern "C" void sub_main_00240BF8(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  puVar1 = data_00598C64;
  *param_1 = ((int)data_005D66D0);
  param_1[3] = 0;
  CopyBlockTo<u32, 2>((u32 *) &param_1[1], (const u32 *) &*puVar1);
  return;
}

