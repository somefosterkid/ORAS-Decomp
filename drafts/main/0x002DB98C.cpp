//@flags: O2
//! 0x002DB98C sub_main_002DB98C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" bool sub_main_002DB98C(float *param_1,float *param_2)
{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  
  fVar12 = param_2[5];
  fVar32 = param_2[10];
  fVar9 = param_2[4];
  fVar10 = param_2[6];
  fVar15 = param_2[0xb];
  fVar27 = param_2[0xf];
  fVar13 = param_2[7];
  fVar16 = param_2[8];
  fVar14 = param_2[9];
  fVar11 = param_2[3];
  fVar31 = fVar9 * fVar32;
  fVar3 = param_2[0xc];
  fVar4 = param_2[0xd];
  fVar5 = param_2[0xe];
  fVar6 = *param_2;
  fVar7 = param_2[1];
  fVar8 = param_2[2];
  fVar17 = fVar12 * fVar15;
  fVar20 = fVar12 * fVar16;
  fVar2 = fVar13 * fVar32;
  fVar18 = fVar13 * fVar16;
  fVar22 = fVar10 * fVar14;
  fVar23 = (((((fVar12 * fVar32 * fVar27 + fVar10 * fVar15 * fVar4 + fVar13 * fVar14 * fVar5) *
               fVar6 + fVar7 * (fVar9 * fVar15 * fVar5 + fVar10 * fVar16 * fVar27 + fVar2 * fVar3) +
               fVar8 * (fVar9 * fVar14 * fVar27 + fVar17 * fVar3 + fVar18 * fVar4) +
              fVar11 * (fVar31 * fVar4 + fVar20 * fVar5 + fVar22 * fVar3)) -
             fVar6 * (fVar17 * fVar5 + fVar22 * fVar27 + fVar2 * fVar4)) -
            fVar7 * (fVar31 * fVar27 + fVar10 * fVar15 * fVar3 + fVar18 * fVar5)) -
           fVar8 * (fVar9 * fVar15 * fVar4 + fVar20 * fVar27 + fVar13 * fVar14 * fVar3)) -
           fVar11 * (fVar9 * fVar14 * fVar5 + fVar12 * fVar32 * fVar3 + fVar10 * fVar16 * fVar4);
  bVar1 = fVar23 != 0.0f;
  if (bVar1) {
    fVar29 = fVar13 * fVar4 - fVar12 * fVar27;
    fVar26 = fVar14 * fVar27 - fVar15 * fVar4;
    fVar30 = fVar16 * fVar27 - fVar15 * fVar3;
    fVar24 = fVar9 * fVar27 - fVar13 * fVar3;
    fVar33 = fVar32 * fVar4 - fVar14 * fVar5;
    fVar28 = fVar32 * fVar27 - fVar15 * fVar5;
    fVar19 = fVar32 * fVar3 - fVar16 * fVar5;
    fVar23 = 1.0f / fVar23;
    fVar25 = fVar9 * fVar4 - fVar12 * fVar3;
    fVar21 = fVar10 * fVar27 - fVar13 * fVar5;
    fVar27 = fVar14 * fVar3 - fVar16 * fVar4;
    fVar4 = fVar12 * fVar5 - fVar10 * fVar4;
    fVar3 = fVar10 * fVar3 - fVar9 * fVar5;
    fVar22 = fVar22 - fVar12 * fVar32;
    fVar18 = fVar18 - fVar9 * fVar15;
    fVar2 = fVar2 - fVar10 * fVar15;
    fVar20 = fVar20 - fVar9 * fVar14;
    fVar17 = fVar17 - fVar13 * fVar14;
    fVar31 = fVar31 - fVar10 * fVar16;
    param_1[2] = (fVar7 * fVar21 + fVar8 * fVar29 + fVar11 * fVar4) * fVar23;
    param_1[5] = ((fVar6 * fVar28 - fVar8 * fVar30) - fVar11 * fVar19) * fVar23;
    param_1[6] = ((fVar8 * fVar24 + fVar11 * fVar3) - fVar6 * fVar21) * fVar23;
    *param_1 = ((fVar12 * fVar28 - fVar10 * fVar26) - fVar13 * fVar33) * fVar23;
    param_1[1] = ((fVar8 * fVar26 + fVar11 * fVar33) - fVar7 * fVar28) * fVar23;
    param_1[4] = ((fVar10 * fVar30 + fVar13 * fVar19) - fVar9 * fVar28) * fVar23;
    param_1[8] = ((fVar9 * fVar26 - fVar12 * fVar30) - fVar13 * fVar27) * fVar23;
    param_1[0xe] = ((-(fVar8 * fVar25) - fVar6 * fVar4) - fVar7 * fVar3) * fVar23;
    param_1[3] = (fVar7 * fVar2 + fVar8 * fVar17 + fVar11 * fVar22) * fVar23;
    param_1[7] = ((fVar8 * fVar18 + fVar11 * fVar31) - fVar6 * fVar2) * fVar23;
    param_1[0xb] = ((fVar11 * fVar20 - fVar6 * fVar17) - fVar7 * fVar18) * fVar23;
    param_1[0xf] = ((-(fVar8 * fVar20) - fVar6 * fVar22) - fVar7 * fVar31) * fVar23;
    param_1[9] = ((fVar7 * fVar30 + fVar11 * fVar27) - fVar6 * fVar26) * fVar23;
    param_1[10] = ((fVar11 * fVar25 - fVar6 * fVar29) - fVar7 * fVar24) * fVar23;
    param_1[0xc] = ((fVar9 * fVar33 - fVar12 * fVar19) + fVar10 * fVar27) * fVar23;
    param_1[0xd] = ((fVar7 * fVar19 - fVar8 * fVar27) - fVar6 * fVar33) * fVar23;
  }
  return bVar1;
}

