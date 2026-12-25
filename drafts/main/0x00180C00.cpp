//@flags: O2
//! 0x00180C00 sub_main_00180C00
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00179D5C(...);
extern "C" int *sub_main_0017A868(int*, u8*, u8 *);
extern "C" void sub_main_00182BE0(u8 *, int, float);
extern "C" int sub_main_00187054(float);
extern "C" void sub_main_00187D6C(u8*, int);
extern int data_00187E5C;
//! 0x00180C00 sub_main_00180C00
extern "C" undefined4 sub_main_00180C00(s32 unused, u8 *param_1, int param_2, u8 *param_3)
{
  int k65 = 0x58;
  u16 k88 = k65;
  u8*param_1_c = param_1;
  int *piVar1;
  u8 *iVar2;
  
  u8 *iVar2_s14 = iVar2 + 0x14;
  iVar2 = param_1_c + param_2 * 0x10;
  int k94 = 0x14;
  if (*(int *)(iVar2 + 0x20) < *(int *)(iVar2_s14 + 0x8)) {
    int param_2_t86 = param_2;
    sub_main_00187D6C(param_1_c,param_2_t86);
  }
  sub_main_00182BE0(iVar2 + k94, 0, 1.0f);
  sub_main_00187054(1.0f);
  param_1_c  += param_2 * 0xc;
  piVar1 = (int *)(param_1_c + 0x54);
  if (*piVar1 == 0) {
    sub_main_00179D5C((int)param_2,data_00187E5C,param_2);
  }
  int * piVar1_t37 = piVar1;
  int* a_56 = piVar1_t37;
  sub_main_0017A868(a_56,param_1_c + k88,param_3 + 4);
  return 1;
}

