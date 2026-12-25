//! 0x005094E4 sub_main_005094E4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00509258(...);
extern "C" void sub_main_0050DE08(...);
extern "C" void sub_main_0050DE68(...);
extern int data_005098DC[];
extern int data_005098E0[];
extern int data_005098E4;
extern "C" int sub_main_005094E4(uint param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  
  piVar2 = data_005098E0;
  piVar1 = data_005098DC;
  if (data_005098DC[5] == 0) {
    uVar4 = data_005098E0[1] & 0xf;
    iVar5 = 0;
    if (uVar4 != 0) {
      iVar5 = 0x10 - uVar4;
    }
    piVar8 = (int *)(data_005098E0[1] + iVar5);
    data_005098E0[2] = (int)piVar8;
    *piVar8 = (int)(piVar8 + 4);
    iVar6 = 0;
    if (iVar5 != 0) {
      iVar6 = 0x10;
    }
    piVar8[1] = (*piVar2 - iVar6) + -0x10;
    piVar8[4] = 0;
    piVar8[5] = 0;
    *piVar1 = 0;
    piVar1[1] = 0;
    piVar1[2] = 0;
    piVar1[3] = 0;
    piVar1[4] = 0;
    piVar1[5] = piVar8[1] + 0x10;
    sub_main_00509258(&data_005098E4);
  }
  sub_main_0050DE08(&data_005098E4);
  iVar5 = sub_main_00509258();
  if (iVar5 == 0) {
    piVar8 = (int *)piVar2[2];
    if (param_1 < 8) {
      param_1 = 8;
    }
    piVar7 = (int *)0x0;
    uVar4 = 0xfffffff;
    uVar10 = param_1 + 0xf & 0xfffffff0;
    piVar3 = piVar8;
    if (piVar8 != (int *)0x0) {
      do {
        uVar9 = piVar3[1];
        if (((uVar10 <= uVar9) && ((int)uVar9 < (int)uVar4)) &&
           (piVar7 = piVar3, uVar4 = uVar9, uVar9 == uVar10)) break;
        piVar3 = (int *)piVar3[5];
      } while (piVar3 != (int *)0x0);
      if (piVar7 != (int *)0x0) {
        iVar5 = *piVar7;
        if (piVar7[1] - uVar10 < 0x18) {
          if (piVar7 == piVar8) {
            iVar6 = piVar7[5];
            piVar2[2] = iVar6;
            if (iVar6 != 0) {
              *(undefined4 *)(iVar6 + 0x10) = 0;
            }
          }
          else {
            *(int *)(piVar7[4] + 0x14) = piVar7[5];
            if (piVar7[5] != 0) {
              *(int *)(piVar7[5] + 0x10) = piVar7[4];
            }
          }
        }
        else {
          piVar3 = (int *)(iVar5 + uVar10);
          *piVar3 = (int)(piVar3 + 4);
          piVar3[1] = (piVar7[1] - uVar10) + -0x10;
          piVar7[1] = uVar10;
          if (piVar7[4] != 0) {
            *(int **)(piVar7[4] + 0x14) = piVar3;
          }
          if (piVar7[5] != 0) {
            *(int **)(piVar7[5] + 0x10) = piVar3;
          }
          piVar3[5] = piVar7[5];
          piVar3[4] = piVar7[4];
          if (piVar7 == piVar8) {
            piVar2[2] = (int)piVar3;
          }
        }
        piVar1[3] = piVar7[1] + piVar1[3] + 0x10;
        *piVar1 = *piVar1 + 1;
        iVar6 = piVar1[3];
        if (piVar1[3] <= piVar1[4]) {
          iVar6 = piVar1[4];
        }
        piVar1[4] = iVar6;
        sub_main_0050DE68(&data_005098E4);
        return iVar5;
      }
    }
  }
  sub_main_0050DE68(&data_005098E4);
  return 0;
}

