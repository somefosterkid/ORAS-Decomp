//@flags: fpregO2
//! 0x001ADA34 sub_main_001ADA34
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005EB5A4[];
extern u8 data_005EB620[];
extern u8 data_005EB6A4[];
extern "C" void sub_main_001ADA34(short *param_1)
{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  short *psVar13;
  short sVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  
  iVar4 = 0;
  iVar6 = 0;
  do {
    iVar6 = iVar6 + 1;
    iVar15 = (int)param_1[iVar4 + 0x1e] + (int)param_1[iVar4 + 0x5e];
    iVar9 = (int)param_1[iVar4 + 0x1e] - (int)param_1[iVar4 + 0x5e];
    iVar7 = (int)param_1[iVar4 + 0x3e] + (int)param_1[iVar4 + 0x7e];
    param_1[iVar4 + 0x1e] = (short)(iVar15 + iVar7 >> 3);
    iVar8 = (int)param_1[iVar4 + 0x3f] - (int)param_1[iVar4 + 0x7f];
    iVar11 = (int)param_1[iVar4 + 0x3e] - (int)param_1[iVar4 + 0x7e];
    param_1[iVar4 + 0x3e] = (short)(iVar15 - iVar7 >> 3);
    iVar16 = (int)param_1[iVar4 + 0x1f] - (int)param_1[iVar4 + 0x5f];
    iVar15 = (int)param_1[iVar4 + 0x3f] + (int)param_1[iVar4 + 0x7f];
    iVar7 = (int)param_1[iVar4 + 0x1f] + (int)param_1[iVar4 + 0x5f];
    param_1[iVar4 + 0x5e] = (short)(iVar9 + iVar8 >> 3);
    param_1[iVar4 + 0x7e] = (short)(iVar9 - iVar8 >> 3);
    param_1[iVar4 + 0x1f] = (short)(iVar7 + iVar15 >> 3);
    param_1[iVar4 + 0x3f] = (short)(iVar7 - iVar15 >> 3);
    param_1[iVar4 + 0x5f] = (short)(iVar16 - iVar11 >> 3);
    param_1[iVar4 + 0x7f] = (short)(iVar16 + iVar11 >> 3);
    iVar4 = iVar4 + -2;
  } while (iVar6 < 0x10);
  iStack_38 = 0x10;
  iStack_34 = 2;
  iVar4 = 0x40;
  do {
    iVar4 = iVar4 >> 1;
    iStack_38 = iStack_38 >> 1;
    sVar14 = (short)(iStack_34 << 1);
    iStack_34 = (int)sVar14;
    if (iStack_38 != 0) {
      iVar7 = iStack_34 + -1;
      iVar6 = (int)(short)iVar4 * (int)sVar14 - iVar4;
      iStack_3c = iStack_38;
      do {
        iVar16 = iStack_38 + iStack_3c;
        sVar14 = param_1[iStack_3c * 2 + -2];
        sVar2 = param_1[iVar16 * 2 + -2];
        iVar8 = 0;
        iVar15 = 0;
        param_1[iVar16 * 2 + -2] = (short)((int)sVar14 - (int)sVar2 >> 1);
        param_1[iStack_3c * 2 + -2] = (short)((int)sVar14 + (int)sVar2 >> 1);
        sVar14 = param_1[iStack_3c * 2 + -1];
        sVar2 = param_1[iVar16 * 2 + -1];
        iVar9 = 0;
        iVar11 = 0;
        param_1[iVar16 * 2 + -1] = (short)((int)sVar14 - (int)sVar2 >> 1);
        param_1[iStack_3c * 2 + -1] = (short)((int)sVar14 + (int)sVar2 >> 1);
        if (0 < iVar7) {
          iVar16 = iVar6 + iVar16 * 2;
          do {
            iVar11 = iVar11 + 1;
            iVar17 = iVar16 + iVar8;
            iVar10 = ((int)data_005EB5A4) + (iVar15 + iStack_34 * 2) * 2;
            sVar14 = *(short *)(iVar10 + -4);
            sVar2 = *(short *)(iVar10 + -2);
            iVar15 = iVar15 + -2;
            iVar12 = iVar16 + iVar9;
            iVar18 = iVar6 + iStack_3c * 2 + iVar8;
            iVar10 = (int)param_1[iVar17 + -1] * (int)sVar2 +
                     (int)param_1[iVar17 + -2] * (int)sVar14 + 0x4000 >> 0xf;
            iVar8 = iVar8 - iVar4;
            iVar17 = ((int)param_1[iVar17 + -1] * (int)sVar14 -
                     (int)param_1[iVar17 + -2] * (int)sVar2) + 0x4000 >> 0xf;
            param_1[iVar12 + -2] = (short)(param_1[iVar18 + -2] - iVar10 >> 1);
            iVar19 = iVar4 * iVar7 + iVar9 + iStack_3c * 2;
            iVar9 = iVar9 - iVar4;
            param_1[iVar19 + -2] = (short)(iVar10 + param_1[iVar18 + -2] >> 1);
            param_1[iVar12 + -1] = (short)(param_1[iVar18 + -1] - iVar17 >> 1);
            param_1[iVar19 + -1] = (short)(param_1[iVar18 + -1] + iVar17 >> 1);
          } while (iVar11 < iVar7);
        }
        iStack_3c = (int)(short)((short)iStack_3c + -1);
      } while (0 < iStack_3c);
    }
  } while ((short)iStack_38 != 2);
  sVar14 = param_1[2];
  sVar2 = param_1[3];
  param_1[2] = *param_1 - sVar14;
  psVar5 = ((short *)data_005EB620);
  *param_1 = *param_1 + sVar14;
  param_1[3] = param_1[1] - sVar2;
  iVar4 = 0x1f;
  psVar13 = param_1 + 0x7e;
  param_1[1] = param_1[1] + sVar2;
  do {
    sVar14 = *psVar13;
    sVar2 = *psVar5;
    sVar1 = psVar5[1];
    iVar4 = iVar4 + -1;
    psVar5 = psVar5 + -2;
    sVar3 = (short)((int)psVar13[1] * (int)sVar1 + (int)sVar14 * (int)sVar2 + 0x4000 >> 0xf);
    *psVar13 = psVar13[-2] - sVar3;
    psVar13[-2] = sVar3 + psVar13[-2];
    sVar14 = (short)(((int)psVar13[1] * (int)sVar2 - (int)sVar14 * (int)sVar1) + 0x4000 >> 0xf);
    psVar13[1] = psVar13[-1] - sVar14;
    psVar13[-1] = sVar14 + psVar13[-1];
    psVar13 = psVar13 + -4;
  } while (iVar4 != 0);
  iVar4 = 0;
  sVar14 = 0x40;
  psVar5 = param_1;
  psVar13 = ((short *)data_005EB6A4);
  do {
    sVar2 = *psVar5;
    sVar1 = psVar5[1];
    sVar3 = (param_1 + *psVar13 * 2)[1];
    if (iVar4 <= *psVar13) {
      *psVar5 = param_1[*psVar13 * 2];
      psVar5[1] = sVar3;
      param_1[*psVar13 * 2] = sVar2;
      param_1[*psVar13 * 2 + 1] = sVar1;
    }
    sVar14 = sVar14 + -1;
    psVar5 = psVar5 + 2;
    psVar13 = psVar13 + 1;
    iVar4 = iVar4 + 1;
  } while (sVar14 != 0);
  sVar14 = *param_1;
  *param_1 = sVar14 + param_1[1];
  iVar8 = 0;
  param_1[1] = sVar14 - param_1[1];
  iVar4 = 0;
  iVar6 = 0;
  iVar7 = 0;
  do {
    psVar5 = ((short *)data_005EB6A4);
    iVar8 = iVar8 + 1;
    iVar9 = ((int)param_1[iVar4 + 0x3e] + (int)param_1[iVar7 + 0x42]) * 0x4000;
    psVar13 = (short *)(((int)data_005EB5A4) + ((short *)data_005EB6A4)[iVar6 + 0x1f] * 4);
    iVar15 = ((int)param_1[iVar7 + 0x43] - (int)param_1[iVar4 + 0x3f]) * 0x4000;
    sVar1 = *psVar13;
    sVar14 = (short)((int)param_1[iVar4 + 0x3e] - (int)param_1[iVar7 + 0x42] >> 1);
    sVar2 = (short)((int)param_1[iVar4 + 0x3f] + (int)param_1[iVar7 + 0x43] >> 1);
    param_1[iVar4 + 0x3e] =
         (short)(((int)sVar1 * (int)sVar2 + iVar9) - (int)psVar13[1] * (int)sVar14 >> 0xf);
    param_1[iVar7 + 0x42] =
         (short)((int)*(short *)(((int)data_005EB5A4) + psVar5[iVar6 + 0x1f] * 4 + 2) * (int)sVar14 +
                 (iVar9 - (int)sVar1 * (int)sVar2) >> 0xf);
    param_1[iVar4 + 0x3f] =
         (short)(-((int)*(short *)(((int)data_005EB5A4) + psVar5[iVar6 + 0x1f] * 4 + 2) * (int)sVar2 +
                  (int)sVar1 * (int)sVar14 + iVar15) >> 0xf);
    param_1[iVar7 + 0x43] =
         (short)((iVar15 - (int)sVar1 * (int)sVar14) -
                 (int)*(short *)(((int)data_005EB5A4) + psVar5[iVar6 + 0x1f] * 4 + 2) * (int)sVar2 >> 0xf);
    iVar4 = iVar4 + -2;
    iVar6 = iVar6 + -1;
    iVar7 = iVar7 + 2;
  } while (iVar8 < 0x1f);
  param_1[0x41] = -param_1[0x41];
  return;
}

