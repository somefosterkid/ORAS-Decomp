//@flags: O2
//! 0x001AC410 sub_main_001AC410
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005EB5A4[];
extern u8 data_005EB5C0[];
extern u8 data_005EB6A4[];
extern "C" void sub_main_001AC410(short *param_1)
{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  short *psVar5;
  short *psVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  short sVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  
  iVar7 = 0;
  iVar4 = 0;
  do {
    iVar7 = iVar7 + 1;
    iVar16 = (int)param_1[iVar4 + 6] + (int)param_1[iVar4 + 0x16];
    iVar10 = (int)param_1[iVar4 + 6] - (int)param_1[iVar4 + 0x16];
    iVar8 = (int)param_1[iVar4 + 0xe] + (int)param_1[iVar4 + 0x1e];
    param_1[iVar4 + 6] = (short)(iVar16 + iVar8 >> 3);
    iVar9 = (int)param_1[iVar4 + 0xf] - (int)param_1[iVar4 + 0x1f];
    iVar13 = (int)param_1[iVar4 + 0xe] - (int)param_1[iVar4 + 0x1e];
    param_1[iVar4 + 0xe] = (short)(iVar16 - iVar8 >> 3);
    iVar17 = (int)param_1[iVar4 + 7] - (int)param_1[iVar4 + 0x17];
    iVar16 = (int)param_1[iVar4 + 0xf] + (int)param_1[iVar4 + 0x1f];
    iVar8 = (int)param_1[iVar4 + 7] + (int)param_1[iVar4 + 0x17];
    param_1[iVar4 + 0x16] = (short)(iVar10 + iVar9 >> 3);
    param_1[iVar4 + 0x1e] = (short)(iVar10 - iVar9 >> 3);
    param_1[iVar4 + 7] = (short)(iVar8 + iVar16 >> 3);
    param_1[iVar4 + 0xf] = (short)(iVar8 - iVar16 >> 3);
    param_1[iVar4 + 0x17] = (short)(iVar17 - iVar13 >> 3);
    param_1[iVar4 + 0x1f] = (short)(iVar17 + iVar13 >> 3);
    iVar4 = iVar4 + -2;
  } while (iVar7 < 4);
  iStack_38 = 4;
  iStack_34 = 2;
  iVar4 = 0x10;
  do {
    iVar4 = iVar4 >> 1;
    iStack_38 = iStack_38 >> 1;
    sVar15 = (short)(iStack_34 << 1);
    iStack_34 = (int)sVar15;
    if (iStack_38 != 0) {
      iVar8 = iStack_34 + -1;
      iVar7 = (int)(short)iVar4 * (int)sVar15 - iVar4;
      iStack_3c = iStack_38;
      do {
        iVar17 = iStack_38 + iStack_3c;
        sVar15 = param_1[iStack_3c * 2 + -2];
        sVar2 = param_1[iVar17 * 2 + -2];
        iVar9 = 0;
        iVar16 = 0;
        param_1[iVar17 * 2 + -2] = (short)((int)sVar15 - (int)sVar2 >> 1);
        param_1[iStack_3c * 2 + -2] = (short)((int)sVar15 + (int)sVar2 >> 1);
        sVar15 = param_1[iStack_3c * 2 + -1];
        sVar2 = param_1[iVar17 * 2 + -1];
        iVar10 = 0;
        iVar13 = 0;
        param_1[iVar17 * 2 + -1] = (short)((int)sVar15 - (int)sVar2 >> 1);
        param_1[iStack_3c * 2 + -1] = (short)((int)sVar15 + (int)sVar2 >> 1);
        if (0 < iVar8) {
          iVar17 = iVar7 + iVar17 * 2;
          do {
            iVar13 = iVar13 + 1;
            iVar18 = iVar17 + iVar9;
            iVar12 = ((int)data_005EB5A4) + (iVar16 + iStack_34 * 2) * 2;
            sVar15 = *(short *)(iVar12 + -4);
            sVar2 = *(short *)(iVar12 + -2);
            iVar16 = iVar16 + -2;
            iVar14 = iVar17 + iVar10;
            iVar19 = iVar7 + iStack_3c * 2 + iVar9;
            iVar12 = (int)param_1[iVar18 + -1] * (int)sVar2 +
                     (int)param_1[iVar18 + -2] * (int)sVar15 + 0x4000 >> 0xf;
            iVar9 = iVar9 - iVar4;
            iVar18 = ((int)param_1[iVar18 + -1] * (int)sVar15 -
                     (int)param_1[iVar18 + -2] * (int)sVar2) + 0x4000 >> 0xf;
            param_1[iVar14 + -2] = (short)(param_1[iVar19 + -2] - iVar12 >> 1);
            iVar20 = iVar4 * iVar8 + iVar10 + iStack_3c * 2;
            iVar10 = iVar10 - iVar4;
            param_1[iVar20 + -2] = (short)(iVar12 + param_1[iVar19 + -2] >> 1);
            param_1[iVar14 + -1] = (short)(param_1[iVar19 + -1] - iVar18 >> 1);
            param_1[iVar20 + -1] = (short)(param_1[iVar19 + -1] + iVar18 >> 1);
          } while (iVar13 < iVar8);
        }
        iStack_3c = (int)(short)((short)iStack_3c + -1);
      } while (0 < iStack_3c);
    }
  } while ((short)iStack_38 != 2);
  sVar15 = param_1[2];
  sVar2 = param_1[3];
  param_1[2] = *param_1 - sVar15;
  psVar6 = ((short *)data_005EB5C0);
  *param_1 = *param_1 + sVar15;
  param_1[3] = param_1[1] - sVar2;
  iVar4 = 7;
  psVar5 = param_1 + 0x1e;
  param_1[1] = param_1[1] + sVar2;
  do {
    sVar15 = *psVar5;
    sVar2 = *psVar6;
    sVar1 = psVar6[1];
    iVar4 = iVar4 + -1;
    psVar6 = psVar6 + -2;
    sVar3 = (short)((int)psVar5[1] * (int)sVar1 + (int)sVar15 * (int)sVar2 + 0x4000 >> 0xf);
    *psVar5 = psVar5[-2] - sVar3;
    psVar5[-2] = sVar3 + psVar5[-2];
    sVar15 = (short)(((int)psVar5[1] * (int)sVar2 - (int)sVar15 * (int)sVar1) + 0x4000 >> 0xf);
    psVar5[1] = psVar5[-1] - sVar15;
    psVar5[-1] = sVar15 + psVar5[-1];
    psVar5 = psVar5 + -4;
  } while (iVar4 != 0);
  iVar4 = 0;
  sVar15 = 0x10;
  psVar6 = param_1;
  psVar5 = ((short *)data_005EB6A4);
  do {
    sVar2 = *psVar6;
    sVar1 = psVar6[1];
    uVar11 = (int)*psVar5 & 0xfffffffe;
    sVar3 = *(short *)((int)param_1 + uVar11 + 2);
    if (iVar4 <= (int)*psVar5 >> 2) {
      *psVar6 = *(short *)((int)param_1 + uVar11);
      psVar6[1] = sVar3;
      *(short *)((int)param_1 + ((int)*psVar5 & 0xfffffffeU)) = sVar2;
      *(short *)((int)param_1 + ((int)*psVar5 & 0xfffffffeU) + 2) = sVar1;
    }
    sVar15 = sVar15 + -1;
    psVar6 = psVar6 + 2;
    psVar5 = psVar5 + 1;
    iVar4 = iVar4 + 1;
  } while (sVar15 != 0);
  sVar15 = *param_1;
  *param_1 = sVar15 + param_1[1];
  iVar9 = 0;
  param_1[1] = sVar15 - param_1[1];
  iVar4 = 0;
  iVar7 = 0;
  iVar8 = 0;
  do {
    psVar6 = ((short *)data_005EB6A4);
    iVar9 = iVar9 + 1;
    iVar16 = ((int)param_1[iVar7 + 0x13] - (int)param_1[iVar4 + 0xf]) * 0x4000;
    iVar10 = ((int)param_1[iVar4 + 0xe] + (int)param_1[iVar7 + 0x12]) * 0x4000;
    sVar1 = *(short *)(((int)data_005EB5A4) + ((int)((short *)data_005EB6A4)[iVar8 + 7] & 0xfffffffeU));
    sVar15 = (short)((int)param_1[iVar4 + 0xe] - (int)param_1[iVar7 + 0x12] >> 1);
    sVar2 = (short)((int)param_1[iVar4 + 0xf] + (int)param_1[iVar7 + 0x13] >> 1);
    param_1[iVar4 + 0xe] =
         (short)(((int)sVar1 * (int)sVar2 + iVar10) -
                 (int)*(short *)(((int)((short *)data_005EB6A4)[iVar8 + 7] & 0xfffffffeU) + ((int)data_005EB5A4) + 2)
                 * (int)sVar15 >> 0xf);
    param_1[iVar7 + 0x12] =
         (short)((int)*(short *)(((int)data_005EB5A4) + ((int)psVar6[iVar8 + 7] & 0xfffffffeU) + 2) *
                 (int)sVar15 + (iVar10 - (int)sVar1 * (int)sVar2) >> 0xf);
    param_1[iVar4 + 0xf] =
         (short)(-((int)*(short *)(((int)data_005EB5A4) + ((int)psVar6[iVar8 + 7] & 0xfffffffeU) + 2) *
                   (int)sVar2 + (int)sVar1 * (int)sVar15 + iVar16) >> 0xf);
    param_1[iVar7 + 0x13] =
         (short)((iVar16 - (int)sVar1 * (int)sVar15) -
                 (int)*(short *)(((int)data_005EB5A4) + ((int)psVar6[iVar8 + 7] & 0xfffffffeU) + 2) *
                 (int)sVar2 >> 0xf);
    iVar4 = iVar4 + -2;
    iVar7 = iVar7 + 2;
    iVar8 = iVar8 + -1;
  } while (iVar9 < 7);
  param_1[0x11] = -param_1[0x11];
  return;
}

