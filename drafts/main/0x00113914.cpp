//! 0x00113914 sub_main_00113914
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0011F074(...);
extern int data_0062F7E0[];
extern "C" undefined4 * sub_main_00113914(undefined4 *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = data_0062F7E0;
  if (*data_0062F7E0 != 0) {
    sub_main_0011F074( 0x685C3A63,0x32,((int *)"..."));
  }
  uVar2 = ((undefined4)0xE240400C);
  *piVar1 = (int)param_1;
  param_1[1] = 0;
  *param_1 = uVar2;
  return param_1;
}

