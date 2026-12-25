//! 0x00127950 sub_main_00127950
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DC290[];
extern u8 data_005DC67C[];
extern "C" int * sub_main_001364F0(undefined4 *param_1);
extern "C" void sub_main_00127950(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = ((int)data_005DC67C);
  param_1[1] = 0;
  param_1[2] = 0;
  piVar2 = (int *)sub_main_001364F0(param_1 + 3);
  iVar1 = ((int)data_005DC290);
  piVar2[0x83] = 0;
  *piVar2 = iVar1 + 0x20;
  piVar2[-3] = iVar1;
  piVar2[0x84] = 0;
  return;
}

