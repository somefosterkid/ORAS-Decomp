//! 0x00500340 sub_main_00500340
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0062AB98[];
extern undefined4 data_00500360;
extern "C" void sub_main_00500340(void)
{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = ((int)data_0062AB98);
  uVar1 = data_00500360;
  *(undefined4 *)(((int)data_0062AB98) + 0x10) = data_00500360;
  *(undefined4 *)(iVar2 + 0x14) = 0;
  *(undefined4 *)(iVar2 + 0x18) = uVar1;
  *(undefined4 *)(iVar2 + 0x1c) = 0;
  *(undefined4 *)(iVar2 + 0x20) = ((int)0x2625A00);
  *(undefined4 *)(iVar2 + 0x1C) = 0;
  return;
}

