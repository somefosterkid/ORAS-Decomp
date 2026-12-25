//! 0x0050930C sub_main_0050930C
#include "types.h"
#include "nn/nex/RecursiveMutex.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00509258(void);
extern "C" void sub_main_0050DE08(...);
extern "C" void sub_main_0050DE68(int *);
extern int * data_0062C49C;
extern int data_00696804;
extern int data_00696808;
extern int data_0069680C;
extern "C" void sub_main_0050930C(int *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  bool bVar8;
  
  sub_main_0050DE08((nn::nex::RecursiveMutex *)0x696818);
  iVar2 = sub_main_00509258();
  piVar3 = data_0062C49C;
  if ((iVar2 != 0) || (param_1 == (int *)0x0)) {
    sub_main_0050DE68((int *)0x696818);
    return;
  }
  if (((((uint)param_1 & 0xf) != 0) || (piVar5 = param_1 + -4, (int *)param_1[-4] != param_1)) ||
     ((param_1[-3] & 0xfU) != 0)) {
LAB_005091f4:
    data_00696808 = data_00696808 + 1;
    sub_main_0050DE68((int *)0x696818);
    return;
  }
  data_0069680C = (data_0069680C - param_1[-3]) + -0x10;
  piVar1 = data_0062C49C;
  piVar6 = (int *)0x0;
  if (data_0062C49C != (int *)0x0) {
    do {
      piVar7 = piVar1;
      if (piVar5 < piVar7) {
        if (piVar7[4] != 0) {
          *(int **)(piVar7[4] + 0x14) = piVar5;
        }
        *param_1 = piVar7[4];
        param_1[1] = (int)piVar7;
        piVar7[4] = (int)piVar5;
        if (piVar3 == piVar7) {
          data_0062C49C = piVar5;
        }
        bVar8 = piVar7 != (int *)0x0;
        piVar7 = piVar6;
        if (bVar8) goto LAB_0050921c;
        break;
      }
      piVar1 = (int *)piVar7[5];
      piVar6 = piVar7;
    } while ((int *)piVar7[5] != (int *)0x0);
    if (data_0062C49C != (int *)0x0) {
      if (piVar7 == (int *)0x0) goto LAB_005091f4;
      param_1[1] = piVar7[5];
      piVar7[5] = (int)piVar5;
      *param_1 = (int)piVar7;
      goto LAB_0050921c;
    }
  }
  data_0062C49C = piVar5;
  param_1[1] = 0;
  *param_1 = 0;
LAB_0050921c:
  if (*piVar5 + param_1[-3] == param_1[1]) {
    do {
      iVar2 = param_1[1];
      if (*(int *)(iVar2 + 0x14) != 0) {
        *(int **)(*(int *)(iVar2 + 0x14) + 0x10) = piVar5;
      }
      iVar4 = *(int *)(iVar2 + 0x14);
      param_1[1] = iVar4;
      iVar2 = *(int *)(iVar2 + 4) + param_1[-3] + 0x10;
      param_1[-3] = iVar2;
    } while (iVar2 + *piVar5 == iVar4);
  }
  while ((piVar3 = (int *)piVar5[4], piVar3 != (int *)0x0 &&
         ((int *)(*piVar3 + piVar3[1]) == piVar5))) {
    iVar2 = piVar5[5];
    piVar3[5] = iVar2;
    if (piVar5[5] != 0) {
      *(int **)(iVar2 + 0x10) = piVar3;
    }
    piVar3[1] = piVar3[1] + piVar5[1] + 0x10;
    piVar5 = piVar3;
  }
  data_00696804 = data_00696804 + 1;
  sub_main_0050DE68((int *)0x696818);
  return;
}

