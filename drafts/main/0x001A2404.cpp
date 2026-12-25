//@flags: fpreg
//! 0x001A2404 sub_main_001A2404
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_001A2404(uint *param_1,uint *param_2,uint param_3)
{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar16;
  uint uVar17;
  uint uVar19;
  uint uVar22;
  bool bVar26;
  
  uVar2 = *param_1;
  uVar16 = param_1[1];
  uVar17 = param_1[2];
  uVar19 = param_1[3];
  uVar22 = param_1[4];
  do {
    uint uVar25;
    uint uVar24;
    uint uVar23;
    uint uVar21;
    uint uVar20;
    uint uVar18;
    uint uVar15;
    uint uVar14;
    uint uVar13;
    uint uVar4;
    uVar12 = param_1[5];
    uVar3 = *param_2;
    uVar4 = uVar3 >> 0x18 | (uVar3 & 0xff00) << 8 | (uVar3 & 0xff00ff) >> 8 | uVar3 << 0x18;
    uVar13 = uVar12 + uVar22 + (uVar2 >> 0x1b | uVar2 << 5) + uVar4 +
             ((uVar17 ^ uVar19) & uVar16 ^ uVar19);
    uVar22 = uVar16 >> 2 | uVar16 << 0x1e;
    uVar16 = param_2[1];
    uVar3 = uVar16 >> 0x18 | (uVar16 & 0xff00) << 8 | (uVar16 & 0xff00ff) >> 8 | uVar16 << 0x18;
    uVar23 = uVar12 + uVar19 + (uVar13 >> 0x1b | uVar13 * 0x20) + uVar3 +
             ((uVar22 ^ uVar17) & uVar2 ^ uVar17);
    uVar2 = uVar2 >> 2 | uVar2 << 0x1e;
    uVar16 = param_2[2];
    uVar5 = uVar16 >> 0x18 | (uVar16 & 0xff00) << 8 | (uVar16 & 0xff00ff) >> 8 | uVar16 << 0x18;
    uVar20 = uVar12 + uVar17 + (uVar23 >> 0x1b | uVar23 * 0x20) + uVar5 +
             ((uVar2 ^ uVar22) & uVar13 ^ uVar22);
    uVar16 = uVar13 >> 2 | uVar13 * 0x40000000;
    uVar17 = param_2[3];
    uVar13 = uVar17 >> 0x18 | (uVar17 & 0xff00) << 8 | (uVar17 & 0xff00ff) >> 8 | uVar17 << 0x18;
    uVar19 = uVar12 + uVar22 + (uVar20 >> 0x1b | uVar20 * 0x20) + uVar13 +
             ((uVar16 ^ uVar2) & uVar23 ^ uVar2);
    uVar22 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar17 = param_2[4];
    uVar6 = uVar17 >> 0x18 | (uVar17 & 0xff00) << 8 | (uVar17 & 0xff00ff) >> 8 | uVar17 << 0x18;
    uVar23 = uVar12 + uVar2 + (uVar19 >> 0x1b | uVar19 * 0x20) + uVar6 +
             ((uVar22 ^ uVar16) & uVar20 ^ uVar16);
    uVar2 = uVar20 >> 2 | uVar20 * 0x40000000;
    uVar17 = param_2[5];
    uVar20 = uVar17 >> 0x18 | (uVar17 & 0xff00) << 8 | (uVar17 & 0xff00ff) >> 8 | uVar17 << 0x18;
    uVar17 = uVar12 + uVar16 + (uVar23 >> 0x1b | uVar23 * 0x20) + uVar20 +
             ((uVar2 ^ uVar22) & uVar19 ^ uVar22);
    uVar16 = uVar19 >> 2 | uVar19 * 0x40000000;
    uVar19 = param_2[6];
    uVar7 = uVar19 >> 0x18 | (uVar19 & 0xff00) << 8 | (uVar19 & 0xff00ff) >> 8 | uVar19 << 0x18;
    uVar14 = uVar12 + uVar22 + (uVar17 >> 0x1b | uVar17 * 0x20) + uVar7 +
             ((uVar16 ^ uVar2) & uVar23 ^ uVar2);
    uVar22 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar19 = param_2[7];
    uVar23 = uVar19 >> 0x18 | (uVar19 & 0xff00) << 8 | (uVar19 & 0xff00ff) >> 8 | uVar19 << 0x18;
    uVar24 = uVar12 + uVar2 + (uVar14 >> 0x1b | uVar14 * 0x20) + uVar23 +
             ((uVar22 ^ uVar16) & uVar17 ^ uVar16);
    uVar2 = uVar17 >> 2 | uVar17 * 0x40000000;
    uVar17 = param_2[8];
    uVar8 = uVar17 >> 0x18 | (uVar17 & 0xff00) << 8 | (uVar17 & 0xff00ff) >> 8 | uVar17 << 0x18;
    uVar21 = uVar12 + uVar16 + (uVar24 >> 0x1b | uVar24 * 0x20) + uVar8 +
             ((uVar2 ^ uVar22) & uVar14 ^ uVar22);
    uVar16 = uVar14 >> 2 | uVar14 * 0x40000000;
    uVar17 = param_2[9];
    uVar14 = uVar17 >> 0x18 | (uVar17 & 0xff00) << 8 | (uVar17 & 0xff00ff) >> 8 | uVar17 << 0x18;
    uVar19 = uVar12 + uVar22 + (uVar21 >> 0x1b | uVar21 * 0x20) + uVar14 +
             ((uVar16 ^ uVar2) & uVar24 ^ uVar2);
    uVar22 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar17 = param_2[10];
    uVar9 = uVar17 >> 0x18 | (uVar17 & 0xff00) << 8 | (uVar17 & 0xff00ff) >> 8 | uVar17 << 0x18;
    uVar24 = uVar12 + uVar2 + (uVar19 >> 0x1b | uVar19 * 0x20) + uVar9 +
             ((uVar22 ^ uVar16) & uVar21 ^ uVar16);
    uVar2 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar17 = param_2[0xb];
    uVar21 = uVar17 >> 0x18 | (uVar17 & 0xff00) << 8 | (uVar17 & 0xff00ff) >> 8 | uVar17 << 0x18;
    uVar17 = uVar12 + uVar16 + (uVar24 >> 0x1b | uVar24 * 0x20) + uVar21 +
             ((uVar2 ^ uVar22) & uVar19 ^ uVar22);
    uVar16 = uVar19 >> 2 | uVar19 * 0x40000000;
    uVar19 = param_2[0xc];
    uVar10 = uVar19 >> 0x18 | (uVar19 & 0xff00) << 8 | (uVar19 & 0xff00ff) >> 8 | uVar19 << 0x18;
    uVar15 = uVar12 + uVar22 + (uVar17 >> 0x1b | uVar17 * 0x20) + uVar10 +
             ((uVar16 ^ uVar2) & uVar24 ^ uVar2);
    uVar22 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar19 = param_2[0xd];
    uVar24 = uVar19 >> 0x18 | (uVar19 & 0xff00) << 8 | (uVar19 & 0xff00ff) >> 8 | uVar19 << 0x18;
    uVar25 = uVar12 + uVar2 + (uVar15 >> 0x1b | uVar15 * 0x20) + uVar24 +
             ((uVar22 ^ uVar16) & uVar17 ^ uVar16);
    uVar2 = uVar17 >> 2 | uVar17 * 0x40000000;
    puVar1 = param_2 + 0xf;
    uVar17 = param_2[0xe];
    uVar11 = uVar17 >> 0x18 | (uVar17 & 0xff00) << 8 | (uVar17 & 0xff00ff) >> 8 | uVar17 << 0x18;
    uVar19 = uVar12 + uVar16 + (uVar25 >> 0x1b | uVar25 * 0x20) + uVar11 +
             ((uVar2 ^ uVar22) & uVar15 ^ uVar22);
    uVar16 = uVar15 >> 2 | uVar15 * 0x40000000;
    param_2 = param_2 + 0x10;
    uVar17 = *puVar1;
    uVar15 = uVar17 >> 0x18 | (uVar17 & 0xff00) << 8 | (uVar17 & 0xff00ff) >> 8 | uVar17 << 0x18;
    uVar18 = uVar12 + uVar22 + (uVar19 >> 0x1b | uVar19 * 0x20) + uVar15 +
             ((uVar16 ^ uVar2) & uVar25 ^ uVar2);
    uVar22 = uVar25 >> 2 | uVar25 * 0x40000000;
    uVar17 = uVar4 ^ uVar5 ^ uVar8 ^ uVar24;
    uVar17 = uVar17 >> 0x1f | uVar17 << 1;
    uVar25 = uVar2 + uVar12 + (uVar18 >> 0x1b | uVar18 * 0x20) +
             ((uVar22 ^ uVar16) & uVar19 ^ uVar16) + uVar17;
    uVar2 = uVar19 >> 2 | uVar19 * 0x40000000;
    uVar19 = uVar3 ^ uVar13 ^ uVar14 ^ uVar11;
    uVar19 = uVar19 >> 0x1f | uVar19 << 1;
    uVar4 = uVar16 + uVar12 + (uVar25 >> 0x1b | uVar25 * 0x20) +
            ((uVar2 ^ uVar22) & uVar18 ^ uVar22) + uVar19;
    uVar16 = uVar18 >> 2 | uVar18 * 0x40000000;
    uVar3 = uVar5 ^ uVar6 ^ uVar9 ^ uVar15;
    uVar3 = uVar3 >> 0x1f | uVar3 << 1;
    uVar5 = uVar22 + uVar12 + (uVar4 >> 0x1b | uVar4 * 0x20) + ((uVar16 ^ uVar2) & uVar25 ^ uVar2) +
            uVar3;
    uVar22 = uVar25 >> 2 | uVar25 * 0x40000000;
    uVar13 = uVar13 ^ uVar20 ^ uVar21 ^ uVar17;
    uVar13 = uVar13 >> 0x1f | uVar13 << 1;
    uVar25 = uVar2 + uVar12 + (uVar5 >> 0x1b | uVar5 * 0x20) + ((uVar22 ^ uVar16) & uVar4 ^ uVar16)
             + uVar13;
    uVar2 = uVar4 >> 2 | uVar4 * 0x40000000;
    uVar12 = param_1[6];
    uVar4 = uVar6 ^ uVar7 ^ uVar10 ^ uVar19;
    uVar4 = uVar4 >> 0x1f | uVar4 << 1;
    uVar18 = uVar16 + uVar12 + (uVar25 >> 0x1b | uVar25 * 0x20) + uVar4 + (uVar5 ^ uVar2 ^ uVar22);
    uVar16 = uVar5 >> 2 | uVar5 * 0x40000000;
    uVar20 = uVar20 ^ uVar23 ^ uVar24 ^ uVar3;
    uVar20 = uVar20 >> 0x1f | uVar20 << 1;
    uVar6 = uVar22 + uVar12 + (uVar18 >> 0x1b | uVar18 * 0x20) + uVar20 + (uVar25 ^ uVar16 ^ uVar2);
    uVar22 = uVar25 >> 2 | uVar25 * 0x40000000;
    uVar5 = uVar7 ^ uVar8 ^ uVar11 ^ uVar13;
    uVar5 = uVar5 >> 0x1f | uVar5 << 1;
    uVar25 = uVar2 + uVar12 + (uVar6 >> 0x1b | uVar6 * 0x20) + uVar5 + (uVar18 ^ uVar22 ^ uVar16);
    uVar2 = uVar18 >> 2 | uVar18 * 0x40000000;
    uVar23 = uVar23 ^ uVar14 ^ uVar15 ^ uVar4;
    uVar23 = uVar23 >> 0x1f | uVar23 << 1;
    uVar7 = uVar16 + uVar12 + (uVar25 >> 0x1b | uVar25 * 0x20) + uVar23 + (uVar6 ^ uVar2 ^ uVar22);
    uVar16 = uVar6 >> 2 | uVar6 * 0x40000000;
    uVar6 = uVar8 ^ uVar9 ^ uVar17 ^ uVar20;
    uVar6 = uVar6 >> 0x1f | uVar6 << 1;
    uVar8 = uVar22 + uVar12 + (uVar7 >> 0x1b | uVar7 * 0x20) + uVar6 + (uVar25 ^ uVar16 ^ uVar2);
    uVar22 = uVar25 >> 2 | uVar25 * 0x40000000;
    uVar14 = uVar14 ^ uVar21 ^ uVar19 ^ uVar5;
    uVar14 = uVar14 >> 0x1f | uVar14 << 1;
    uVar25 = uVar2 + uVar12 + (uVar8 >> 0x1b | uVar8 * 0x20) + uVar14 + (uVar7 ^ uVar22 ^ uVar16);
    uVar2 = uVar7 >> 2 | uVar7 * 0x40000000;
    uVar7 = uVar9 ^ uVar10 ^ uVar3 ^ uVar23;
    uVar7 = uVar7 >> 0x1f | uVar7 << 1;
    uVar18 = uVar16 + uVar12 + (uVar25 >> 0x1b | uVar25 * 0x20) + uVar7 + (uVar8 ^ uVar2 ^ uVar22);
    uVar16 = uVar8 >> 2 | uVar8 * 0x40000000;
    uVar21 = uVar21 ^ uVar24 ^ uVar13 ^ uVar6;
    uVar21 = uVar21 >> 0x1f | uVar21 << 1;
    uVar9 = uVar22 + uVar12 + (uVar18 >> 0x1b | uVar18 * 0x20) + uVar21 + (uVar25 ^ uVar16 ^ uVar2);
    uVar22 = uVar25 >> 2 | uVar25 * 0x40000000;
    uVar8 = uVar10 ^ uVar11 ^ uVar4 ^ uVar14;
    uVar8 = uVar8 >> 0x1f | uVar8 << 1;
    uVar25 = uVar2 + uVar12 + (uVar9 >> 0x1b | uVar9 * 0x20) + uVar8 + (uVar18 ^ uVar22 ^ uVar16);
    uVar2 = uVar18 >> 2 | uVar18 * 0x40000000;
    uVar24 = uVar24 ^ uVar15 ^ uVar20 ^ uVar7;
    uVar24 = uVar24 >> 0x1f | uVar24 << 1;
    uVar10 = uVar16 + uVar12 + (uVar25 >> 0x1b | uVar25 * 0x20) + uVar24 + (uVar9 ^ uVar2 ^ uVar22);
    uVar16 = uVar9 >> 2 | uVar9 * 0x40000000;
    uVar9 = uVar11 ^ uVar17 ^ uVar5 ^ uVar21;
    uVar9 = uVar9 >> 0x1f | uVar9 << 1;
    uVar11 = uVar22 + uVar12 + (uVar10 >> 0x1b | uVar10 * 0x20) + uVar9 + (uVar25 ^ uVar16 ^ uVar2);
    uVar22 = uVar25 >> 2 | uVar25 * 0x40000000;
    uVar15 = uVar15 ^ uVar19 ^ uVar23 ^ uVar8;
    uVar15 = uVar15 >> 0x1f | uVar15 << 1;
    uVar25 = uVar2 + uVar12 + (uVar11 >> 0x1b | uVar11 * 0x20) + uVar15 + (uVar10 ^ uVar22 ^ uVar16)
    ;
    uVar2 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar17 = uVar17 ^ uVar3 ^ uVar6 ^ uVar24;
    uVar17 = uVar17 >> 0x1f | uVar17 << 1;
    uVar10 = uVar16 + uVar12 + (uVar25 >> 0x1b | uVar25 * 0x20) + uVar17 + (uVar11 ^ uVar2 ^ uVar22)
    ;
    uVar16 = uVar11 >> 2 | uVar11 * 0x40000000;
    uVar19 = uVar19 ^ uVar13 ^ uVar14 ^ uVar9;
    uVar19 = uVar19 >> 0x1f | uVar19 << 1;
    uVar11 = uVar22 + uVar12 + (uVar10 >> 0x1b | uVar10 * 0x20) + uVar19 + (uVar25 ^ uVar16 ^ uVar2)
    ;
    uVar22 = uVar25 >> 2 | uVar25 * 0x40000000;
    uVar3 = uVar3 ^ uVar4 ^ uVar7 ^ uVar15;
    uVar3 = uVar3 >> 0x1f | uVar3 << 1;
    uVar25 = uVar2 + uVar12 + (uVar11 >> 0x1b | uVar11 * 0x20) + uVar3 + (uVar10 ^ uVar22 ^ uVar16);
    uVar2 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar13 = uVar13 ^ uVar20 ^ uVar21 ^ uVar17;
    uVar13 = uVar13 >> 0x1f | uVar13 << 1;
    uVar10 = uVar16 + uVar12 + (uVar25 >> 0x1b | uVar25 * 0x20) + uVar13 + (uVar11 ^ uVar2 ^ uVar22)
    ;
    uVar16 = uVar11 >> 2 | uVar11 * 0x40000000;
    uVar4 = uVar4 ^ uVar5 ^ uVar8 ^ uVar19;
    uVar4 = uVar4 >> 0x1f | uVar4 << 1;
    uVar11 = uVar22 + uVar12 + (uVar10 >> 0x1b | uVar10 * 0x20) + uVar4 + (uVar25 ^ uVar16 ^ uVar2);
    uVar22 = uVar25 >> 2 | uVar25 * 0x40000000;
    uVar20 = uVar20 ^ uVar23 ^ uVar24 ^ uVar3;
    uVar20 = uVar20 >> 0x1f | uVar20 << 1;
    uVar25 = uVar2 + uVar12 + (uVar11 >> 0x1b | uVar11 * 0x20) + uVar20 + (uVar10 ^ uVar22 ^ uVar16)
    ;
    uVar2 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar5 = uVar5 ^ uVar6 ^ uVar9 ^ uVar13;
    uVar5 = uVar5 >> 0x1f | uVar5 << 1;
    uVar10 = uVar16 + uVar12 + (uVar25 >> 0x1b | uVar25 * 0x20) + uVar5 + (uVar11 ^ uVar2 ^ uVar22);
    uVar16 = uVar11 >> 2 | uVar11 * 0x40000000;
    uVar23 = uVar23 ^ uVar14 ^ uVar15 ^ uVar4;
    uVar23 = uVar23 >> 0x1f | uVar23 << 1;
    uVar12 = uVar22 + uVar12 + (uVar10 >> 0x1b | uVar10 * 0x20) + uVar23 + (uVar25 ^ uVar16 ^ uVar2)
    ;
    uVar22 = uVar25 >> 2 | uVar25 * 0x40000000;
    uVar11 = param_1[7];
    uVar6 = uVar6 ^ uVar7 ^ uVar17 ^ uVar20;
    uVar6 = uVar6 >> 0x1f | uVar6 << 1;
    uVar25 = uVar2 + uVar11 + (uVar12 >> 0x1b | uVar12 * 0x20) +
             ((uVar10 | uVar22) & uVar16 | uVar10 & uVar22) + uVar6;
    uVar2 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar14 = uVar14 ^ uVar21 ^ uVar19 ^ uVar5;
    uVar14 = uVar14 >> 0x1f | uVar14 << 1;
    uVar10 = uVar16 + uVar11 + (uVar25 >> 0x1b | uVar25 * 0x20) +
             ((uVar12 | uVar2) & uVar22 | uVar12 & uVar2) + uVar14;
    uVar16 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar7 = uVar7 ^ uVar8 ^ uVar3 ^ uVar23;
    uVar7 = uVar7 >> 0x1f | uVar7 << 1;
    uVar12 = uVar22 + uVar11 + (uVar10 >> 0x1b | uVar10 * 0x20) +
             ((uVar25 | uVar16) & uVar2 | uVar25 & uVar16) + uVar7;
    uVar22 = uVar25 >> 2 | uVar25 * 0x40000000;
    uVar21 = uVar21 ^ uVar24 ^ uVar13 ^ uVar6;
    uVar21 = uVar21 >> 0x1f | uVar21 << 1;
    uVar25 = uVar2 + uVar11 + (uVar12 >> 0x1b | uVar12 * 0x20) +
             ((uVar10 | uVar22) & uVar16 | uVar10 & uVar22) + uVar21;
    uVar2 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar8 = uVar8 ^ uVar9 ^ uVar4 ^ uVar14;
    uVar8 = uVar8 >> 0x1f | uVar8 << 1;
    uVar10 = uVar16 + uVar11 + (uVar25 >> 0x1b | uVar25 * 0x20) +
             ((uVar12 | uVar2) & uVar22 | uVar12 & uVar2) + uVar8;
    uVar16 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar24 = uVar24 ^ uVar15 ^ uVar20 ^ uVar7;
    uVar24 = uVar24 >> 0x1f | uVar24 << 1;
    uVar12 = uVar22 + uVar11 + (uVar10 >> 0x1b | uVar10 * 0x20) +
             ((uVar25 | uVar16) & uVar2 | uVar25 & uVar16) + uVar24;
    uVar22 = uVar25 >> 2 | uVar25 * 0x40000000;
    uVar9 = uVar9 ^ uVar17 ^ uVar5 ^ uVar21;
    uVar9 = uVar9 >> 0x1f | uVar9 << 1;
    uVar25 = uVar2 + uVar11 + (uVar12 >> 0x1b | uVar12 * 0x20) +
             ((uVar10 | uVar22) & uVar16 | uVar10 & uVar22) + uVar9;
    uVar2 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar15 = uVar15 ^ uVar19 ^ uVar23 ^ uVar8;
    uVar15 = uVar15 >> 0x1f | uVar15 << 1;
    uVar10 = uVar16 + uVar11 + (uVar25 >> 0x1b | uVar25 * 0x20) +
             ((uVar12 | uVar2) & uVar22 | uVar12 & uVar2) + uVar15;
    uVar16 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar17 = uVar17 ^ uVar3 ^ uVar6 ^ uVar24;
    uVar17 = uVar17 >> 0x1f | uVar17 << 1;
    uVar12 = uVar22 + uVar11 + (uVar10 >> 0x1b | uVar10 * 0x20) +
             ((uVar25 | uVar16) & uVar2 | uVar25 & uVar16) + uVar17;
    uVar22 = uVar25 >> 2 | uVar25 * 0x40000000;
    uVar19 = uVar19 ^ uVar13 ^ uVar14 ^ uVar9;
    uVar19 = uVar19 >> 0x1f | uVar19 << 1;
    uVar25 = uVar2 + uVar11 + (uVar12 >> 0x1b | uVar12 * 0x20) +
             ((uVar10 | uVar22) & uVar16 | uVar10 & uVar22) + uVar19;
    uVar2 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar3 = uVar3 ^ uVar4 ^ uVar7 ^ uVar15;
    uVar3 = uVar3 >> 0x1f | uVar3 << 1;
    uVar10 = uVar16 + uVar11 + (uVar25 >> 0x1b | uVar25 * 0x20) +
             ((uVar12 | uVar2) & uVar22 | uVar12 & uVar2) + uVar3;
    uVar16 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar13 = uVar13 ^ uVar20 ^ uVar21 ^ uVar17;
    uVar13 = uVar13 >> 0x1f | uVar13 << 1;
    uVar12 = uVar22 + uVar11 + (uVar10 >> 0x1b | uVar10 * 0x20) +
             ((uVar25 | uVar16) & uVar2 | uVar25 & uVar16) + uVar13;
    uVar22 = uVar25 >> 2 | uVar25 * 0x40000000;
    uVar4 = uVar4 ^ uVar5 ^ uVar8 ^ uVar19;
    uVar4 = uVar4 >> 0x1f | uVar4 << 1;
    uVar25 = uVar2 + uVar11 + (uVar12 >> 0x1b | uVar12 * 0x20) +
             ((uVar10 | uVar22) & uVar16 | uVar10 & uVar22) + uVar4;
    uVar2 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar20 = uVar20 ^ uVar23 ^ uVar24 ^ uVar3;
    uVar20 = uVar20 >> 0x1f | uVar20 << 1;
    uVar10 = uVar16 + uVar11 + (uVar25 >> 0x1b | uVar25 * 0x20) +
             ((uVar12 | uVar2) & uVar22 | uVar12 & uVar2) + uVar20;
    uVar16 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar5 = uVar5 ^ uVar6 ^ uVar9 ^ uVar13;
    uVar5 = uVar5 >> 0x1f | uVar5 << 1;
    uVar12 = uVar22 + uVar11 + (uVar10 >> 0x1b | uVar10 * 0x20) +
             ((uVar25 | uVar16) & uVar2 | uVar25 & uVar16) + uVar5;
    uVar22 = uVar25 >> 2 | uVar25 * 0x40000000;
    uVar23 = uVar23 ^ uVar14 ^ uVar15 ^ uVar4;
    uVar23 = uVar23 >> 0x1f | uVar23 << 1;
    uVar25 = uVar2 + uVar11 + (uVar12 >> 0x1b | uVar12 * 0x20) +
             ((uVar10 | uVar22) & uVar16 | uVar10 & uVar22) + uVar23;
    uVar2 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar6 = uVar6 ^ uVar7 ^ uVar17 ^ uVar20;
    uVar6 = uVar6 >> 0x1f | uVar6 << 1;
    uVar10 = uVar16 + uVar11 + (uVar25 >> 0x1b | uVar25 * 0x20) +
             ((uVar12 | uVar2) & uVar22 | uVar12 & uVar2) + uVar6;
    uVar16 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar14 = uVar14 ^ uVar21 ^ uVar19 ^ uVar5;
    uVar14 = uVar14 >> 0x1f | uVar14 << 1;
    uVar12 = uVar22 + uVar11 + (uVar10 >> 0x1b | uVar10 * 0x20) +
             ((uVar25 | uVar16) & uVar2 | uVar25 & uVar16) + uVar14;
    uVar22 = uVar25 >> 2 | uVar25 * 0x40000000;
    uVar7 = uVar7 ^ uVar8 ^ uVar3 ^ uVar23;
    uVar7 = uVar7 >> 0x1f | uVar7 << 1;
    uVar25 = uVar2 + uVar11 + (uVar12 >> 0x1b | uVar12 * 0x20) +
             ((uVar10 | uVar22) & uVar16 | uVar10 & uVar22) + uVar7;
    uVar2 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar21 = uVar21 ^ uVar24 ^ uVar13 ^ uVar6;
    uVar21 = uVar21 >> 0x1f | uVar21 << 1;
    uVar10 = uVar16 + uVar11 + (uVar25 >> 0x1b | uVar25 * 0x20) +
             ((uVar12 | uVar2) & uVar22 | uVar12 & uVar2) + uVar21;
    uVar16 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar11 = param_1[8];
    uVar8 = uVar8 ^ uVar9 ^ uVar4 ^ uVar14;
    uVar8 = uVar8 >> 0x1f | uVar8 << 1;
    uVar12 = uVar22 + uVar11 + (uVar10 >> 0x1b | uVar10 * 0x20) + uVar8 + (uVar25 ^ uVar16 ^ uVar2);
    uVar22 = uVar25 >> 2 | uVar25 * 0x40000000;
    uVar24 = uVar24 ^ uVar15 ^ uVar20 ^ uVar7;
    uVar24 = uVar24 >> 0x1f | uVar24 << 1;
    uVar25 = uVar2 + uVar11 + (uVar12 >> 0x1b | uVar12 * 0x20) + uVar24 + (uVar10 ^ uVar22 ^ uVar16)
    ;
    uVar2 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar9 = uVar9 ^ uVar17 ^ uVar5 ^ uVar21;
    uVar9 = uVar9 >> 0x1f | uVar9 << 1;
    uVar10 = uVar16 + uVar11 + (uVar25 >> 0x1b | uVar25 * 0x20) + uVar9 + (uVar12 ^ uVar2 ^ uVar22);
    uVar16 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar15 = uVar15 ^ uVar19 ^ uVar23 ^ uVar8;
    uVar15 = uVar15 >> 0x1f | uVar15 << 1;
    uVar12 = uVar22 + uVar11 + (uVar10 >> 0x1b | uVar10 * 0x20) + uVar15 + (uVar25 ^ uVar16 ^ uVar2)
    ;
    uVar22 = uVar25 >> 2 | uVar25 * 0x40000000;
    uVar17 = uVar17 ^ uVar3 ^ uVar6 ^ uVar24;
    uVar17 = uVar17 >> 0x1f | uVar17 << 1;
    uVar25 = uVar2 + uVar11 + (uVar12 >> 0x1b | uVar12 * 0x20) + uVar17 + (uVar10 ^ uVar22 ^ uVar16)
    ;
    uVar2 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar19 = uVar19 ^ uVar13 ^ uVar14 ^ uVar9;
    uVar19 = uVar19 >> 0x1f | uVar19 << 1;
    uVar10 = uVar16 + uVar11 + (uVar25 >> 0x1b | uVar25 * 0x20) + uVar19 + (uVar12 ^ uVar2 ^ uVar22)
    ;
    uVar16 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar3 = uVar3 ^ uVar4 ^ uVar7 ^ uVar15;
    uVar3 = uVar3 >> 0x1f | uVar3 << 1;
    uVar12 = uVar22 + uVar11 + (uVar10 >> 0x1b | uVar10 * 0x20) + uVar3 + (uVar25 ^ uVar16 ^ uVar2);
    uVar22 = uVar25 >> 2 | uVar25 * 0x40000000;
    uVar13 = uVar13 ^ uVar20 ^ uVar21 ^ uVar17;
    uVar13 = uVar13 >> 0x1f | uVar13 << 1;
    uVar25 = uVar2 + uVar11 + (uVar12 >> 0x1b | uVar12 * 0x20) + uVar13 + (uVar10 ^ uVar22 ^ uVar16)
    ;
    uVar2 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar4 = uVar4 ^ uVar5 ^ uVar8 ^ uVar19;
    uVar4 = uVar4 >> 0x1f | uVar4 << 1;
    uVar10 = uVar16 + uVar11 + (uVar25 >> 0x1b | uVar25 * 0x20) + uVar4 + (uVar12 ^ uVar2 ^ uVar22);
    uVar16 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar20 = uVar20 ^ uVar23 ^ uVar24 ^ uVar3;
    uVar20 = uVar20 >> 0x1f | uVar20 << 1;
    uVar12 = uVar22 + uVar11 + (uVar10 >> 0x1b | uVar10 * 0x20) + uVar20 + (uVar25 ^ uVar16 ^ uVar2)
    ;
    uVar22 = uVar25 >> 2 | uVar25 * 0x40000000;
    uVar5 = uVar5 ^ uVar6 ^ uVar9 ^ uVar13;
    uVar5 = uVar5 >> 0x1f | uVar5 << 1;
    uVar25 = uVar2 + uVar11 + (uVar12 >> 0x1b | uVar12 * 0x20) + uVar5 + (uVar10 ^ uVar22 ^ uVar16);
    uVar2 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar23 = uVar23 ^ uVar14 ^ uVar15 ^ uVar4;
    uVar23 = uVar23 >> 0x1f | uVar23 << 1;
    uVar10 = uVar16 + uVar11 + (uVar25 >> 0x1b | uVar25 * 0x20) + uVar23 + (uVar12 ^ uVar2 ^ uVar22)
    ;
    uVar16 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar6 = uVar6 ^ uVar7 ^ uVar17 ^ uVar20;
    uVar6 = uVar6 >> 0x1f | uVar6 << 1;
    uVar12 = uVar22 + uVar11 + (uVar10 >> 0x1b | uVar10 * 0x20) + uVar6 + (uVar25 ^ uVar16 ^ uVar2);
    uVar22 = uVar25 >> 2 | uVar25 * 0x40000000;
    uVar14 = uVar14 ^ uVar21 ^ uVar19 ^ uVar5;
    uVar14 = uVar14 >> 0x1f | uVar14 << 1;
    uVar25 = uVar2 + uVar11 + (uVar12 >> 0x1b | uVar12 * 0x20) + uVar14 + (uVar10 ^ uVar22 ^ uVar16)
    ;
    uVar2 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar3 = uVar7 ^ uVar8 ^ uVar3 ^ uVar23;
    uVar3 = uVar3 >> 0x1f | uVar3 << 1;
    uVar10 = uVar16 + uVar11 + (uVar25 >> 0x1b | uVar25 * 0x20) + uVar3 + (uVar12 ^ uVar2 ^ uVar22);
    uVar16 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar13 = uVar21 ^ uVar24 ^ uVar13 ^ uVar6;
    uVar13 = uVar13 >> 0x1f | uVar13 << 1;
    uVar7 = uVar22 + uVar11 + (uVar10 >> 0x1b | uVar10 * 0x20) + uVar13 + (uVar25 ^ uVar16 ^ uVar2);
    uVar6 = uVar25 >> 2 | uVar25 * 0x40000000;
    uVar22 = uVar8 ^ uVar9 ^ uVar4 ^ uVar14;
    uVar4 = uVar22 >> 0x1f | uVar22 << 1;
    uVar14 = uVar2 + uVar11 + (uVar7 >> 0x1b | uVar7 * 0x20) + uVar4 + (uVar10 ^ uVar6 ^ uVar16);
    uVar2 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar22 = uVar24 ^ uVar15 ^ uVar20 ^ uVar3;
    uVar3 = uVar16 + uVar11 + (uVar14 >> 0x1b | uVar14 * 0x20) + (uVar22 >> 0x1f | uVar22 << 1) +
            (uVar7 ^ uVar2 ^ uVar6);
    uVar22 = uVar7 >> 2 | uVar7 * 0x40000000;
    uVar16 = uVar9 ^ uVar17 ^ uVar5 ^ uVar13;
    uVar20 = uVar6 + uVar11 + (uVar3 >> 0x1b | uVar3 * 0x20) + (uVar16 >> 0x1f | uVar16 << 1) +
             (uVar14 ^ uVar22 ^ uVar2);
    uVar17 = uVar14 >> 2 | uVar14 * 0x40000000;
    uVar13 = uVar15 ^ uVar19 ^ uVar23 ^ uVar4;
    uVar19 = param_1[3] + uVar17;
    uVar16 = param_1[1] + uVar20;
    uVar2 = *param_1 +
            uVar2 + uVar11 + (uVar20 >> 0x1b | uVar20 * 0x20) + (uVar13 >> 0x1f | uVar13 << 1) +
            (uVar3 ^ uVar17 ^ uVar22);
    uVar22 = param_1[4] + uVar22;
    uVar17 = param_1[2] + (uVar3 >> 2 | uVar3 * 0x40000000);
    *param_1 = uVar2;
    param_1[1] = uVar16;
    param_1[2] = uVar17;
    param_1[3] = uVar19;
    param_1[4] = uVar22;
    bVar26 = 0x3f < param_3;
    param_3 = param_3 - 0x40;
  } while (bVar26 && param_3 != 0);
  return;
}

