//@flags: O2
//! 0x002BD1D4 sub_main_002BD1D4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_0061E0B8[];
extern "C" undefined4 sub_main_002BD1D4(u8 *param_1,uint param_2,uint param_3)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  code *pcVar4;
  
  piVar1 = data_0061E0B8;
  param_1 = param_1 + param_3 * 2;
  uVar3 = (uint)*(ushort *)(param_1 + 4);
  if ((param_3 == 0) || (0x10 < param_3)) {
    return 0;
  }
  piVar2 = (int *)*data_0061E0B8;
  if (*(short *)(piVar2 + 1) != 1) {
    if (uVar3 == 0) {
      if (param_2 != 0) {
        (**(code **)(*piVar2 + 0x4c))(piVar2,param_2);
      }
    }
    else {
      if (param_2 == 0) {
        pcVar4 = *(code **)(*piVar2 + 0x50);
      }
      else {
        if (uVar3 == param_2) goto LAB_002bd080;
        (**(code **)(*piVar2 + 0x50))(piVar2);
        piVar2 = (int *)*piVar1;
        pcVar4 = *(code **)(*piVar2 + 0x4c);
        uVar3 = param_2;
      }
      (*pcVar4)(piVar2,uVar3);
    }
  }
LAB_002bd080:
  *(short *)(param_1 + 4) = (short)param_2;
  return 1;
}

