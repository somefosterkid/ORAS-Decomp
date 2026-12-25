//@flags: O2
//! 0x0052C210 sub_main_0052C210
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001784F0(...);
extern "C" int * sub_main_00184910(int param_1);
extern "C" int sub_main_00205560(...);
extern "C" undefined4 * sub_main_00205618(...);
extern "C" undefined4 sub_main_002517F8(...);
extern "C" int sub_main_0052B818(...);
extern "C" void sub_main_0052C210(u8 *param_1,int *param_2)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4; int *iVar4_p;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  undefined1 auStack_88 [104];
  uint uStack_20;
  
  piVar6 = (int *)param_2[4];
  piVar8 = (int *)*piVar6;
  while (piVar1 = piVar8, piVar1 != piVar6) {
    piVar8 = (int *)param_2[4];
    if (piVar1 != (int *)param_2[4]) {
      piVar8 = (int *)*piVar1;
      *(int **)piVar1[1] = piVar8;
      *(int *)(*piVar1 + 4) = piVar1[1];
      param_2[5] = param_2[5] + -1;
      (**(code **)piVar1[2])(piVar1 + 2);
      *piVar1 = param_2[1];
      param_2[1] = (int)piVar1;
    }
  }
  iVar2 = sub_main_0052B818(param_1,&uStack_20);
  if (iVar2 != 0) {
    for (uVar5 = 0; uVar5 < uStack_20; uVar5 = uVar5 + 1) {
      if (*(char *)(param_1 + 4) != '\0') {
        return;
      }
      sub_main_001784F0(auStack_88);
      sub_main_002517F8(param_1,auStack_88);
      if (*(char *)(param_1 + 4) != '\0') {
        piVar6 = (int *)param_2[4];
        piVar8 = (int *)*piVar6;
        while (piVar1 = piVar8, piVar1 != piVar6) {
          piVar8 = (int *)param_2[4];
          if (piVar1 != (int *)param_2[4]) {
            piVar8 = (int *)*piVar1;
            *(int **)piVar1[1] = piVar8;
            *(int *)(*piVar1 + 4) = piVar1[1];
            param_2[5] = param_2[5] + -1;
            (**(code **)piVar1[2])(piVar1 + 2);
            *piVar1 = param_2[1];
            param_2[1] = (int)piVar1;
          }
        }
        sub_main_00205618(auStack_88);
        return;
      }
      piVar8 = (int *)param_2[1];
      iVar2 = param_2[4];
      if (!(piVar8 == (int *)0x0)) {
        param_2[1] = *piVar8;
      }
      else {
        if (param_2[2] == param_2[3]) {
          if (*param_2 == 0) {
            uVar7 = 0x20;
          }
          else {
            uVar3 = *(uint *)(*param_2 + 4);
            uVar7 = uVar3 + (uVar3 >> 1) + (uVar3 >> 3);
            if (uVar7 < uVar3 + 0x20) {
              uVar7 = uVar3 + 0x20;
            }
          }
          piVar8 = (int *)sub_main_00184910(0xc);
          iVar4_p = sub_main_00184910(uVar7 * 0x70);
          ((int * *)piVar8)[2] = iVar4_p;
          *piVar8 = *param_2;
          piVar8[1] = uVar7;
          *param_2 = (int)piVar8;
          iVar4 = piVar8[2];
          param_2[2] = iVar4;
          param_2[3] = iVar4 + uVar7 * 0x70;
        }
        piVar8 = (int *)param_2[2];
        param_2[2] = (int)(piVar8 + 0x1c);
      }
      if (piVar8 + 2 != (int *)0x0) {
        sub_main_00205560(piVar8 + 2,auStack_88);
      }
      *piVar8 = iVar2;
      piVar8[1] = *(int *)(iVar2 + 4);
      **(int * * *)(iVar2 + 4) = piVar8;
      *(int **)(iVar2 + 4) = piVar8;
      param_2[5] = param_2[5] + 1;
      sub_main_00205618(auStack_88);
    }
  }
  return;
}

