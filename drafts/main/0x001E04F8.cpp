//@flags: fpregO2
//! 0x001E04F8 sub_main_001E04F8
#include "types.h"
#include "InlineCopy.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_001E0514[];
extern "C" void sub_main_001E04F8(u8 *param_1,int param_2)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  puVar1 = (undefined4 *)(data_001E0514 + param_2 * 0x18);
  CopyBlockTo<u32, 6>((u32 *) &*(undefined4 *)(param_1 + 0x2c), (const u32 *) &*puVar1);
  return;
}

