//! 0x00464794 sub_main_00464794
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 *sub_main_003016E0(int *, int);
//! 0x00464794 sub_main_00464794
extern "C" void sub_main_00464794(int *param_1)
{
  int*param_1_c2 = param_1;
  int* param_1_c87 = param_1_c2;
  int *param_1_c = param_1_c87;
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1_c + 0x10))(param_1_c);
  undefined4 a_72 = uVar1;
  undefined4 a_41 = a_72;
  sub_main_003016E0(param_1_c + 1,a_41);
  param_1_c[0x81] = 0;
  param_1_c[0x82] = 0;
  *(ushort *)(param_1_c + 0x6a) = *(ushort *)(param_1_c + 0x6a) | 0xc;
  param_1_c[0x84] = -1;
  param_1_c[0x85] = -1;
  return;
}

