//@flags: fpregO2
//! 0x0019B210 sub_main_0019B210
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_0019B3E8;
extern int data_0019B468;
extern "C" void sub_main_0019B210(undefined4 *param_1,int *param_2,int *param_3)
{
  byte bVar1;
  int *piVar12;
  undefined4 *puVar13;
  int *pbVar14;
  int *pbVar15;
  int iVar18;
  int iVar20;
  int iVar26;
  int unaff_pc;
  int *apiStack_130 [2];
  int aiStack_128 [64];
  undefined4 *puVar29;
  undefined4 *puVar30;
  byte *pbVar15_s;
  
  puVar13 = param_1 + 0x20;
  apiStack_130[1] = param_3;
  apiStack_130[0] = param_2;
  piVar12 = aiStack_128;
  pbVar14 = &data_0019B3E8;
  do {
    undefined4 *puVar28;
    uint uVar17;
    undefined4 uVar16;
    short sVar11;
    short sVar10;
    uint uVar9;
    uint uVar8;
    short sVar7;
    short sVar6;
    short sVar5;
    short sVar4;
    short sVar3;
    short sVar2;
    uVar16 = *param_1;
    puVar28 = param_1 + 1;
    puVar29 = param_1 + 2;
    puVar30 = param_1 + 3;
    param_1 = param_1 + 4;
    sVar4 = (short)uVar16;
    sVar6 = (short)*puVar28;
    sVar7 = sVar4 + sVar6;
    sVar2 = (short)((uint)uVar16 >> 0x10);
    sVar3 = (short)((uint)*puVar28 >> 0x10);
    sVar5 = sVar2 + sVar3;
    uVar8 = (int)sVar4 - (int)sVar6;
    iVar18 = (int)sVar2 - (int)sVar3;
    sVar10 = (short)*puVar30;
    sVar11 = (short)*puVar29;
    sVar2 = sVar10 + sVar11;
    sVar3 = (short)((uint)*puVar30 >> 0x10);
    sVar4 = (short)((uint)*puVar29 >> 0x10);
    sVar6 = sVar3 + sVar4;
    uVar9 = (int)sVar7 - (int)sVar2;
    sVar7 = sVar7 + sVar2;
    sVar2 = sVar5 + sVar6;
    iVar26 = (((int)sVar5 - (int)sVar6) * 0x10000 | uVar9 & 0xffff) + uVar9 * 0x10000;
    sVar5 = (short)iVar26;
    sVar6 = (short)((uint)iVar26 >> 0x10);
    uVar9 = ((int)(short)(sVar3 - sVar4) + (int)(short)iVar18) * 0x10000;
    uVar17 = uVar9 | (int)(short)(sVar10 - sVar11) + (int)(short)uVar8 & 0xffffU;
    *piVar12 = sVar7 * 0x100 + sVar2 * 0x100 + -0x40000;
    piVar12[1] = sVar7 * 0x100 + sVar2 * -0x100;
    piVar12[2] = unaff_pc + sVar5 * 0x100 + sVar6 * 0xb5;
    piVar12[3] = sVar5 * 0x100 + sVar6 * -0xb5;
    iVar26 = (uVar8 & 0xffff) + uVar9;
    iVar20 = (uVar17 + ((int)uVar17 >> 0x10) & 0xffff) +
             ((iVar18 * 0x10000 | uVar8 & 0xffff) + uVar8 * 0x10000 & 0xffff0000);
    sVar2 = (short)iVar26;
    sVar7 = (short)((uint)iVar26 >> 0x10);
    iVar18 = unaff_pc + sVar2 * 0x100 + sVar7 * 0xb5;
    iVar26 = sVar2 * 0x100 + sVar7 * -0xb5;
    sVar2 = (short)iVar20;
    sVar7 = (short)((uint)iVar20 >> 0x10);
    bVar1 = *pbVar14;
    piVar12[4] = iVar18 + sVar2 * 0x62 + sVar7 * 0x8b;
    piVar12[5] = iVar26 + sVar2 * 0xed + sVar7 * -0x14e;
    piVar12[6] = iVar26 + sVar2 * -0xed + sVar7 * 0x14e;
    piVar12[7] = iVar18 + sVar2 * -0x62 + sVar7 * -0x8b;
    piVar12 = (int *)((int)apiStack_130 + (uint)bVar1);
    pbVar15 = pbVar14 + 1;
    pbVar14 = pbVar14 + 1;
  } while (param_1 < puVar13);
  do {
    int iVar27;
    int iVar25;
    int iVar24;
    int iVar23;
    int iVar22;
    int iVar21;
    int iVar19;
    iVar18 = *piVar12 + piVar12[8];
    iVar26 = *piVar12 - piVar12[8];
    iVar20 = piVar12[0x10] + piVar12[0x18];
    iVar21 = piVar12[0x10] - piVar12[0x18];
    iVar22 = piVar12[0x20] + piVar12[0x28];
    iVar23 = piVar12[0x30] + piVar12[0x38];
    iVar24 = iVar18 - iVar23;
    iVar19 = iVar20 + iVar22;
    iVar22 = (iVar20 - iVar22) + iVar24;
    iVar18 = iVar18 + iVar23 + 0x80;
    iVar27 = (iVar18 + iVar19 >> 8 & 0xffffU) + ((iVar18 - iVar19) * 0x100 & 0xffff0000U);
    iVar18 = (piVar12[0x20] - piVar12[0x28]) + iVar21;
    iVar21 = iVar21 + iVar26;
    iVar20 = (piVar12[0x30] - piVar12[0x38]) + iVar26 + iVar18;
    iVar25 = iVar18 * 0xb5 + 0x8000 + iVar26 * 0x100;
    iVar23 = iVar18 * -0xb5 + 0x8000 + iVar26 * 0x100;
    iVar19 = iVar21 * 0x8b + iVar20 * 0x62;
    iVar21 = iVar21 * 0x14e + iVar20 * -0xed;
    iVar26 = apiStack_130[0][1];
    iVar20 = apiStack_130[0][3];
    iVar18 = apiStack_130[0][2];
    bVar1 = *pbVar15_s;
    *apiStack_130[1] =
         ((int)(short)iVar27 * (int)(short)*apiStack_130[0] + 0x800 >> 0xc & 0xffffU) +
         (((int)(short)((uint)(iVar25 + iVar19) >> 0x10) *
           (int)(short)((uint)*apiStack_130[0] >> 0x10) + 0x800) * 0x10 & 0xffff0000U);
    apiStack_130[1][1] =
         ((int)(short)((uint)(iVar22 * 0xb5 + 0x8000 + iVar24 * 0x100) >> 0x10) * (int)(short)iVar26
          + 0x800 >> 0xc & 0xffffU) +
         (((int)(short)((uint)(iVar23 + iVar21) >> 0x10) * (int)(short)((uint)iVar26 >> 0x10) +
          0x800) * 0x10 & 0xffff0000U);
    apiStack_130[1][2] =
         ((int)(short)((uint)iVar27 >> 0x10) * (int)(short)iVar18 + 0x800 >> 0xc & 0xffffU) +
         (((int)(short)((uint)(iVar23 - iVar21) >> 0x10) * (int)(short)((uint)iVar18 >> 0x10) +
          0x800) * 0x10 & 0xffff0000U);
    apiStack_130[1][3] =
         ((int)(short)((uint)(iVar22 * -0xb5 + 0x8000 + iVar24 * 0x100) >> 0x10) *
          (int)(short)iVar20 + 0x800 >> 0xc & 0xffffU) +
         (((int)(short)((uint)(iVar25 - iVar19) >> 0x10) * (int)(short)((uint)iVar20 >> 0x10) +
          0x800) * 0x10 & 0xffff0000U);
    apiStack_130[0] = apiStack_130[0] + 4;
    apiStack_130[1] = apiStack_130[1] + 4;
    piVar12 = (int *)((int)apiStack_130 + (uint)bVar1);
    pbVar15 = pbVar15 + 1;
  } while (bVar1 != 0xff);
  return;
}

