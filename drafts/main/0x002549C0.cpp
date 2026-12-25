//! 0x002549C0 sub_main_002549C0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178FC0(...);
extern "C" void sub_main_002048F8(...);
extern "C" void sub_main_00204B60(...);
extern u32 data_005989FC[];
extern undefined4 data_005D66D0;
//! 0x002549C0 sub_main_002549C0
extern "C" void sub_main_002549C0(u8 *param_1)
{
  u8*param_1_c2 = param_1;
  u8*param_1_c = param_1_c2;
  u8 * param_1_t99 = param_1_c;
  u8* param_1_c17 = param_1_t99;
  int *piVar1;
  undefined4 auStack_20[3];
  int *puStack_14;
  
  if ((piVar1 = (int *)**(int **)(param_1_c17 + 0x1d0)) != (int *)*(int *)((param_1_c) + 0x1d0)) do {
    sub_main_00204B60(piVar1 + 2,1);
    sub_main_002048F8(piVar1 + 2,1); piVar1 = (int *)*piVar1; } while (piVar1 != (int *)*(int *)((param_1_c) + 0x1d0));
  auStack_20[1] = *data_005989FC;
  auStack_20[2] = data_005989FC[1];
  puStack_14 = ((int *)"");
  auStack_20[0] = data_005D66D0;
  sub_main_00178FC0(param_1_c17,auStack_20);
  return;
}

