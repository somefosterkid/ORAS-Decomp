//! 0x001ABFFC sub_main_001ABFFC
// fuzzy twin of 0x001ADF30 sub_main_001ADF30 (tools/g6/fuzzytwin.py, similarity 0.881)
//@flags: O2
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005EB424[];
extern u8 data_005EB524[];
extern "C" void sub_main_001ABFFC(short *param_1)
{
  short *param_1_c = param_1;
  int iVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  short *psVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  
  iVar11 = 0;
  sVar16 = param_1_c[1];
  iVar19 = 0;
  param_1_c[1] = (short)((int)*param_1_c - (int)sVar16 >> 1);
  *param_1_c = (short)((int)*param_1_c + (int)sVar16 >> 1);
  iVar1 = 0;
  iVar3 = 0;
  do {
    iVar6 = ((int)data_005EB524) + iVar11 * 2;
    iVar4 = ((int)param_1_c[iVar1 + 0x3e] + (int)param_1_c[iVar3 + 0x42]) * 0x4000;
    iVar19 = iVar19 + 1;
    iVar7 = ((int)param_1_c[iVar1 + 0x3f] - (int)param_1_c[iVar3 + 0x43]) * 0x4000;
    psVar12 = (short *)(((int)data_005EB424) + *(short *)(iVar6 + 0x3e) * 4);
    sVar5 = *psVar12;
    iVar9 = -((int)param_1_c[iVar1 + 0x3f] + (int)param_1_c[iVar3 + 0x43]) >> 1;
    sVar16 = (short)((int)param_1_c[iVar1 + 0x3e] - (int)param_1_c[iVar3 + 0x42] >> 1);
    iVar11 = iVar11 + -1;
    param_1_c[iVar1 + 0x3e] = (short)((sVar5 * iVar9 + iVar4) - (int)psVar12[1] * (int)sVar16 >> 0xf);
    param_1_c[iVar3 + 0x42] =
         (short)((int)*(short *)(((int)data_005EB424) + *(short *)(iVar6 + 0x3e) * 4 + 2) * (int)sVar16 +
                 (iVar4 - sVar5 * iVar9) >> 0xf);
    param_1_c[iVar1 + 0x3f] =
         (short)(*(short *)(((int)data_005EB424) + *(short *)(iVar6 + 0x3e) * 4 + 2) * iVar9 +
                 (int)sVar5 * (int)sVar16 + iVar7 >> 0xf);
    param_1_c[iVar3 + 0x43] =
         (short)(*(short *)(((int)data_005EB424) + *(short *)(iVar6 + 0x3e) * 4 + 2) * iVar9 -
                 (iVar7 - (int)sVar5 * (int)sVar16) >> 0xf);
    iVar1 = iVar1 + -2;
    iVar3 = iVar3 + 2;
  } while (iVar19 < 0x1f);
  iVar3 = 0;
  param_1_c[0x41] = -param_1_c[0x41];
  iVar1 = 0;
  do {
    iVar3 = iVar3 + 1;
    sVar14 = param_1_c[iVar1 + 0x1e] + param_1_c[iVar1 + 0x5e];
    sVar8 = param_1_c[iVar1 + 0x1e] - param_1_c[iVar1 + 0x5e];
    sVar16 = param_1_c[iVar1 + 0x3e] + param_1_c[iVar1 + 0x7e];
    param_1_c[iVar1 + 0x1e] = sVar14 + sVar16;
    sVar5 = param_1_c[iVar1 + 0x3f] - param_1_c[iVar1 + 0x7f];
    sVar13 = param_1_c[iVar1 + 0x3e] - param_1_c[iVar1 + 0x7e];
    param_1_c[iVar1 + 0x3e] = sVar14 - sVar16;
    sVar15 = param_1_c[iVar1 + 0x1f] - param_1_c[iVar1 + 0x5f];
    sVar14 = param_1_c[iVar1 + 0x3f] + param_1_c[iVar1 + 0x7f];
    sVar16 = param_1_c[iVar1 + 0x1f] + param_1_c[iVar1 + 0x5f];
    param_1_c[iVar1 + 0x5e] = sVar8 - sVar5;
    param_1_c[iVar1 + 0x7e] = sVar8 + sVar5;
    param_1_c[iVar1 + 0x1f] = sVar16 + sVar14;
    param_1_c[iVar1 + 0x3f] = sVar16 - sVar14;
    param_1_c[iVar1 + 0x5f] = sVar15 + sVar13;
    param_1_c[iVar1 + 0x7f] = sVar15 - sVar13;
    iVar1 = iVar1 + -2;
  } while (iVar3 < 0x10);
  iStack_38 = 0x10;
  iStack_34 = 2;
  iVar1 = 0x40;
  do {
    iVar1 = iVar1 >> 1;
    iStack_38 = iStack_38 >> 1;
    sVar16 = (short)(iStack_34 << 1);
    iStack_34 = (int)sVar16;
    if (iStack_38 != 0) {
      iVar11 = iStack_34 + -1;
      iVar3 = (int)(short)iVar1 * (int)sVar16 - iVar1;
      iStack_3c = iStack_38;
      do {
        iVar6 = iStack_38 + iStack_3c;
        sVar16 = param_1_c[iStack_3c * 2 + -2];
        sVar5 = param_1_c[iVar6 * 2 + -2];
        param_1_c[iVar6 * 2 + -2] = sVar16 - sVar5;
        param_1_c[iStack_3c * 2 + -2] = sVar5 + sVar16;
        sVar16 = param_1_c[iStack_3c * 2 + -1];
        sVar5 = param_1_c[iVar6 * 2 + -1];
        iVar19 = 0;
        iVar7 = 0;
        param_1_c[iVar6 * 2 + -1] = sVar16 - sVar5;
        iVar4 = 0;
        iVar9 = 0;
        param_1_c[iStack_3c * 2 + -1] = sVar16 + sVar5;
        if (0 < iVar11) {
          iVar6 = iVar3 + iVar6 * 2;
          do {
            iVar9 = iVar9 + 1;
            iVar17 = iVar6 + iVar19;
            iVar10 = ((int)data_005EB424) + (iVar7 + iStack_34 * 2) * 2;
            sVar16 = *(short *)(iVar10 + -4);
            sVar5 = param_1_c[iVar17 + -2];
            sVar8 = param_1_c[iVar17 + -1];
            sVar14 = *(short *)(iVar10 + -2);
            iVar7 = iVar7 + -2;
            iVar18 = iVar3 + iStack_3c * 2 + iVar19;
            iVar10 = iVar6 + iVar4;
            sVar13 = (short)(((int)sVar5 * (int)sVar16 - (int)sVar8 * (int)sVar14) + 0x4000 >> 0xf);
            param_1_c[iVar10 + -2] = param_1_c[iVar18 + -2] - sVar13;
            iVar19 = iVar19 - iVar1;
            iVar17 = iVar4 + iStack_3c * 2;
            iVar4 = iVar4 - iVar1;
            iVar17 = iVar1 * iVar11 + iVar17;
            param_1_c[iVar17 + -2] = sVar13 + param_1_c[iVar18 + -2];
            sVar16 = (short)((int)sVar5 * (int)sVar14 + (int)sVar8 * (int)sVar16 + 0x4000 >> 0xf);
            param_1_c[iVar10 + -1] = param_1_c[iVar18 + -1] - sVar16;
            param_1_c[iVar17 + -1] = param_1_c[iVar18 + -1] + sVar16;
          } while (iVar9 < iVar11);
        }
        iStack_3c = (int)(short)((short)iStack_3c + -1);
      } while (0 < iStack_3c);
    }
  } while (iStack_38 != 1);
  iVar1 = 0;
  sVar16 = 0x40;
  psVar12 = ((short *)data_005EB524);
  psVar2 = param_1_c;
  do {
    sVar5 = *psVar2;
    sVar8 = psVar2[1];
    sVar14 = (param_1_c + *psVar12 * 2)[1];
    if (iVar1 <= *psVar12) {
      *psVar2 = param_1_c[*psVar12 * 2];
      psVar2[1] = sVar14;
      param_1_c[*psVar12 * 2] = sVar5;
      param_1_c[*psVar12 * 2 + 1] = sVar8;
    }
    sVar16 = sVar16 + -1;
    psVar2 = psVar2 + 2;
    psVar12 = psVar12 + 1;
    iVar1 = iVar1 + 1;
  } while (sVar16 != 0);
  return;
}