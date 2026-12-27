//@flags: O2
//! 0x00388D58 sub_main_00388D58
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int * data_006172DC;
//! 0x00388D58 sub_main_00388D58
extern "C" void sub_main_00388D58(int *param_1, int param_2, int param_3, float in_s0)
{
  int param_3_c7;
  int iVar4;
  int *piVar2;
  int *piVar3;
  int iVar5;

  
  piVar2 = (int *)(**(code **)( * ( u8 * * ) param_1 + 0x24))(param_1);
  int *piVar1;
    int** p_data_006172DC70 = &data_006172DC;
    piVar1 = (int *)&(*p_data_006172DC70);
  int kHeld0 = 0;
  if (piVar2 != 0) {
    piVar3 = (int *)(**(code **)(*piVar2 + 8))(piVar2);
    do {
      if (piVar3 == piVar1) goto LAB_00388b24;
      piVar3 = (int *)*piVar3;
    } while (piVar3 != 0);
  }
  piVar2 = (int *)kHeld0;
LAB_00388b24:
  iVar5 = *(int *)(*(int *)(piVar2[0x59] + param_2 * 4) + 0x38);
  
  int k59 = 0x16c;
  
  param_3_c7 = param_3;
  
  iVar4 = param_3_c7 * 0x58 + k59 + iVar5;
  if (*(float *)(iVar4 + 0x18) != in_s0) {
    *(float *)(iVar4 + 0x18) = in_s0;
    *(undefined1 *)(iVar4 + 0x24) = 1;
  }
  *(undefined4 *)(iVar5 + 0x2a8) = kHeld0;
  return;
}

