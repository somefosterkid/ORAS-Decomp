//! 0x00217E14 sub_main_00217E14
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00160984(...);
extern u32 data_00217F38[];
extern "C" void sub_main_00217E14(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, uint param_5,undefined4 param_6)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  bool bVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  int iStack_34; u8 *iStack_34_p;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  uVar5 = (ulonglong)param_5;
  {
    byte abStack_50 [8];
    undefined8 uStack_48;
    undefined8 auStack_60 [2];
    abStack_50[0] = 1;
    iStack_34_p = param_1;
    uStack_30 = param_2;
    uStack_2c = param_3;
    uStack_28 = param_4;
    if ((code *)*data_00217F38 == (code *)0x0) {
      uVar6 = 0;
    }
    else {
      uVar6 = (*(code *)*data_00217F38)();
    }
    puVar3 = *(undefined4 **)(param_1 + 0x10);
    while( true ) {
      puVar1 = *(undefined4 **)(param_1 + 0x14);
      bVar4 = puVar1 == puVar3;
      if (!bVar4) {
        puVar1 = (undefined4 *)(uint)abStack_50[0];
      }
      if (bVar4 || puVar1 == (undefined4 *)0x0) break;
      uStack_48 = uVar6;
      iVar2 = (**(code **)(*(int *)*puVar3 + 8))
                        ((int *)*puVar3,uStack_30,uStack_2c,&uStack_48,(int)uVar5);
      puVar3 = puVar3 + 1;
      if (iVar2 == 0) {
        abStack_50[0] = 0;
      }
    }
    sub_main_00160984(param_6,abStack_50);
    if (abStack_50[0] != 0) {
      *(u32 *)&auStack_60[0] = 1;
      uStack_48 = uVar6;
      (**(code **)(**(int **)(param_1 + 0x1c) + 0x14))
                (*(int **)(param_1 + 0x1c),uStack_30,uStack_2c,param_4,&uStack_48,param_6);
      for (puVar3 = *(undefined4 **)(param_1 + 0x10); *(undefined4 **)(param_1 + 0x14) != puVar3;
          puVar3 = puVar3 + 1) {
        auStack_60[0] = uVar6;
        (**(code **)(*(int *)*puVar3 + 0xc))((int *)*puVar3,uStack_30,uStack_2c,auStack_60,(int)uVar5)
        ;
      }
    }
  }
  return;
}

