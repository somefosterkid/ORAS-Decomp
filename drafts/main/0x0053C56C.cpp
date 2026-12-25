//! 0x0053C56C sub_main_0053C56C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(void* p);
extern "C" int sub_main_00171FCC(int param_1,uint param_2);
extern "C" undefined4 sub_main_00173464(undefined4 *param_1,undefined4 *param_2);
extern "C" void sub_main_00178FC0(int param_1,int param_2);
extern "C" int sub_main_0017F058(undefined4 param_1,undefined4 param_2,undefined4 param_3);
extern "C" undefined4 * sub_main_0018490C(u32 size);
extern "C" undefined4 * sub_main_00184910(u32 size);
extern "C" void sub_main_00240B78(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4);
extern "C" void sub_main_00267888(int param_1,undefined4 param_2,undefined4 param_3);
extern "C" int sub_main_0029F604(int);
extern "C" void sub_main_0053BFE8(int param_1,undefined4 *param_2);
extern undefined4 data_0053C89C;
extern undefined4 data_0053C8A0;
extern int data_0053C8A4;
extern undefined4 data_0053C8A8;
extern u32 data_0053C8AC[];
extern int data_0053C8B0;
extern u8 data_0053C8B4[];
extern int data_0053C8B8;
extern "C" void sub_main_0053C56C(u8 *param_1)
{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 auStack_60 [2];
  undefined4 uStack_58;
  undefined4 *puStack_54;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined *puStack_2c;
  
  iVar2 = sub_main_0017F058();
  iVar2 = sub_main_00171FCC(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(param_1 + 0x68));
  uVar3 = data_0053C89C;
  if (iVar2 == 0) {
    auStack_60[0] = data_0053C8A4;
    uVar3 = sub_main_00173464(auStack_48,auStack_60);
    sub_main_0053BFE8(param_1,uVar3);
    return;
  }
  puStack_54 = (undefined4 *)0x0;
  puStack_50 = (undefined4 *)0x0;
  puStack_4c = (undefined4 *)0x0;
  uStack_58 = data_0053C8A0;
  iVar2 = *(int *)(param_1 + 0x110);
  if (*(int *)(param_1 + 0x114) != iVar2) {
    do {
      puVar7 = puStack_50;
      if (*(int *)(iVar2 + 0x10) != 0) {
        puVar11 = (undefined4 *)(iVar2 + 0x10);
        if (puStack_50 == puStack_4c) {
          uVar1 = (int)puStack_50 - (int)puStack_54 >> 2;
          if (uVar1 < (uint)((int)puStack_4c - (int)puStack_54 >> 2)) {
            if (puStack_50 != (undefined4 *)0x0) {
              *puStack_50 = puStack_50[-1];
            }
            puVar7 = puStack_50 + -1;
            iVar10 = (int)puVar7 - (int)puStack_50;
            if (0 < iVar10 >> 2) {
              puVar6 = puStack_50;
              if (iVar10 * 0x20000000 < 0) {
                puVar7 = puStack_50 + -2;
                puVar6 = puStack_50 + -1;
                *puVar6 = *puVar7;
              }
              for (iVar10 = iVar10 >> 3; iVar10 != 0; iVar10 = iVar10 + -1) {
                puVar6[-1] = puVar7[-1];
                puVar7 = puVar7 + -2;
                puVar6 = puVar6 + -2;
                *puVar6 = *puVar7;
              }
            }
            *puStack_50 = *puVar11;
            puVar7 = puStack_50 + 1;
          }
          else {
            uVar12 = uVar1 + (uVar1 >> 1) + (uVar1 >> 3);
            if (uVar12 < uVar1 + 0x20) {
              uVar12 = uVar1 + 0x20;
            }
            puVar4 = (undefined4 *)sub_main_00184910(uVar12 << 2);
            puVar5 = puVar4;
            for (puVar6 = puStack_54; puVar6 != puVar7; puVar6 = puVar6 + 1) {
              if (puVar5 != (undefined4 *)0x0) {
                *puVar5 = *puVar6;
              }
              puVar5 = puVar5 + 1;
            }
            puVar6 = (undefined4 *)(((int)puVar7 - (int)puStack_54 & 0xfffffffcU) + (int)puVar4);
            if (puVar6 != (undefined4 *)0x0) {
              *puVar6 = *puVar11;
            }
            puVar11 = (undefined4 *)(((int)puVar7 - (int)puStack_54 & 0xfffffffcU) + (int)puVar4);
            for (; puVar7 != puStack_50; puVar7 = puVar7 + 1) {
              puVar11 = puVar11 + 1;
              if (puVar11 != (undefined4 *)0x0) {
                *puVar11 = *puVar7;
              }
            }
            iVar10 = (int)puStack_50 - (int)puStack_54;
            sub_main_00160F18(0);
            puStack_4c = puVar4 + uVar12;
            puStack_54 = puVar4;
            puVar7 = puVar4 + (iVar10 >> 2) + 1;
          }
        }
        else {
          puVar7 = puStack_50 + 1;
          if (puStack_50 != (undefined4 *)0x0) {
            *puStack_50 = *puVar11;
          }
        }
      }
      puStack_50 = puVar7;
      iVar2 = iVar2 + 0x18;
    } while (*(int *)(param_1 + 0x114) != iVar2);
  }
  uVar8 = data_0053C8A8;
  if (puStack_54 != puStack_50) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x70) + 0x74))
                      (*(int **)(param_1 + 0x70),param_1 + 0x80,&uStack_58,param_1 + 0x3fc);
    if (iVar2 == 0) {
      auStack_60[0] = data_0053C8B8;
      uVar8 = sub_main_00173464(auStack_48,auStack_60);
      sub_main_0053BFE8(param_1,uVar8);
      uStack_58 = uVar3;
      sub_main_00160F18(puStack_54);
      return;
    }
    iVar2 = sub_main_0017F058();
    sub_main_00267888(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(param_1 + 0x68),
                      *(undefined4 *)(param_1 + 0xc4));
    sub_main_0029F604(param_1);
    puVar7 = (undefined4 *)sub_main_0018490C(0x10);
    if (puVar7 != (undefined4 *)0x0) {
      uVar9 = *(undefined4 *)(data_0053C8B4 + 0x160);
      puVar7[1] = *(undefined4 *)(data_0053C8B4 + 0x15c);
      *puVar7 = uVar8;
      puVar7[2] = uVar9;
      puVar7[3] = &data_0053C8B0;
    }
    sub_main_00240B78(param_1,param_1 + 0x80,puVar7);
    uStack_58 = uVar3;
    sub_main_00160F18(puStack_54);
    return;
  }
  uStack_34 = *data_0053C8AC;
  uStack_30 = data_0053C8AC[1];
  uStack_38 = data_0053C8A8;
  puStack_2c = &data_0053C8B0;
  sub_main_00178FC0(param_1,&uStack_38);
  uStack_58 = uVar3;
  sub_main_00160F18(puStack_54);
  return;
}

