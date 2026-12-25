//@flags: fpreg
//! 0x001AD4A8 sub_main_001AD4A8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005EB5A4[];
extern u8 data_005EB6A4[];
extern "C" void sub_main_001AD4A8(short *param_1)
{
  short *param_1_c = param_1;
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short *psVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  short *psVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iStack_64;
  int iStack_58;
  int iStack_38;
  
  sVar10 = param_1_c[1];
  iVar19 = 0;
  param_1_c[1] = (short)((int)*param_1_c - (int)sVar10 >> 1);
  *param_1_c = (short)((int)*param_1_c + (int)sVar10 >> 1);
  iVar7 = 0;
  iVar8 = 0;
  iVar9 = 0;
  for (;;) {
    psVar6 = ((short *)data_005EB6A4);
    iVar18 = ((int)param_1_c[iVar7 + 0x1e] + (int)param_1_c[iVar8 + 0x22]) * 0x4000;
    iVar19 = iVar19 + 1;
    iVar11 = ((int)param_1_c[iVar7 + 0x1f] - (int)param_1_c[iVar8 + 0x23]) * 0x4000;
    psVar15 = (short *)(((int)data_005EB5A4) + ((short *)data_005EB6A4)[iVar9 + 0xf] * 2);
    sVar2 = *psVar15;
    iVar12 = -((int)param_1_c[iVar7 + 0x1f] + (int)param_1_c[iVar8 + 0x23]) >> 1;
    sVar10 = (short)((int)param_1_c[iVar7 + 0x1e] - (int)param_1_c[iVar8 + 0x22] >> 1);
    param_1_c[iVar7 + 0x1e] =
         (short)((sVar2 * iVar12 + iVar18) - (int)psVar15[1] * (int)sVar10 >> 0xf);
    param_1_c[iVar8 + 0x22] =
         (short)((int)*(short *)(((int)data_005EB5A4) + psVar6[iVar9 + 0xf] * 2 + 2) * (int)sVar10 +
                 (iVar18 - sVar2 * iVar12) >> 0xf);
    param_1_c[iVar7 + 0x1f] =
         (short)(*(short *)(((int)data_005EB5A4) + psVar6[iVar9 + 0xf] * 2 + 2) * iVar12 +
                 (int)sVar2 * (int)sVar10 + iVar11 >> 0xf);
    param_1_c[iVar8 + 0x23] =
         (short)(*(short *)(((int)data_005EB5A4) + psVar6[iVar9 + 0xf] * 2 + 2) * iVar12 -
                 (iVar11 - (int)sVar2 * (int)sVar10) >> 0xf);
    iVar7 = iVar7 + -2;
    iVar8 = iVar8 + 2;
    iVar9 = iVar9 + -1;
   if (iVar19 >= 0xf) break; }
  iVar7 = 0x20;
  psVar6 = param_1_c + 0x40;
  param_1_c[0x21] = -param_1_c[0x21];
  for (;;) {
    psVar15 = psVar6 + -2;
    iVar7 = iVar7 + -1;
    psVar6[-1] = psVar6[-1] >> 1;
    psVar6 = psVar6 + -2;
    *psVar6 = *psVar15 >> 1;
   if (iVar7 == 0) break; }
  iVar7 = 0x10;
  psVar6 = param_1_c + 1;
  for (;;) {
    iVar7 = iVar7 + -1;
    sVar10 = *psVar6;
    sVar2 = psVar6[-1];
    psVar6[-1] = (short)((int)psVar6[0x1f] + (int)sVar2 >> 1);
    *psVar6 = (short)((int)sVar10 + (int)psVar6[0x20] >> 1);
    psVar6[0x1f] = (short)((int)sVar2 - (int)psVar6[0x1f] >> 1);
    psVar6[0x20] = (short)((int)sVar10 - (int)psVar6[0x20] >> 1);
    psVar6 = psVar6 + 2;
   if (iVar7 == 0) break; }
  iVar7 = 0;
    for (iVar8 = 0; iVar8 < 8; iVar8 = iVar8 + 1) {
    psVar6 = param_1_c + iVar7;
    sVar10 = psVar6[1];
    sVar2 = psVar6[0x10];
    sVar3 = psVar6[0x21];
    psVar6[1] = (short)((int)sVar10 + (int)psVar6[0x11] >> 1);
    psVar6[0x10] = (short)((int)*psVar6 - (int)sVar2 >> 1);
    sVar4 = psVar6[0x20];
    iVar9 = psVar6[0x30] * 0x7fff + 0x4000 >> 0xf;
    iVar19 = psVar6[0x31] * -0x7fff + 0x4000 >> 0xf;
    psVar6[0x21] = (short)(sVar3 + iVar9 >> 1);
    *psVar6 = (short)((int)*psVar6 + (int)sVar2 >> 1);
    psVar6[0x11] = (short)((int)sVar10 - (int)psVar6[0x11] >> 1);
    psVar6[0x20] = (short)(sVar4 + iVar19 >> 1);
    psVar6[0x30] = (short)(sVar4 - iVar19 >> 1);
    psVar6[0x31] = (short)(sVar3 - iVar9 >> 1);
    iVar7 = iVar7 + 2;
}
  iStack_58 = 8;
  iStack_38 = 2;
  iVar7 = 0x20;
  for (;;) {
    iVar7 = iVar7 >> 1;
    iStack_58 = iStack_58 >> 1;
    iStack_38 = (int)(short)(iStack_38 << 1);
    iStack_64 = 0;
    if (iStack_58 != 0) {
      for (;;) {
        psVar15 = param_1_c + (iStack_58 + iStack_64) * 2;
        psVar6 = param_1_c + iStack_64 * 2;
        sVar10 = *psVar15;
        sVar2 = *psVar6;
        sVar3 = psVar6[1];
        sVar4 = psVar15[1];
        iVar8 = 0;
        *psVar6 = (short)((int)sVar2 + (int)sVar10 >> 1);
        psVar6[1] = (short)((int)sVar3 + (int)sVar4 >> 1);
        *psVar15 = (short)((int)sVar2 - (int)sVar10 >> 1);
        iVar18 = 0;
        iVar9 = 0;
        iVar19 = 0;
        psVar15[1] = (short)((int)sVar3 - (int)sVar4 >> 1);
        if ((u32)0 < (u32)(iStack_38 + -1)) {
          iVar11 = iVar7 + iStack_64 * 2;
          iVar12 = iVar7 + (iStack_58 + iStack_64) * 2;
          for (;;) {
            iVar19 = iVar19 + 1;
            sVar10 = param_1_c[iVar12 + iVar8];
            iVar17 = ((int)data_005EB5A4) + iVar18 * 2;
            sVar2 = *(short *)(iVar17 + 4);
            sVar3 = (param_1_c + iVar12 + iVar8)[1];
            sVar4 = *(short *)(iVar17 + 6);
            iVar14 = (int)(param_1_c + iVar11 + iVar8)[1];
            iVar13 = (int)param_1_c[iVar11 + iVar8];
            iVar17 = ((int)sVar10 * (int)sVar2 - (int)sVar3 * (int)sVar4) + 0x4000 >> 0xf;
            iVar1 = (int)sVar10 * (int)sVar4 + (int)sVar3 * (int)sVar2 + 0x4000 >> 0xf;
            iVar16 = iVar12 + iVar9;
            param_1_c[iVar11 + iVar9] = (short)(iVar13 + iVar17 >> 1);
            (param_1_c + iVar11 + iVar9)[1] = (short)(iVar14 + iVar1 >> 1);
            param_1_c[iVar16] = (short)(iVar13 - iVar17 >> 1);
            iVar8 = iVar8 + iVar7;
            iVar9 = iVar9 + iVar7;
            iVar18 = iVar18 + 2;
            (param_1_c + iVar16)[1] = (short)(iVar14 - iVar1 >> 1);
           if (iVar19 >= iStack_38 + -1) break; }
        }
        iStack_64 = (int)(short)((short)iStack_64 + 1);
       if (iStack_64 >= iStack_58) break; }
    }
   if (!((short)iStack_58 != 2)) break; }
  sVar10 = *param_1_c;
  sVar2 = param_1_c[1];
  *param_1_c = sVar10 + param_1_c[2];
  iVar7 = ((int)data_005EB5A4);
  param_1_c[1] = sVar2 + param_1_c[3];
  param_1_c[2] = sVar10 - param_1_c[2];
  iVar9 = 0;
  iVar19 = 0;
  param_1_c[3] = sVar2 - param_1_c[3];
  iVar8 = 0;
  for (;;) {
    iVar18 = iVar7 + iVar9 * 2;
    sVar10 = *(short *)(iVar18 + 4);
    sVar2 = *(short *)(iVar18 + 6);
    iVar19 = iVar19 + 1;
    sVar3 = param_1_c[iVar8 + 4];
    sVar4 = param_1_c[iVar8 + 5];
    sVar5 = (short)(((int)param_1_c[iVar8 + 6] * (int)sVar10 - (int)param_1_c[iVar8 + 7] * (int)sVar2) +
                    0x4000 >> 0xf);
    param_1_c[iVar8 + 4] = sVar5 + sVar3;
    sVar10 = (short)((int)param_1_c[iVar8 + 6] * (int)sVar2 + (int)param_1_c[iVar8 + 7] * (int)sVar10 +
                     0x4000 >> 0xf);
    param_1_c[iVar8 + 5] = sVar4 + sVar10;
    param_1_c[iVar8 + 6] = sVar3 - sVar5;
    iVar9 = iVar9 + 2;
    param_1_c[iVar8 + 7] = sVar4 - sVar10;
    iVar8 = iVar8 + 4;
   if (iVar19 >= 0xf) break; }
  iVar7 = 0;
  sVar10 = 0x20;
  psVar6 = param_1_c;
  psVar15 = ((short *)data_005EB6A4);
  for (;;) {
    sVar2 = *psVar6;
    sVar3 = psVar6[1];
    sVar4 = (param_1_c + *psVar15)[1];
    if (iVar7 <= (int)*psVar15 >> 1) {
      *psVar6 = param_1_c[*psVar15];
      psVar6[1] = sVar4;
      param_1_c[*psVar15] = sVar2;
      param_1_c[*psVar15 + 1] = sVar3;
    }
    sVar10 = sVar10 + -1;
    psVar6 = psVar6 + 2;
    psVar15 = psVar15 + 1;
    iVar7 = iVar7 + 1;
   if (sVar10 == 0) break; }
  return;
}

