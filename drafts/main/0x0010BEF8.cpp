//! 0x0010BEF8 sub_main_0010BEF8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern int data_0010BF44[];
extern int data_0065636E;
extern undefined4 data_0010BE34;
extern "C" undefined4 * sub_main_0010BEF8(undefined4 *param_1,undefined4 param_2)
{
  undefined4 *param_1_c = param_1;
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = data_0010BF44;
  if (*data_0010BF44 != 0) {
    sub_main_0011F074((u32)( 0x685C3A63),0x32,(u32)(&data_0065636E));
  }
  uVar2 = data_0010BE34;
  *piVar1 = (int)param_1_c;
  param_1_c[2] = 0;
  *param_1_c = uVar2;
  param_1_c[1] = param_2;
  *(undefined1 *)(param_1_c + 3) = 0;
  return param_1_c;
}

