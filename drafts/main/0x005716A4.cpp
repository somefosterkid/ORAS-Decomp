//@flags: fpregO2
//! 0x005716A4 sub_main_005716A4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(int param_1);
extern "C" undefined4 * sub_main_00184910(int param_1);
extern int data_005D7668;
extern undefined4 data_005D9400;
extern undefined4 data_005DA320;
extern undefined4 data_005719D8;
extern undefined4 data_005719DC;
template <class P> static inline int ihvc_ub_main_005716A4_0_c(P p) { return (**(code **)*p)(p); }
extern "C" int * sub_main_005716A4(int *param_1,int *param_2)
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
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  
  uVar3 = data_005719DC;
  uVar2 = data_005719D8;
  uVar1 = data_005DA320;
  uVar16 = data_005D9400;
  iVar5 = data_005D7668;
  if (param_2 == param_1) {
    return param_1;
  }
  iVar4 = *param_2;
  iVar10 = param_2[1];
  puVar13 = (undefined4 *)*param_1;
  iVar8 = (int)((ulonglong)((longlong)data_005D7668 * (longlong)(iVar10 - iVar4)) >> 0x20);
  uVar9 = (iVar8 >> 4) - (iVar8 >> 0x1f);
  iVar8 = (int)((ulonglong)((longlong)data_005D7668 * (longlong)(param_1[2] - (int)puVar13)) >> 0x20
               );
  if ((uint)((iVar8 >> 4) - (iVar8 >> 0x1f)) < uVar9) {
    iVar5 = (int)((ulonglong)((longlong)data_005D7668 * (longlong)(param_1[1] - (int)puVar13)) >>
                 0x20);
    uVar6 = (iVar5 >> 4) - (iVar5 >> 0x1f);
    uVar11 = uVar6 + (uVar6 >> 1) + (uVar6 >> 3);
    uVar12 = uVar6 + 0x20;
    if (uVar6 + 0x20 <= uVar11) {
      uVar12 = uVar11;
    }
    if (uVar9 < uVar12) {
      uVar9 = uVar12;
    }
    puVar7 = (undefined4 *)sub_main_00184910(uVar9 * 0x28);
    iVar4 = param_2[1];
    puVar13 = puVar7;
    for (iVar5 = *param_2; iVar5 != iVar4; iVar5 = iVar5 + 0x28) {
      if (puVar13 != (undefined4 *)0x0) {
        *puVar13 = uVar16;
        *(undefined1 *)(puVar13 + 1) = *(undefined1 *)(iVar5 + 4);
        puVar13[2] = uVar1;
        uVar17 = *(undefined4 *)(iVar5 + 0x14);
        puVar13[4] = *(undefined4 *)(iVar5 + 0x10);
        puVar13[5] = uVar17;
        puVar13[6] = *(undefined4 *)(iVar5 + 0x18);
        uVar17 = *(undefined4 *)(iVar5 + 0x24);
        puVar13[8] = *(undefined4 *)(iVar5 + 0x20);
        puVar13[9] = uVar17;
        puVar13[2] = uVar2;
        *puVar13 = uVar3;
      }
      puVar13 = puVar13 + 10;
    }
    puVar15 = (undefined4 *)param_1[1];
    iVar5 = data_005D7668;
    for (puVar13 = (undefined4 *)*param_1; data_005D7668 = iVar5, puVar13 != puVar15;
        puVar13 = puVar13 + 10) {
      ihvc_ub_main_005716A4_0_c(puVar13);
      iVar5 = data_005D7668;
    }
    sub_main_00160F18(*param_1);
    *param_1 = (int)puVar7;
    iVar5 = (int)((ulonglong)((longlong)iVar5 * (longlong)(param_2[1] - *param_2)) >> 0x20);
    param_1[1] = (int)(puVar7 + ((iVar5 >> 4) - (iVar5 >> 0x1f)) * 10);
    param_1[2] = (int)(puVar7 + uVar9 * 10);
  }
  else {
    iVar8 = (int)((ulonglong)((longlong)data_005D7668 * (longlong)(param_1[1] - (int)puVar13)) >>
                 0x20);
    uVar12 = (iVar8 >> 4) - (iVar8 >> 0x1f);
    if (uVar12 >= uVar9) {
      for (; iVar4 != iVar10; iVar4 = iVar4 + 0x28) {
        *(undefined1 *)(puVar13 + 1) = *(undefined1 *)(iVar4 + 4);
        uVar16 = *(undefined4 *)(iVar4 + 0x14);
        puVar13[4] = *(undefined4 *)(iVar4 + 0x10);
        puVar13[5] = uVar16;
        puVar13[6] = *(undefined4 *)(iVar4 + 0x18);
        uVar16 = *(undefined4 *)(iVar4 + 0x24);
        puVar13[8] = *(undefined4 *)(iVar4 + 0x20);
        puVar13[9] = uVar16;
        puVar13 = puVar13 + 10;
      }
      puVar7 = (undefined4 *)param_1[1];
      for (; puVar13 != puVar7; puVar13 = puVar13 + 10) {
        ihvc_ub_main_005716A4_0_c(puVar13);
      }
      iVar5 = (int)((ulonglong)((longlong)iVar5 * (longlong)(param_2[1] - *param_2)) >> 0x20);
      iVar5 = *param_1 + ((iVar5 >> 4) - (iVar5 >> 0x1f)) * 0x28;
      param_1[1] = iVar5;
      param_1[2] = iVar5;
    } else {
      iVar8 = iVar4 + uVar12 * 0x28;
      for (; iVar4 != iVar8; iVar4 = iVar4 + 0x28) {
        *(undefined1 *)(puVar13 + 1) = *(undefined1 *)(iVar4 + 4);
        uVar17 = *(undefined4 *)(iVar4 + 0x14);
        puVar13[4] = *(undefined4 *)(iVar4 + 0x10);
        puVar13[5] = uVar17;
        { int sb0 = iVar4 + 0x20; puVar13[6] = *(undefined4 *)(iVar4 + 0x18);
        uVar17 = *(undefined4 *)(sb0 + 0x4);
        puVar13[8] = *(undefined4 *)(sb0 + 0x0); }
        puVar13[9] = uVar17;
        puVar13 = puVar13 + 10;
      }
      iVar5 = (int)((ulonglong)((longlong)iVar5 * (longlong)(param_2[1] - *param_2)) >> 0x20);
      param_1[1] = *param_1 + ((iVar5 >> 4) - (iVar5 >> 0x1f)) * 0x28;
      iVar4 = param_2[1];
      puVar13 = (undefined4 *)(*param_1 + uVar12 * 0x28);
      for (iVar5 = *param_2 + uVar12 * 0x28; iVar5 != iVar4; iVar5 = iVar5 + 0x28) {
        if (puVar13 != (undefined4 *)0x0) {
          *puVar13 = uVar16;
          *(undefined1 *)(puVar13 + 1) = *(undefined1 *)(iVar5 + 4);
          puVar13[2] = uVar1;
          uVar17 = *(undefined4 *)(iVar5 + 0x14);
          puVar13[4] = *(undefined4 *)(iVar5 + 0x10);
          puVar13[5] = uVar17;
          { int sb0 = iVar5 + 0x20; puVar13[6] = *(undefined4 *)(iVar5 + 0x18);
          uVar17 = *(undefined4 *)(sb0 + 0x0);
          uVar14 = *(undefined4 *)(sb0 + 0x4); }
          puVar13[2] = uVar2;
          puVar13[8] = uVar17;
          puVar13[9] = uVar14;
          *puVar13 = uVar3;
        }
        puVar13 = puVar13 + 10;
      }
    }
  }
  return param_1;
}

