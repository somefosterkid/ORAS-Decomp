//! 0x0028EEB8 sub_main_0028EEB8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(...);
extern "C" void sub_main_00163D0C(int param_1);
extern "C" int sub_main_00163E00(...);
extern "C" int sub_main_0017F3C8(undefined4 *param_1);
extern "C" int sub_main_0017F424(int param_1,int param_2);
extern "C" undefined4 * sub_main_00184910(int param_1);
extern "C" undefined4 sub_main_00186220(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" int sub_main_002693C8(...);
extern "C" void sub_main_0055E8A4(...);
extern "C" void sub_main_00571EEC(...);
extern "C" int * sub_main_005729B4(...);
extern "C" int * sub_main_00575280(...);
extern int data_0028F2CC;
extern undefined4 data_0028F2D0;
extern undefined4 data_005DA138;
extern undefined4 data_005D9DF0[];
extern int data_005D947C;
extern undefined4 data_0028F2E0;
extern int data_005D93F0;
extern undefined4 data_005DA23C;
extern undefined4 data_005D9154;
extern undefined4 data_0028F2F0;
extern undefined4 data_0028F2F4;
extern "C" undefined4 * sub_main_0028EEB8(undefined4 *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8; undefined4 *uVar8_p;
  undefined1 *puVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 uStack_c8;
  undefined1 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined1 *puStack_b8;
  undefined1 *puStack_b4;
  undefined1 *puStack_b0;
  undefined1 *puStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined1 auStack_a0 [4];
  undefined4 auStack_9c [2];
  undefined4 uStack_94;
  undefined4 uStack_88;
  undefined1 uStack_84;
  undefined4 uStack_80;
  undefined1 uStack_7c;
  undefined1 uStack_7b;
  undefined1 uStack_7a;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 uStack_68;
  undefined2 uStack_66;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_30 [12];
  
  *param_1 = data_0028F2CC;
  iVar4 = sub_main_0017F3C8(param_1 + 2);
  iVar4 = sub_main_00163E00(iVar4 + 0xc,0);
  puStack_c4 = (undefined1 *)0x0;
  uStack_c0 = 0;
  puStack_bc = (undefined4 *)0x0;
  iVar4 = sub_main_002693C8(iVar4 + 0x20,0,&puStack_c4);
  sub_main_00160F18(puStack_c4);
  puStack_b8 = (undefined1 *)0x0;
  puStack_b4 = (undefined1 *)0x0;
  puStack_b0 = (undefined1 *)0x0;
  iVar4 = sub_main_002693C8(iVar4 + 0x14,0,&puStack_b8);
  puVar12 = (undefined4 *)(iVar4 + -0x48);
  sub_main_00160F18(puStack_b8);
  *(undefined4 *)(iVar4 + 0x20) = 0;
  *(undefined4 *)(iVar4 + 0x24) = 0;
  *(undefined4 *)(iVar4 + 0x28) = 0;
  uVar5 = data_005DA138;
  *(undefined4 *)(iVar4 + 0x2c) = 0;
  uVar8 = data_0028F2D0;
  *(undefined4 *)(iVar4 + 0x30) = 0;
  *(undefined4 *)(iVar4 + 0x34) = 0;
  *(undefined4 *)(iVar4 + 0x38) = uVar5;
  *(short *)(iVar4 + 0x3c) = (short)uVar8;
  *(undefined1 *)(iVar4 + 0x3e) = 1;
  *(undefined4 * *)puVar12 = data_005D9DF0;
  *(undefined4 *)(iVar4 + -0x44) = 0;
  uVar5 = sub_main_00186220(auStack_30,&data_005D947C);
  sub_main_0017F424(iVar4 + -0x40,uVar5);
  sub_main_0018627C(auStack_30);
  *(undefined2 *)(iVar4 + -0x38) = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  iVar6 = sub_main_002693C8(auStack_9c,3,&uStack_50);
  *(undefined1 *)(iVar4 + -0x10) = *(undefined1 *)(iVar6 + 4);
  sub_main_00575280(iVar4 + -0xc,iVar6 + 8);
  uVar5 = data_0028F2E0;
  auStack_9c[0] = data_0028F2E0;
  sub_main_00160F18(uStack_94);
  sub_main_00160F18(uStack_50);
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  iVar6 = sub_main_002693C8(auStack_9c,3,&uStack_50);
  *(undefined1 *)(iVar4 + 4) = *(undefined1 *)(iVar6 + 4);
  sub_main_00575280(iVar4 + 8,iVar6 + 8);
  auStack_9c[0] = uVar5;
  sub_main_00160F18(uStack_94);
  sub_main_00160F18(uStack_50);
  *(undefined4 *)(iVar4 + 0x14) = 0;
  *(undefined2 *)(iVar4 + 0x18) = 0x5a;
  *(undefined4 *)(iVar4 + 0x1c) = 0;
  puStack_40 = (undefined4 *)0x0;
  puStack_3c = (undefined4 *)0x0;
  uStack_38 = 0;
  sub_main_005729B4(iVar4 + 0x20,&puStack_40);
  puVar7 = puStack_3c;
  for (puVar10 = puStack_40; puVar10 != puVar7; puVar10 = puVar10 + 2) {
    (**(code **)*puVar10)(puVar10);
  }
  sub_main_00160F18(puStack_40);
  sub_main_00163D0C(iVar4 + -0x34);
  *(short *)(iVar4 + 0x3c) = (short)uVar8;
  *(undefined1 *)(iVar4 + 0x3e) = 1;
  puStack_b8 = (undefined1 *)0x0;
  puStack_bc = (undefined4 *)0x0;
  iStack_a4 = (uint)(byte)((char)puVar12 + 0x80) << 8;
  puStack_b4 = (undefined1 *)0x0;
  puStack_b0 = (undefined1 *)0x0;
  puStack_ac = (undefined1 *)0x0;
  uStack_a8 = 0;
  puVar7 = (undefined4 *)sub_main_00184910(0xc);
  uVar8_p = sub_main_00184910(0x700);
  ((undefined4 * *)puVar7)[2] = uVar8_p;
  *(undefined4 * *)puVar7 = puStack_bc;
  puVar7[1] = 0x20;
  puStack_ac = (undefined1 *)puVar7[2];
  puStack_b0 = puStack_ac + 0x700;
  puStack_b4 = puStack_ac + 0x38;
  *(undefined4 *)(puStack_ac + 8) = 0;
  *(undefined4 *)(puStack_ac + 0xc) = 0;
  *puStack_ac = 0;
  *(undefined4 *)(puStack_ac + 4) = 0;
  *(undefined1 **)(puStack_ac + 8) = puStack_ac;
  *(undefined1 **)(puStack_ac + 0xc) = puStack_ac;
  puVar13 = *(undefined4 **)(iVar4 + 0x30);
  puVar14 = *(undefined4 **)(iVar4 + 0x2c);
  puVar10 = puVar14;
  puStack_bc = puVar7;
  if (puVar14 != puVar13) {
    do {
      (**(code **)*puVar10)(puVar10);
      puVar10 = puVar10 + 10;
    } while (puVar10 != puVar13);
    iVar6 = (int)((ulonglong)((longlong)data_005D93F0 * (longlong)((int)puVar13 - (int)puVar14)) >>
                 0x20);
    *(int *)(iVar4 + 0x30) = *(int *)(iVar4 + 0x30) + ((iVar6 >> 4) - (iVar6 >> 0x1f)) * -0x28;
  }
  uVar3 = data_0028F2F4;
  uVar2 = data_0028F2F0;
  uVar5 = data_005D9154;
  uVar8 = data_005DA23C;
  puVar11 = *(undefined1 **)(puStack_ac + 8);
  if (puVar11 != puStack_ac) {
    do {
      uStack_80 = uVar8;
      uStack_88 = uVar5;
      uStack_84 = puVar11[0x10];
      uStack_7c = puVar11[0x1c];
      uStack_7b = puVar11[0x1d];
      uStack_7a = puVar11[0x1e];
      uStack_78 = *(undefined4 *)(puVar11 + 0x20);
      uStack_74 = *(undefined4 *)(puVar11 + 0x24);
      uStack_70 = *(undefined4 *)(puVar11 + 0x28);
      uStack_6c = *(undefined4 *)(puVar11 + 0x2c);
      uStack_68 = puVar11[0x30];
      uStack_66 = *(undefined2 *)(puVar11 + 0x32);
      puVar10 = *(undefined4 **)(iVar4 + 0x30);
      if (puVar10 == *(undefined4 **)(iVar4 + 0x34)) {
        sub_main_00571EEC(iVar4 + 0x2c,puVar10,&uStack_88);
      }
      else {
        *(undefined4 **)(iVar4 + 0x30) = puVar10 + 10;
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = uVar3;
          *(undefined1 *)(puVar10 + 1) = uStack_84;
          puVar10[2] = uVar2;
          *(undefined1 *)(puVar10 + 3) = uStack_7c;
          *(undefined1 *)((int)puVar10 + 0xd) = uStack_7b;
          *(undefined1 *)((int)puVar10 + 0xe) = uStack_7a;
          puVar10[4] = uStack_78;
          puVar10[5] = uStack_74;
          puVar10[6] = uStack_70;
          puVar10[7] = uStack_6c;
          *(undefined1 *)(puVar10 + 8) = uStack_68;
          *(undefined2 *)((int)puVar10 + 0x22) = uStack_66;
          puVar10[2] = uVar8;
          *puVar10 = uVar5;
        }
      }
      uStack_88 = uVar3;
      puVar9 = *(undefined1 **)(puVar11 + 0xc);
      if (*(undefined1 **)(puVar11 + 0xc) == (undefined1 *)0x0) {
        puVar9 = *(undefined1 **)(puVar11 + 4);
        if (puVar11 == *(undefined1 **)(puVar9 + 0xc)) {
          do {
            puVar11 = puVar9;
            puVar9 = *(undefined1 **)(puVar11 + 4);
          } while (puVar11 == *(undefined1 **)(puVar9 + 0xc));
        }
        if (*(undefined1 **)(puVar11 + 0xc) != puVar9) {
          puVar11 = puVar9;
        }
      }
      else {
        do {
          puVar11 = puVar9;
          puVar9 = *(undefined1 **)(puVar11 + 8);
        } while (*(undefined1 **)(puVar11 + 8) != (undefined1 *)0x0);
      }
    } while (puVar11 != puStack_ac);
  }
  if (puStack_ac != (undefined1 *)0x0) {
    puStack_c4 = puStack_ac;
    uStack_c8 = *(undefined4 *)(puStack_ac + 8);
    sub_main_0055E8A4(auStack_a0,&puStack_bc,&uStack_c8,&puStack_c4);
    *(undefined1 **)(puStack_ac + 0xc) = puStack_b8;
    puStack_b8 = puStack_ac;
    piVar1 = (int *)(puStack_bc);
    while (piVar1 != (int *)0x0) {
      puStack_bc = (undefined4 *)*piVar1;
      sub_main_00160F18(piVar1[2]);
      sub_main_00160F18(piVar1);
      piVar1 = (int *)(puStack_bc);
    }
  }
  return puVar12;
}

