//! 0x00112118 sub_main_00112118
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005A55FC[];
extern u8 data_005DE4AC[];
extern u8 data_005DE524[];
extern u8 data_005DE59C[];
extern u8 data_005DE63C[];
extern u8 data_006173F0[];
extern "C" int sub_main_00133150(undefined4 *);
extern "C" undefined4 sub_main_00112118(undefined4 *param_1,u32 param_2,int param_3,int param_4,int param_5, undefined4 param_6)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  undefined4 uVar9;
  
  iVar7 = ((int)data_006173F0);
  uVar2 = ((undefined4)data_005DE59C);
  iVar1 = ((int)data_006173F0);
  bVar8 = param_2 == 0;
  if (-1 < param_2) {
    bVar8 = *(int *)(((int)data_006173F0) + 0xcc) == param_2;
  }
  if ((bVar8 || (-1 >= param_2 || *(int *)(((int)data_006173F0) + 0xcc) < param_2)) ||
     (iVar4 = *(int *)(((int)data_006173F0) + 200), (*(uint *)(iVar4 + param_2 * 8 + 4) & 1) == 0)) {
    if (param_4 == 1) {
      if (param_1 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        *param_1 = ((undefined4)data_005DE59C);
        param_1[3] = 0;
        param_1[4] = 0;
        param_1[5] = 0;
        param_1[6] = 0xffffffff;
        sub_main_00133150(param_1 + 4);
        *param_1 = ((int)data_005DE524);
        puVar3 = param_1;
      }
      iVar7 = 100;
      *(undefined4 **)(*(int *)(iVar1 + 200) + param_2 * 8) = puVar3;
    }
    else {
      if (param_1 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        *param_1 = ((undefined4)data_005DE59C);
        param_1[3] = 0;
        param_1[4] = 0;
        param_1[5] = 0;
        param_1[6] = 0xffffffff;
        sub_main_00133150(param_1 + 4);
        *param_1 = ((int)data_005DE4AC);
        puVar3 = param_1;
      }
      iVar7 = 0x84;
      *(undefined4 **)(*(int *)(iVar1 + 200) + param_2 * 8) = puVar3;
    }
    param_1 = (undefined4 *)((int)param_1 + iVar7);
    if (param_1 != (undefined4 *)0x0) {
      uVar9 = *(undefined4 *)(*(int *)(iVar1 + 200) + param_2 * 8);
      *param_1 = uVar2;
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[6] = 0xffffffff;
      sub_main_00133150(param_1 + 4);
      *param_1 = ((int)data_005DE63C);
      param_1[7] = uVar9;
    }
    param_1[1] = param_2;
    param_1[2] = 0;
    piVar5 = (int *)(*(int *)(iVar1 + 200) + param_2 * 8);
    iVar4 = *piVar5;
    *(int *)(iVar4 + 4) = param_2;
    *(undefined4 *)(iVar4 + 8) = 0;
    piVar5 = (int *)*piVar5;
    (**(code **)(*piVar5 + 0x50))(piVar5,param_1 + 8,(param_3 - iVar7) + -0x20,param_6);
    piVar5 = *(int **)(*(int *)(iVar1 + 200) + param_2 * 8);
    (**(code **)(*piVar5 + 0x60))(piVar5,param_1);
    puVar3 = (undefined4 *)(*(int *)(iVar1 + 200) + param_2 * 8);
    uVar6 = puVar3[1];
    puVar3[1] = uVar6 | 1;
    if (param_5 != 0) {
      puVar3[1] = uVar6 | 3;
    }
    return *puVar3;
  }
  bVar8 = param_2 == 0;
  if (-1 < param_2) {
    iVar4 = *(int *)(((int)data_006173F0) + 0xcc);
    bVar8 = iVar4 == param_2;
  }
  if ((!bVar8 && (-1 < param_2 && param_2 <= iVar4)) &&
     (puVar3 = (undefined4 *)(*(int *)(((int)data_006173F0) + 200) + param_2 * 8), (puVar3[1] & 1) != 0)) {
    return *puVar3;
  }
  do {
    do {
    } while (*(code **)(iVar7 + 0x6c) == (code *)0x0);
    (**(code **)(iVar7 + 0x6c))(((int)data_005A55FC));
  } while( true );
}

