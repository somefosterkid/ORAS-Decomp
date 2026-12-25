//! 0x0053492C sub_main_0053492C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern uint data_00612584[];
extern "C" void sub_main_002A1E88();
extern "C" int sub_main_0010018C(...);
extern "C" int * sub_main_00184910(int param_1);
extern "C" undefined4 *sub_main_0020489C(int);
extern "C" void sub_main_0053492C(u8 *param_1)
{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3; int *uVar3_p;
  int *piVar4;
  int iVar5; int *iVar5_p;
  int *piVar6;
  uint uVar7;
  int iVar8; int *iVar8_p;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  
  puVar1 = data_00612584;
  if ((*data_00612584 == 0xffffffff) &&
     (puVar2 = (undefined4 *)sub_main_0020489C(0xfffffff0), puVar2 != (undefined4 *)0x0)) {
    *puVar2 = 0x18;
    puVar2[1] = 0xffffffff;
    sub_main_0010018C(puVar2 + 2,((int)&sub_main_002A1E88),0x18,0xffffffff);
  }
  uVar3_p = sub_main_00184910(*puVar1 * 0x18);
  uVar12 = 0;
  *(int * *)(param_1 + 8) = uVar3_p;
  if (*puVar1 != 0) {
    do {
      piVar9 = (int *)(*(int *)(param_1 + 8) + uVar12 * 0x18);
      if (piVar9 != (int *)0x0) {
        *piVar9 = 0;
        piVar9[1] = 0;
        piVar9[2] = 0;
        piVar9[3] = 0;
        piVar9[4] = 0;
        piVar9[5] = 0;
        piVar4 = (int *)sub_main_00184910(0xc);
        iVar5_p = sub_main_00184910(0x180);
        ((int * *)piVar4)[2] = iVar5_p;
        *piVar4 = *piVar9;
        piVar4[1] = 0x20;
        *piVar9 = (int)piVar4;
        iVar5 = piVar4[2];
        piVar9[2] = iVar5;
        piVar9[3] = iVar5 + 0x180;
        piVar9[4] = iVar5;
        piVar9[2] = iVar5 + 0xc;
        *(int *)iVar5 = iVar5;
        *(int *)(piVar9[4] + 4) = piVar9[4];
        iVar5 = *(int *)piVar9[4];
        piVar10 = *(int **)(param_1 + 0x34);
        for (piVar4 = (int *)*piVar10; piVar4 != piVar10; piVar4 = (int *)*piVar4) {
          piVar6 = (int *)piVar9[1];
          if (piVar6 == (int *)0x0) {
            if (piVar9[2] == piVar9[3]) {
              if (*piVar9 == 0) {
                uVar11 = 0x20;
              }
              else {
                uVar7 = *(uint *)(*piVar9 + 4);
                uVar11 = uVar7 + (uVar7 >> 1) + (uVar7 >> 3);
                if (uVar11 < uVar7 + 0x20) {
                  uVar11 = uVar7 + 0x20;
                }
              }
              piVar6 = (int *)sub_main_00184910(0xc);
              iVar8_p = sub_main_00184910(uVar11 * 0xc);
              ((int * *)piVar6)[2] = iVar8_p;
              *piVar6 = *piVar9;
              piVar6[1] = uVar11;
              *piVar9 = (int)piVar6;
              iVar8 = piVar6[2];
              piVar9[2] = iVar8;
              piVar9[3] = iVar8 + uVar11 * 0xc;
            }
            piVar6 = (int *)piVar9[2];
            piVar9[2] = (int)(piVar6 + 3);
          }
          else {
            piVar9[1] = *piVar6;
          }
          if (piVar6 + 2 != (int *)0x0) {
            piVar6[2] = piVar4[2];
          }
          *piVar6 = iVar5;
          piVar6[1] = *(int *)(iVar5 + 4);
          **(int * * *)(iVar5 + 4) = piVar6;
          *(int **)(iVar5 + 4) = piVar6;
          piVar9[5] = piVar9[5] + 1;
        }
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < *data_00612584);
  }
  return;
}

