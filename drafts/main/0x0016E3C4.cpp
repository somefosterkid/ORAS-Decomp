//! 0x0016E3C4 sub_main_0016E3C4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int *data_00616D88;
extern "C" void sub_main_0016E3C4(int param_1,int *param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  
  iVar2 = ((int)0x101);
  piVar1 = data_00616D88;
  pcVar5 = (code *)*data_00616D88;
  if (param_1 == ((int)0x2010000)) goto LAB_0016e4d0;
  if (param_1 < ((int)0x2010000)) {
    param_1 = param_1 + ((int)0x101) * -0x10000;
    if (param_1 == 0) {
      if ((param_2[1] == 0) || (pcVar5 == (code *)0x0)) goto LAB_0016e4d0;
    }
    else {
      if (param_1 != 0x10000 && param_1 != 0x20000) goto LAB_0016e4d0;
      if (*param_2 != 0 && pcVar5 != (code *)0x0) {
        (*pcVar5)(param_2[0xf],((int)0x101),param_2[0x10]);
      }
      if (param_2[1] != 0) {
        pcVar5 = (code *)*piVar1;
      }
      if (param_2[1] == 0 || pcVar5 == (code *)0x0) goto LAB_0016e4d0;
    }
    iVar4 = param_2[0x10];
    iVar3 = 0x10000;
  }
  else {
    if ((param_1 - ((int)0x2010000) != 0x10000 && param_1 - ((int)0x2010000) != 0x20000) ||
       (*param_2 == 0 || pcVar5 == (code *)0x0)) goto LAB_0016e4d0;
    iVar3 = param_2[0xf];
    iVar4 = param_2[0x10];
  }
  (*pcVar5)(iVar3,iVar2,iVar4);
LAB_0016e4d0:
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  return;
}

