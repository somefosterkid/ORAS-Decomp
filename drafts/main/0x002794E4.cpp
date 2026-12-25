//! 0x002794E4 sub_main_002794E4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern int data_005DAC48;
//! 0x002794E4 sub_main_002794E4
extern "C" undefined4 sub_main_002794E4(u8 *param_1,int param_2)
{
  int *piVar1;
  int *piVar3;
  undefined4 auStack_18 [3];
  s16 param_2_c = param_2;
  int *piVar2;
  
  { u8 *sb0 ; sub_main_001736A0(auStack_18,param_1 + 4); sb0 = 0x34 + param_1;
  piVar2 = *(int **)(sb0 + 0x10);
  piVar3 = (int *)*piVar2;
  if (piVar1 = piVar3, piVar1 != piVar2) do {
    piVar3 = (int *)*piVar1;
    if ((piVar1[2] == param_2_c) && (piVar1 != (int *)*(int *)(sb0 + 0x10))) {
      *(int **)piVar1[1] = piVar3;
      *(int *)(*piVar1 + 4) = piVar1[1];
      *(int *)(sb0 + 0x14) = *(int *)(sb0 + 0x14) + -1;
      *piVar1 = *(undefined4 *)(sb0 + 0x4);
      *(int **)(sb0 + 0x4) = piVar1;
    }
  } while (piVar1 = piVar3, piVar1 != piVar2); }
  int* p_data_005DAC4812 = &data_005DAC48;
  auStack_18[0] = (*p_data_005DAC4812);
  sub_main_0017363C(auStack_18);
  return 1;
}

