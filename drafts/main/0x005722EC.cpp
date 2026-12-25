//@flags: O2
//! 0x005722EC sub_main_005722EC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(int param_1);
extern "C" undefined4 * sub_main_00184910(int param_1);
extern u8 data_005D9154[];
extern u8 data_005D9F88[];
extern u8 data_005D9F88[];
extern u8 data_005DA23C[];
extern int data_005726A0;
extern "C" int * sub_main_005722EC(int *param_1,int *param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  
  uVar3 = ((undefined4)data_005D9F88);
  uVar2 = ((undefined4)data_005D9154);
  uVar1 = ((undefined4)data_005D9F88);
  uVar15 = ((undefined4)data_005DA23C);
  iVar5 = data_005726A0;
  int * ret = param_1;
  if (param_2 != param_1) {
    iVar4 = *param_2;
    iVar11 = param_2[1];
    puVar13 = (undefined4 *)*param_1;
    iVar8 = ((iVar11 - iVar4)) / 40;
    uVar12 = iVar8;
    iVar8 = (int)((ulonglong)((longlong)data_005726A0 * (longlong)(param_1[2] - (int)puVar13)) >> 0x20
                 );
    if ((uint)((iVar8 >> 4) - (iVar8 >> 0x1f)) < uVar12) {
      iVar5 = ((param_1[1] - (int)puVar13)) / 40;
      uVar6 = iVar5;
      uVar9 = uVar6 + (uVar6 >> 1) + (uVar6 >> 3);
      uVar10 = uVar6 + 0x20;
      if (uVar6 + 0x20 <= uVar9) {
        uVar10 = uVar9;
      }
      if (uVar10 <= uVar12) {
        uVar10 = uVar12;
      }
      puVar7 = (undefined4 *)sub_main_00184910(uVar10 * 0x28);
      iVar4 = param_2[1];
      puVar13 = puVar7;
      for (iVar5 = *param_2; iVar5 != iVar4; iVar5 = iVar5 + 0x28) {
        if (puVar13 != (undefined4 *)0x0) {
          *puVar13 = uVar15;
          *(undefined1 *)(puVar13 + 1) = *(undefined1 *)(iVar5 + 4);
          puVar13[2] = uVar1;
          *(undefined1 *)(puVar13 + 3) = *(undefined1 *)(iVar5 + 0xc);
          *(undefined1 *)((int)puVar13 + 0xd) = *(undefined1 *)(iVar5 + 0xd);
          *(undefined1 *)((int)puVar13 + 0xe) = *(undefined1 *)(iVar5 + 0xe);
          uVar16 = *(undefined4 *)(iVar5 + 0x14);
          puVar13[4] = *(undefined4 *)(iVar5 + 0x10);
          puVar13[5] = uVar16;
          puVar13[6] = *(undefined4 *)(iVar5 + 0x18);
          puVar13[7] = *(undefined4 *)(iVar5 + 0x1c);
          *(undefined1 *)(puVar13 + 8) = *(undefined1 *)(iVar5 + 0x20);
          *(undefined2 *)((int)puVar13 + 0x22) = *(undefined2 *)(iVar5 + 0x22);
          puVar13[2] = uVar2;
          *puVar13 = uVar3;
        }
        puVar13 = puVar13 + 10;
      }
      puVar14 = (undefined4 *)param_1[1];
      iVar5 = data_005726A0;
      for (puVar13 = (undefined4 *)*param_1; data_005726A0 = iVar5, puVar13 != puVar14;
          puVar13 = puVar13 + 10) {
        (**(code **)*puVar13)(puVar13);
        iVar5 = data_005726A0;
      }
      sub_main_00160F18(*param_1);
      *param_1 = (int)puVar7;
      iVar5 = (int)((ulonglong)((longlong)iVar5 * (longlong)(param_2[1] - *param_2)) >> 0x20);
      param_1[1] = (int)(puVar7 + ((iVar5 >> 4) - (iVar5 >> 0x1f)) * 10);
      param_1[2] = (int)(puVar7 + uVar10 * 10);
    }
    else {
      iVar8 = ((param_1[1] - (int)puVar13)) / 40;
      uVar10 = iVar8;
      if (!(uVar10 < uVar12)) {
        for (; iVar4 != iVar11; iVar4 = iVar4 + 0x28) {
          *(undefined1 *)(puVar13 + 1) = *(undefined1 *)(iVar4 + 4);
          *(undefined1 *)(puVar13 + 3) = *(undefined1 *)(iVar4 + 0xc);
          *(undefined1 *)((int)puVar13 + 0xd) = *(undefined1 *)(iVar4 + 0xd);
          *(undefined1 *)((int)puVar13 + 0xe) = *(undefined1 *)(iVar4 + 0xe);
          uVar15 = *(undefined4 *)(iVar4 + 0x14);
          puVar13[4] = *(undefined4 *)(iVar4 + 0x10);
          puVar13[5] = uVar15;
          puVar13[6] = *(undefined4 *)(iVar4 + 0x18);
          puVar13[7] = *(undefined4 *)(iVar4 + 0x1c);
          *(undefined1 *)(puVar13 + 8) = *(undefined1 *)(iVar4 + 0x20);
          *(undefined2 *)((int)puVar13 + 0x22) = *(undefined2 *)(iVar4 + 0x22);
          puVar13 = puVar13 + 10;
        }
        puVar7 = (undefined4 *)param_1[1];
        for (; puVar13 != puVar7; puVar13 = puVar13 + 10) {
          (**(code **)*puVar13)(puVar13);
        }
        iVar5 = (int)((ulonglong)((longlong)iVar5 * (longlong)(param_2[1] - *param_2)) >> 0x20);
        iVar5 = *param_1 + ((iVar5 >> 4) - (iVar5 >> 0x1f)) * 0x28;
        param_1[1] = iVar5;
        param_1[2] = iVar5;
      }
      else {
        iVar8 = iVar4 + uVar10 * 0x28;
        for (; iVar4 != iVar8; iVar4 = iVar4 + 0x28) {
          *(undefined1 *)(puVar13 + 1) = *(undefined1 *)(iVar4 + 4);
          *(undefined1 *)(puVar13 + 3) = *(undefined1 *)(iVar4 + 0xc);
          *(undefined1 *)((int)puVar13 + 0xd) = *(undefined1 *)(iVar4 + 0xd);
          *(undefined1 *)((int)puVar13 + 0xe) = *(undefined1 *)(iVar4 + 0xe);
          uVar16 = *(undefined4 *)(iVar4 + 0x14);
          puVar13[4] = *(undefined4 *)(iVar4 + 0x10);
          puVar13[5] = uVar16;
          puVar13[6] = *(undefined4 *)(iVar4 + 0x18);
          puVar13[7] = *(undefined4 *)(iVar4 + 0x1c);
          *(undefined1 *)(puVar13 + 8) = *(undefined1 *)(iVar4 + 0x20);
          *(undefined2 *)((int)puVar13 + 0x22) = *(undefined2 *)(iVar4 + 0x22);
          puVar13 = puVar13 + 10;
        }
        iVar5 = (int)((ulonglong)((longlong)iVar5 * (longlong)(param_2[1] - *param_2)) >> 0x20);
        param_1[1] = *param_1 + ((iVar5 >> 4) - (iVar5 >> 0x1f)) * 0x28;
        iVar4 = param_2[1];
        puVar13 = (undefined4 *)(*param_1 + uVar10 * 0x28);
        for (iVar5 = *param_2 + uVar10 * 0x28; iVar5 != iVar4; iVar5 = iVar5 + 0x28) {
          if (puVar13 != (undefined4 *)0x0) {
            *puVar13 = uVar15;
            *(undefined1 *)(puVar13 + 1) = *(undefined1 *)(iVar5 + 4);
            puVar13[2] = uVar1;
            *(undefined1 *)(puVar13 + 3) = *(undefined1 *)(iVar5 + 0xc);
            *(undefined1 *)((int)puVar13 + 0xd) = *(undefined1 *)(iVar5 + 0xd);
            *(undefined1 *)((int)puVar13 + 0xe) = *(undefined1 *)(iVar5 + 0xe);
            uVar16 = *(undefined4 *)(iVar5 + 0x14);
            puVar13[4] = *(undefined4 *)(iVar5 + 0x10);
            puVar13[5] = uVar16;
            puVar13[6] = *(undefined4 *)(iVar5 + 0x18);
            puVar13[7] = *(undefined4 *)(iVar5 + 0x1c);
            *(undefined1 *)(puVar13 + 8) = *(undefined1 *)(iVar5 + 0x20);
            *(undefined2 *)((int)puVar13 + 0x22) = *(undefined2 *)(iVar5 + 0x22);
            puVar13[2] = uVar2;
            *puVar13 = uVar3;
          }
          puVar13 = puVar13 + 10;
        }
      }
    }
    ret = param_1;
  }
  return ret;
}

