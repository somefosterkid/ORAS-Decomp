//@flags: fpregO2
//! 0x0050347C sub_main_0050347C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_0050347C(int *param_1,int param_2,undefined4 *param_3,undefined4 param_4)
{
  int *param_1_c = param_1;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;
  
  iVar1 = *param_1_c;
  iVar5 = param_1_c[0x1b];
  pcVar4 = *(code **)(iVar1 + param_2 * *(short *)(iVar1 + 10) + *(int *)(iVar1 + 0x24));
  if (iVar5 != 0) {
    piVar2 = (int *)(param_1_c[1] + param_1_c[6] + -4);
    if ((param_1_c[0xc] & 0x800U) != 0) {
      piVar2 = (int *)(param_1_c[1] + param_1_c[6] + -8);
    }
    if (*piVar2 == param_2) {
      *piVar2 = (int)pcVar4;
      piVar2[-1] = iVar5;
    }
  }
  param_1_c[0x15] = 0;
  uVar3 = (*pcVar4)(param_1_c,param_4);
  *param_3 = uVar3;
  return param_1_c[0x15];
}

