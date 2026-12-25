//@flags: fpreg
//! 0x001DB568 sub_main_001DB568
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 *sub_main_0015EBE0(short *, int);
extern "C" short sub_main_0030093C(...);
extern "C" undefined8 sub_main_00300CDC(short *, short *, int);
extern "C" void sub_main_001DB658();
extern u8 data_005F66C0[];
extern u8 data_0063B360[];
extern u8 data_0063C2D8[];
extern "C" undefined4 sub_main_001DB568(int param_1,short *param_2,uint param_3,int param_4)
{
  uint param_3_c = param_3;
  short sVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  short *psVar7;
  short *psVar8;
  uint uVar9;
  short *psVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  iVar12 = ((int)data_005F66C0);
  iVar11 = ((int)data_0063B360) + param_4 * 0x108;
  psVar8 = (short *)(data_0063C2D8 + param_4 * 0xc00);
  uVar14 = param_3_c >> 1;
  uVar3 = param_3_c & 0xfffffffe;
  uVar4 = *(uint *)(iVar11 + 0x2c);
  uVar9 = param_3_c >> 2;
  if (uVar4 == 0) {
    if (param_1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x001db63c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      if (4 < *(byte *)(((int)data_005F66C0) + 0xf)) {
        sub_main_00300CDC(param_2,psVar8,param_3_c);
        sVar1 = *(short *)((param_3_c & 0xfffffffe) + param_1 + -2);
        uVar9 = (uint)*(byte *)(((int)data_005F66C0) + 0x11);
        if ((uVar9 != 0) && ((uVar9 <= uVar14 || (uVar9 = uVar14, uVar14 != 0)))) {
          iVar12 = 1;
          psVar8 = param_2;
          psVar7 = param_2;
          uVar14 = uVar9;
          do {
            sVar2 = sub_main_0030093C(*psVar8 * iVar12 + (uVar9 - iVar12) * (int)sVar1,uVar9);
            uVar14 = uVar14 - 1;
            psVar8 = psVar8 + 1;
            iVar12 = iVar12 + 1;
            *psVar7 = sVar2;
            psVar7 = psVar7 + 1;
          } while (uVar14 != 0);
        }
        *(undefined2 *)(iVar11 + 0xf0) = *(undefined2 *)((int)param_2 + (uVar3 - 2));
        *(undefined1 *)(iVar11 + 0xf2) = 1;
        *(int *)(iVar11 + 0x2c) = *(int *)(iVar11 + 0x2c) + 1;
        return 1;
      }
      uVar6 = (**(code **)(((int *)&sub_main_001DB658) + (uint)*(byte *)(((int)data_005F66C0) + 0xf) * 4))(psVar8);
      return uVar6;
    }
  
  return 0;
} else {
    uVar13 = (uint)*(byte *)(((int)data_005F66C0) + 0xe);
    if (uVar13 < 6) {
      if (uVar4 < uVar13) {
        if (1 < param_3_c) {
          psVar7 = psVar8 + -1;
          psVar10 = param_2 + -1;
          if ((int)(param_3_c << 0x1e) < 0) {
            sVar1 = *psVar8;
            sVar2 = sub_main_0030093C((int)sVar1 * uVar4,uVar13);
            *param_2 = sVar1 - sVar2;
            psVar7 = psVar8;
            psVar10 = param_2;
          }
          for (; uVar9 != 0; uVar9 = uVar9 - 1) {
            sVar1 = psVar7[1];
            sVar2 = sub_main_0030093C((int)sVar1 * *(int *)(iVar11 + 0x2c),uVar13);
            psVar10[1] = sVar1 - sVar2;
            sVar1 = psVar7[2];
            sVar2 = sub_main_0030093C((int)sVar1 * *(int *)(iVar11 + 0x2c),uVar13);
            psVar10[2] = sVar1 - sVar2;
            psVar7 = psVar7 + 2;
            psVar10 = psVar10 + 2;
          }
        }
        *(undefined2 *)(iVar11 + 0xf0) = *(undefined2 *)((int)param_2 + (uVar3 - 2));
        *(undefined1 *)(iVar11 + 0xf2) = 1;
        *(int *)(iVar11 + 0x2c) = *(int *)(iVar11 + 0x2c) + 1;
        return 1;
      }
      sub_main_0015EBE0(param_2,param_3_c);
      iVar5 = *(int *)(iVar11 + 0x2c) + 1;
      *(int *)(iVar11 + 0x2c) = iVar5;
    
    if (iVar5 == 0) {
      *(uint *)(iVar11 + 0x2c) = (uint)*(byte *)(iVar12 + 0xe);
    }
  } else {
      uVar9 = uVar13 - 5 & 0xff;
      if ((int)(uVar4 - 1) < (int)uVar9) {
        fVar16 = (float)(int)(uVar4 - 1);
        fVar17 = (float)(u32)(uVar9);
        fVar15 = (float)(u32)(uVar9);
        fVar18 = (float)(int)(uVar4);
        fVar16 = 1.0f - fVar16 / fVar17;
        fVar17 = (float)(u32)(uVar14);
        fVar17 = ((1.0f - fVar18 / fVar15) - fVar16) / fVar17;
        if (uVar14 != 0) {
          psVar7 = psVar8 + -1;
          psVar10 = param_2 + -1;
          if ((uVar14 & 1) != 0) {
            fVar15 = (float)(int)((int)*psVar8);
            fVar15 = fVar15 * fVar16;
            fVar16 = fVar16 + fVar17;
            *param_2 = (short)(int)fVar15;
            psVar7 = psVar8;
            psVar10 = param_2;
          }
          param_3_c = param_3_c >> 2;
          while (param_3_c != 0) {
            param_3_c = param_3_c - 1;
            fVar18 = (float)(int)((int)psVar7[1]);
            fVar15 = fVar16 + fVar17;
            psVar10[1] = (short)(int)(fVar18 * fVar16);
            psVar7 = psVar7 + 2;
            fVar18 = (float)(int)((int)*psVar7);
            fVar16 = fVar15 + fVar17;
            psVar10 = psVar10 + 2;
            *psVar10 = (short)(int)(fVar18 * fVar15);
          }
        }
        *(undefined2 *)(iVar11 + 0xf0) = *(undefined2 *)((int)param_2 + (uVar3 - 2));
        *(undefined1 *)(iVar11 + 0xf2) = 1;
        *(int *)(iVar11 + 0x2c) = *(int *)(iVar11 + 0x2c) + 1;
        return 1;
      }
      sub_main_0015EBE0(param_2,param_3_c);
      iVar5 = *(int *)(iVar11 + 0x2c) + 1;
      *(int *)(iVar11 + 0x2c) = iVar5;
    
    if (iVar5 == 0) {
      *(uint *)(iVar11 + 0x2c) = (uint)*(byte *)(iVar12 + 0xe);
    }
  }
  return 0;
}}

