//! 0x00431338 sub_main_00431338
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0011F074(...);
extern int * data_004311B0;
extern int data_00682E6E;
extern undefined4 data_005DFFE4;
extern undefined4 data_005E014C;
extern "C" undefined4 * sub_main_00431338(undefined4 *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = data_004311B0;
  if (*data_004311B0 != 0) {
    sub_main_0011F074(&data_00682E6E,0x32, 0x6F74656C);
  }
  uVar2 = data_005DFFE4;
  *piVar1 = (int)param_1;
  *param_1 = uVar2;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  uVar2 = data_005E014C;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = uVar2;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  return param_1;
}

