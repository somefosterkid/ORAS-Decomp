//! 0x0057286C sub_main_0057286C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(...);
extern "C" undefined4 * sub_main_00184910(int param_1);
extern "C" void sub_main_002A1014(...);
extern "C" void sub_main_002A1120(...);
extern "C" void sub_main_00300C70(...);
extern int data_00599CF0;
extern undefined4 data_005DA780;
extern "C" void sub_main_0057286C(int *param_1,uint param_2)
{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  
  if (0xfffffff < param_2) {
    sub_main_00300C70(8,&data_00599CF0,&data_00599CF0,param_2,0xfffffff);
  }
  if ((uint)(param_1[2] - *param_1 >> 4) < param_2) {
    uVar1 = param_1[1] - *param_1 >> 4;
    uVar8 = uVar1 + (uVar1 >> 1) + (uVar1 >> 3);
    if (uVar8 < uVar1 + 0x20) {
      uVar8 = uVar1 + 0x20;
    }
    if (uVar8 <= param_2) {
      uVar8 = param_2;
    }
    puVar3 = (undefined4 *)sub_main_00184910(uVar8 << 4);
    uVar2 = data_005DA780;
    iVar7 = param_1[1];
    puVar5 = puVar3;
    for (iVar4 = *param_1; iVar4 != iVar7; iVar4 = iVar4 + 0x10) {
      if (puVar5 != (undefined4 *)0x0) {
        puVar5[2] = 0;
        *puVar5 = uVar2;
        *(undefined1 *)(puVar5 + 3) = 1;
        puVar5[1] = 0;
        puVar5[2] = *(undefined4 *)(iVar4 + 8);
        if (!(*(int *)(iVar4 + 4) == 0)) {
          sub_main_002A1014();
        }
        else {
          sub_main_002A1120();
        }
      }
      puVar5 = puVar5 + 4;
    }
    puVar6 = (undefined4 *)param_1[1];
    for (puVar5 = (undefined4 *)*param_1; puVar5 != puVar6; puVar5 = puVar5 + 4) {
      (**(code **)*puVar5)(puVar5);
    }
    sub_main_00160F18(*param_1);
    iVar4 = *param_1;
    *param_1 = (int)puVar3;
    param_1[1] = (param_1[1] - iVar4 & 0xfffffff0U) + (int)puVar3;
    param_1[2] = (int)(puVar3 + uVar8 * 4);
  }
  return;
}

