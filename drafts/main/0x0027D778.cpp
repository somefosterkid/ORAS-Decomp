//@flags: fpreg
//! 0x0027D778 sub_main_0027D778
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D7668[];
extern u8 data_005D9400[];
extern u8 data_005D9B54[];
extern u8 data_005DA320[];
extern "C" void sub_main_00173514(...);
extern "C" int sub_main_00178CB8(...);
extern "C" undefined4 sub_main_0017D6A0(...);
extern "C" undefined4 sub_main_00219568(...);
extern "C" void sub_main_0028DB00(...);
extern "C" int sub_main_0052B818(...);
extern "C" undefined4 sub_main_0052B888(...);
extern "C" undefined4 sub_main_0052B8EC(...);
extern "C" void sub_main_0052D3D8(...);
extern "C" void sub_main_0052D69C(...);
extern "C" void sub_main_00571354(...);
extern "C" void sub_main_0027D778(u8 *param_1,u8 *param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  uint uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_90;
  undefined1 uStack_8c;
  undefined4 auStack_88 [2];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  sub_main_0052B8EC(param_1,param_2 + 8);
  sub_main_0052B818(param_1,param_2 + 0x10);
  sub_main_0052B818(param_1,param_2 + 0x14);
  sub_main_00219568(param_1,param_2 + 0x18);
  sub_main_0052B888(param_1,param_2 + 0x20);
  sub_main_00178CB8(param_1,param_2 + 0x24);
  sub_main_0017D6A0(param_1,param_2 + 0x48);
  sub_main_0052D69C(param_1,param_2 + 0x4c);
  sub_main_0017D6A0(param_1,param_2 + 0x5c);
  sub_main_0052D69C(param_1,param_2 + 0x60);
  sub_main_0052B8EC(param_1,&uStack_48);
  uStack_b8 = uStack_48;
  uStack_b4 = uStack_44;
  sub_main_00173514(param_2 + 0x70,&uStack_b8);
  sub_main_0052B8EC(param_1,&uStack_58);
  uStack_38 = uStack_58;
  uStack_34 = uStack_54;
  sub_main_00173514(param_2 + 0x78,&uStack_38);
  sub_main_0052B888(param_1,param_2 + 0x80);
  sub_main_0017D6A0(param_1,param_2 + 0x82);
  sub_main_0052B818(param_1,param_2 + 0x84);
  sub_main_0052B818(param_1,param_2 + 0x88);
  sub_main_0052B818(param_1,param_2 + 0x8c);
  sub_main_0052B8EC(param_1,&uStack_50);
  uStack_40 = uStack_50;
  uStack_3c = uStack_4c;
  sub_main_00173514(param_2 + 0x90,&uStack_40);
  sub_main_0052B8EC(param_1,&uStack_60);
  uStack_30 = uStack_60;
  uStack_2c = uStack_5c;
  sub_main_00173514(param_2 + 0x98,&uStack_30);
  sub_main_0052D3D8(param_1,param_2 + 0xa0);
  iVar4 = ((int)0x66666667);
  puVar9 = *(undefined4 **)(param_2 + 0xac);
  puVar8 = *(undefined4 **)(param_2 + 0xb0);
  puVar6 = puVar9;
  if (puVar9 != puVar8) {
    do {
      (**(code **)*puVar6)(puVar6);
      puVar6 = puVar6 + 10;
    } while (puVar6 != puVar8);
    iVar5 = (int)((ulonglong)((longlong)iVar4 * (longlong)((int)puVar8 - (int)puVar9)) >> 0x20);
    *(int *)(param_2 + 0xb0) = *(int *)(param_2 + 0xb0) + ((iVar5 >> 4) - (iVar5 >> 0x1f)) * -0x28;
  }
  iVar5 = sub_main_0052B818(param_1,&uStack_a0);
  uVar3 = ((undefined4)data_005DA320);
  uVar2 = ((undefined4)data_005D9B54);
  uVar1 = ((undefined4)data_005D7668);
  if (iVar5 != 0) {
    uStack_9c = ((undefined4)data_005D9400);
    for (uVar7 = 0; uVar7 < uStack_a0; uVar7 = uVar7 + 1) {
      if (*(char *)(param_1 + 4) != '\0') {
        return;
      }
      auStack_88[0] = uVar1;
      uStack_90 = uVar2;
      iVar5 = *(int *)(param_1 + 8);
      if (*(int *)(iVar5 + 0x10) == *(int *)(param_1 + 0xc)) {
        *(undefined1 *)(param_1 + 4) = 1;
        uStack_8c = 0;
      }
      else {
        uStack_8c = *(undefined1 *)
                     (*(int *)(iVar5 + 0x18) + *(int *)(iVar5 + 0xc) + *(int *)(param_1 + 0xc));
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
      }
      sub_main_0028DB00(param_1,auStack_88);
      if (*(char *)(param_1 + 4) != '\0') {
        puVar8 = *(undefined4 **)(param_2 + 0xb0);
        puVar9 = *(undefined4 **)(param_2 + 0xac);
        puVar6 = puVar9;
        if (puVar9 == puVar8) {
          return;
        }
        do {
          (**(code **)*puVar6)(puVar6);
          puVar6 = puVar6 + 10;
        } while (puVar6 != puVar8);
        iVar4 = (int)((ulonglong)((longlong)iVar4 * (longlong)((int)puVar8 - (int)puVar9)) >> 0x20);
        *(int *)(param_2 + 0xb0) =
             *(int *)(param_2 + 0xb0) + ((iVar4 >> 4) - (iVar4 >> 0x1f)) * -0x28;
        return;
      }
      puVar6 = *(undefined4 **)(param_2 + 0xb0);
      if (puVar6 == *(undefined4 **)(param_2 + 0xb4)) {
        sub_main_00571354((undefined4 *)(param_2 + 0xac),puVar6,&uStack_90);
      }
      else {
        *(undefined4 **)(param_2 + 0xb0) = puVar6 + 10;
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = uVar3;
          *(undefined1 *)(puVar6 + 1) = uStack_8c;
          puVar6[2] = uStack_9c;
          puVar6[4] = uStack_80;
          puVar6[5] = uStack_7c;
          puVar6[6] = uStack_78;
          puVar6[2] = uVar1;
          puVar6[8] = uStack_70;
          puVar6[9] = uStack_6c;
          *puVar6 = uVar2;
        }
      }
    }
  }
  return;
}

