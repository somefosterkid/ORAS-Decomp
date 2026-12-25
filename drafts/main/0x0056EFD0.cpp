//@flags: fpreg
//! 0x0056EFD0 sub_main_0056EFD0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_main_00184910(u32 size);
extern "C" int * sub_main_0056EFD0(int *param_1,int *param_2)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4; int *iVar4_p;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  
  if (param_1 != param_2) {
    puVar5 = (undefined4 *)param_1[4];
    puVar7 = (undefined4 *)param_2[4];
    puVar6 = (undefined4 *)*puVar7;
    for (piVar2 = (int *)*puVar5; (undefined4 *)piVar2 != puVar5 && puVar6 != puVar7; piVar2 = (int *)*piVar2) {
      piVar2[2] = puVar6[2];
      puVar6 = (undefined4 *)*puVar6;
    }
    if (!(puVar6 == puVar7)) {
      do {
        piVar2 = (int *)param_1[1];
        if (piVar2 == (int *)0x0) {
          if (param_1[2] == param_1[3]) {
            if (*param_1 == 0) {
              uVar8 = 0x20;
            }
            else {
              uVar3 = *(uint *)(*param_1 + 4);
              uVar8 = uVar3 + (uVar3 >> 1) + (uVar3 >> 3);
              if (uVar8 < uVar3 + 0x20) {
                uVar8 = uVar3 + 0x20;
              }
            }
            piVar2 = (int *)sub_main_00184910(0xc);
            iVar4_p = sub_main_00184910(uVar8 * 0xc);
            ((int * *)piVar2)[2] = iVar4_p;
            *piVar2 = *param_1;
            piVar2[1] = uVar8;
            *param_1 = (int)piVar2;
            iVar4 = piVar2[2];
            param_1[2] = iVar4;
            param_1[3] = iVar4 + uVar8 * 0xc;
          }
          piVar2 = (int *)param_1[2];
          param_1[2] = (int)(piVar2 + 3);
        }
        else {
          param_1[1] = *piVar2;
        }
        if (piVar2 + 2 != (int *)0x0) {
          piVar2[2] = puVar6[2];
        }
        *piVar2 = (int)puVar5;
        piVar2[1] = puVar5[1];
        *(int **)puVar5[1] = piVar2;
        ((int * *)puVar5)[1] = piVar2;
        param_1[5] = param_1[5] + 1;
        puVar6 = (undefined4 *)*puVar6;
      } while (puVar6 != puVar7);
    }
    else {
      while (piVar1 = piVar2, (undefined4 *)piVar1 != puVar5) {
        piVar2 = (int *)param_1[4];
        if (piVar1 != (int *)param_1[4]) {
          piVar2 = (int *)*piVar1;
          *(int *)piVar1[1] = *piVar1;
          *(int *)(*piVar1 + 4) = piVar1[1];
          param_1[5] = param_1[5] + -1;
          *piVar1 = param_1[1];
          param_1[1] = (int)piVar1;
        }
      }
    }
  }
  return param_1;
}

