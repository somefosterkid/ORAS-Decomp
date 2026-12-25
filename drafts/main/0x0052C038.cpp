//@flags: fpregO2
//! 0x0052C038 sub_main_0052C038
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_main_00184910(int param_1);
extern "C" int sub_main_0052B818(...);
extern u8 data_005DAC48[];
extern "C" void sub_main_0017363C(...);
extern "C" void sub_main_0052C038(u8 *param_1,int *param_2)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5; int *iVar5_p;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int aiStack_40 [3];
  uint auStack_34 [6];
  
  piVar6 = (int *)param_2[4];
  piVar1 = (int *)*piVar6;
  while (piVar3 = piVar1, piVar3 != piVar6) {
    piVar1 = (int *)param_2[4];
    if (piVar3 != (int *)param_2[4]) {
      piVar1 = (int *)*piVar3;
      *(int *)piVar3[1] = *piVar3;
      *(int *)(*piVar3 + 4) = piVar3[1];
      param_2[5] = param_2[5] + -1;
      *piVar3 = param_2[1];
      param_2[1] = (int)piVar3;
    }
  }
  iVar2 = sub_main_0052B818(param_1,auStack_34);
  if (iVar2 != 0) {
    uVar7 = 0;
    while ((uVar7 < auStack_34[0] && (*(char *)(param_1 + 4) == '\0'))) {
      sub_main_0052B818(param_1,aiStack_40);
      if (*(char *)(param_1 + 4) != '\0') {
        piVar6 = (int *)param_2[4];
        piVar1 = (int *)*piVar6;
        while (piVar3 = piVar1, piVar3 != piVar6) {
          piVar1 = (int *)param_2[4];
          if (piVar3 != (int *)param_2[4]) {
            piVar1 = (int *)*piVar3;
            *(int *)piVar3[1] = *piVar3;
            *(int *)(*piVar3 + 4) = piVar3[1];
            param_2[5] = param_2[5] + -1;
            *piVar3 = param_2[1];
            param_2[1] = (int)piVar3;
          }
        }
        return;
      }
      piVar1 = (int *)param_2[1];
      iVar8 = param_2[4];
      iVar2 = aiStack_40[0];
      if (piVar1 == (int *)0x0) {
        if (param_2[2] == param_2[3]) {
          if (*param_2 == 0) {
            uVar9 = 0x20;
          }
          else {
            uVar4 = *(uint *)(*param_2 + 4);
            uVar9 = uVar4 + (uVar4 >> 1) + (uVar4 >> 3);
            if (uVar9 < uVar4 + 0x20) {
              uVar9 = uVar4 + 0x20;
            }
          }
          piVar1 = (int *)sub_main_00184910(0xc);
          iVar5_p = sub_main_00184910(uVar9 * 0xc);
          ((int * *)piVar1)[2] = iVar5_p;
          *piVar1 = *param_2;
          piVar1[1] = uVar9;
          *param_2 = (int)piVar1;
          iVar5 = piVar1[2];
          param_2[2] = iVar5;
          param_2[3] = iVar5 + uVar9 * 0xc;
        }
        piVar1 = (int *)param_2[2];
        param_2[2] = (int)(piVar1 + 3);
      }
      uVar7 = uVar7 + 1;
      if (piVar1 + 2 != (int *)0x0) {
        piVar1[2] = iVar2;
      }
      *piVar1 = iVar8;
      piVar1[1] = *(int *)(iVar8 + 4);
      **(int * * *)(iVar8 + 4) = piVar1;
      *(int **)(iVar8 + 4) = piVar1;
      param_2[5] = param_2[5] + 1;
    }
  }
  return;
}

