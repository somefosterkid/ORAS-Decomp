//! 0x00106F78 sub_main_00106F78
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0011F074(int, int);
extern int data_0062F7CC[];
extern "C" undefined4 * sub_main_00106F78(undefined4 *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = data_0062F7CC;
  if (*data_0062F7CC != 0) {
    sub_main_0011F074(0,0);
  }
  *piVar1 = (int)param_1;
  uVar2 = ((undefined4)0xE3A02000);
  *param_1 = uVar2;
  return param_1;
}

