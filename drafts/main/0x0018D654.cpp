//@flags: O2
//! 0x0018D654 sub_main_0018D654
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D6608[];
extern "C" int * sub_main_00184910(u32 size);
extern "C" int * sub_main_0018D654(int *param_1,int *param_2)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4; int *iVar4_p;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  
  if (param_1 != param_2) {
    puVar6 = (undefined4 *)param_1[4];
    puVar8 = (undefined4 *)param_2[4];
    puVar7 = (undefined4 *)*puVar8;
    for (piVar5 = (int *)*puVar6; iVar2 = ((int)data_005D6608), (undefined4 *)piVar5 != puVar6 && puVar7 != puVar8;
        piVar5 = (int *)*piVar5) {
      piVar5[3] = puVar7[3];
      piVar5[4] = puVar7[4];
      piVar5[5] = puVar7[5];
      puVar7 = (undefined4 *)*puVar7;
    }
    if (puVar7 == puVar8) {
      while (piVar1 = piVar5, (undefined4 *)piVar1 != puVar6) {
        piVar5 = (int *)param_1[4];
        if (piVar1 != (int *)param_1[4]) {
          piVar5 = (int *)*piVar1;
          *(int **)piVar1[1] = piVar5;
          *(int *)(*piVar1 + 4) = piVar1[1];
          param_1[5] = param_1[5] + -1;
          (**(code **)piVar1[2])(piVar1 + 2);
          *piVar1 = param_1[1];
          param_1[1] = (int)piVar1;
        }
      }
    }
    else {
      do {
        piVar5 = (int *)param_1[1];
        if (!(piVar5 == (int *)0x0)) {
          param_1[1] = *piVar5;
        }
        else {
          if (param_1[2] == param_1[3]) {
            if (*param_1 == 0) {
              uVar9 = 0x20;
            }
            else {
              uVar3 = *(uint *)(*param_1 + 4);
              uVar9 = uVar3 + (uVar3 >> 1) + (uVar3 >> 3);
              if (uVar9 < uVar3 + 0x20) {
                uVar9 = uVar3 + 0x20;
              }
            }
            piVar5 = (int *)sub_main_00184910(0xc);
            iVar4_p = sub_main_00184910(uVar9 * 0x18);
            ((int * *)piVar5)[2] = iVar4_p;
            *piVar5 = *param_1;
            piVar5[1] = uVar9;
            *param_1 = (int)piVar5;
            iVar4 = piVar5[2];
            param_1[2] = iVar4;
            param_1[3] = iVar4 + uVar9 * 0x18;
          }
          piVar5 = (int *)param_1[2];
          param_1[2] = (int)(piVar5 + 6);
        }
        if (piVar5 + 2 != (int *)0x0) {
          piVar5[2] = iVar2;
          piVar5[3] = puVar7[3];
          piVar5[4] = puVar7[4];
          piVar5[5] = puVar7[5];
        }
        *piVar5 = (int)puVar6;
        piVar5[1] = puVar6[1];
        *(int **)puVar6[1] = piVar5;
        ((int * *)puVar6)[1] = piVar5;
        param_1[5] = param_1[5] + 1;
        puVar7 = (undefined4 *)*puVar7;
      } while (puVar7 != puVar8);
    }
  }
  return param_1;
}

