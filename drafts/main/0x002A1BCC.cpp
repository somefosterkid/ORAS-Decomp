//@flags: fpreg
//! 0x002A1BCC sub_main_002A1BCC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0018D5DC(...);
extern "C" int sub_main_00205560(...);
extern "C" undefined4 * sub_main_002A1BCC(undefined4 *param_1,u8 *param_2)
{
  undefined4 *param_1_c = param_1;
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  *param_1_c = 0;
  param_1_c[1] = 0;
  param_1_c[2] = 0;
  param_1_c[3] = 0;
  param_1_c[4] = 0;
  param_1_c[5] = 0;
  sub_main_0018D5DC();
  iVar1 = param_1_c[2];
  param_1_c[4] = iVar1;
  param_1_c[2] = iVar1 + 0x70;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)(param_1_c[4] + 4) = param_1_c[4];
  piVar4 = *(int **)(param_2 + 0x10);
  iVar1 = *(int *)param_1_c[4];
  for (piVar3 = (int *)*piVar4; piVar3 != piVar4; piVar3 = (int *)*piVar3) {
    piVar2 = (int *)param_1_c[1];
    if (piVar2 == (int *)0x0) {
      if (param_1_c[2] == param_1_c[3]) {
        sub_main_0018D5DC(param_1_c,0);
      }
      piVar2 = (int *)param_1_c[2];
      ((int * *)param_1_c)[2] = piVar2 + 0x1c;
    }
    else {
      param_1_c[1] = *piVar2;
    }
    if (piVar2 + 2 != (int *)0x0) {
      sub_main_00205560(piVar2 + 2,piVar3 + 2);
    }
    *piVar2 = iVar1;
    piVar2[1] = *(int *)(iVar1 + 4);
    **(int * * *)(iVar1 + 4) = piVar2;
    *(int **)(iVar1 + 4) = piVar2;
    param_1_c[5] = param_1_c[5] + 1;
  }
  return param_1_c;
}

