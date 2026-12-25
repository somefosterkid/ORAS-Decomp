//! 0x001A610C sub_main_001A610C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" short sub_main_0030093C(...);
extern int data_001A7128;
extern int data_001A712C;
extern int data_001A7130;
extern int data_001A7134;
extern u32 * data_001A7138;
extern int data_001A713C;
extern int data_001A7140;
extern int data_001A7144;
extern int data_001A7148;
extern uint data_001A714C;
extern int data_001A7150;
extern int data_001A7154;
extern int data_001A7158;
extern uint data_001A715C;
extern u32 * data_001A7160;
extern u32 * data_001A7164;
extern int data_001A7168;
extern int data_001A716C;
extern int data_001A7170;
extern u32 * data_001A7174;
extern u32 * data_001A7178;
extern int data_001A717C;
extern int data_001A7180;
extern int data_001A7184;
extern int data_001A81B4;
extern int data_001A81B8;
extern uint data_001A81BC;
extern "C" void sub_main_001A610C(u8 *param_1,u8 *param_2,int param_3,int param_4,int param_5)
{
  short sVar1;
  short sVar2;
  longlong lVar3;
  short sVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  int iVar13;
  short *psVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  short *psVar18;
  int iVar19;
  int iVar20;
  undefined2 uVar21;
  int iVar22;
  undefined4 uVar23;
  uint uVar24;
  int iVar25;
  bool bVar26;
  uint auStack_348 [32];
  int aiStack_2c8 [64];
  int aiStack_1c8 [32];
  int aiStack_148 [32];
  int aiStack_c8 [32];
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int *piStack_3c;
  int iStack_34; u8 *iStack_34_p;
  int iStack_30; u8 *iStack_30_p;
  int iStack_2c;
  int iStack_28;
  
  iVar5 = data_001A7128;
  iStack_28 = param_4;
  iStack_2c = param_3;
  iStack_30_p = param_2;
  iStack_34_p = param_1;
  psVar18 = (short *)(param_1 + 0x800);
  iStack_44 = (int)*(short *)(param_1 + 0x814);
  if (*(short *)(param_1 + 0x814) == 0) {
    if (0 < param_3 + -1) goto LAB_001a61c0;
    iStack_44 = 1;
LAB_001a61dc:
    iVar20 = 5;
  }
  else {
    if (param_3 + -4 < 0) goto LAB_001a61dc;
    iStack_44 = 0;
LAB_001a61c0:
    iVar20 = 0;
  }
  sVar4 = *(short *)(param_2 + 2);
  iStack_40 = (int)sVar4;
  *(undefined2 *)(param_2 + 2) = 0;
  sVar2 = *(short *)(iVar5 + 8 + iStack_44 * 2);
  uVar12 = param_3 * 2 - (int)*(short *)(iVar5 + iStack_44 * 2);
  iVar19 = (int)*(short *)(iVar5 + 4 + iStack_44 * 2);
  piStack_3c = (int *)(data_001A712C + uVar12 * -4);
  iVar5 = 0;
  do {
    psVar14 = (short *)(param_2 + iVar5 * 8);
    iVar15 = (((int)*psVar14 * (int)*psVar14 >> 1) + ((int)psVar14[1] * (int)psVar14[1] >> 1) +
              ((int)psVar14[2] * (int)psVar14[2] >> 1) + ((int)psVar14[3] * (int)psVar14[3] >> 1)) *
             2;
    if (iVar15 < 0) {
      iVar15 = 0x7fffffff;
    }
    if ((int)uVar12 < 1) {
      if (iVar15 < *piStack_3c) {
        iVar15 = iVar15 << (-uVar12 & 0xff);
      }
      else {
        iVar15 = 0x7fffffff;
      }
    }
    else {
      iVar15 = iVar15 >> (uVar12 & 0xff);
    }
    sVar1 = (short)(data_001A7138 >> 1);
    if (iVar15 - iVar19 < 0) {
      aiStack_2c8[iVar5] = iVar19;
      iVar15 = data_001A7130;
    }
    else {
      uVar24 = 0;
      aiStack_2c8[iVar5] = iVar15;
      for (iVar25 = iVar15; iVar25 < 0x40000000; iVar25 = iVar25 * 2) {
        uVar24 = uVar24 + 1;
      }
      iVar15 = iVar15 << (uVar24 & 0xff);
      psVar14 = (short *)(data_001A7134 + ((iVar15 >> 0x19) + -0x20) * 2);
      iVar25 = (int)*psVar14;
      iVar15 = (int)(short)((int)(((0x1e - uVar24) - (int)sVar2) * data_001A7138 +
                                  ((int)(short)(iVar25 * 0x10000 +
                                                (iVar25 - psVar14[1]) *
                                                ((iVar15 >> 9 & 0xffffU) >> 1) * -2 >> 0x10) *
                                   (int)sVar1 >> 0xe) + 0x20) >> 6);
    }
    uVar24 = 0;
    iVar16 = *(int *)(param_1 + iVar5 * 4);
    for (iVar25 = iVar16; iVar25 < 0x40000000; iVar25 = iVar25 * 2) {
      uVar24 = uVar24 + 1;
    }
    iVar16 = iVar16 << (uVar24 & 0xff);
    psVar14 = (short *)(data_001A7134 + ((iVar16 >> 0x19) + -0x20) * 2);
    iVar25 = (int)*psVar14;
    iVar25 = (int)(short)((int)((0x15 - uVar24) * data_001A7138 +
                                ((int)(short)(iVar25 * 0x10000 +
                                              (iVar25 - psVar14[1]) * ((iVar16 >> 9 & 0xffffU) >> 1)
                                              * -2 >> 0x10) * (int)sVar1 >> 0xe) + 0x20) >> 6);
    iVar15 = iVar15 - iVar25;
    aiStack_2c8[iVar5 + 0x20] = iVar25;
    aiStack_1c8[iVar5] = iVar15;
    if (iVar15 < 1) {
      iVar15 = 0;
    }
    aiStack_1c8[iVar5] = iVar15;
    iVar5 = (int)(short)((short)iVar5 + 1);
  } while (iVar5 < 0x20);
  if (*(short *)(param_1 + 0x812) == 0) {
    iVar5 = 0;
    if (iVar20 == 0) {
      iVar19 = 0x20;
      piVar6 = aiStack_1c8;
      piVar9 = aiStack_2c8;
      do {
        iVar25 = *piVar9;
        iVar15 = iVar5 * 4;
        *(short *)(param_1 + iVar5 * 2 + 0x700) = (short)*piVar6;
        iVar19 = iVar19 + -1;
        iVar5 = iVar5 + 1;
        *(int *)(param_1 + iVar15 + 0x600) = iVar25;
        piVar6 = piVar6 + 1;
        piVar9 = piVar9 + 1;
      } while (iVar19 != 0);
    }
    else {
      iVar19 = 0x20;
      piVar6 = aiStack_1c8;
      piVar9 = aiStack_2c8;
      do {
        iVar15 = *piVar9;
        iVar25 = param_1 + iVar5 * 4;
        *(short *)(param_1 + iVar5 * 2 + 0x700) = (short)*piVar6;
        *(int *)(iVar25 + 0x600) = iVar15;
        if (iVar15 < 0x4000000) {
          *(int *)(iVar25 + 0x600) = iVar15 << iVar20;
        }
        else {
          *(undefined4 *)(iVar25 + 0x600) = 0x7fffffff;
        }
        iVar19 = iVar19 + -1;
        iVar5 = iVar5 + 1;
        piVar6 = piVar6 + 1;
        piVar9 = piVar9 + 1;
      } while (iVar19 != 0);
    }
  }
  iVar5 = 0;
  iVar19 = 0;
  iVar15 = 0xd;
  piVar6 = aiStack_1c8;
  do {
    iVar5 = iVar5 + aiStack_1c8[1];
    aiStack_1c8[1] = piVar6[3];
    iVar15 = iVar15 + -1;
    iVar19 = iVar19 + piVar6[2];
    piVar6 = piVar6 + 2;
  } while (iVar15 != 0);
  iVar5 = aiStack_1c8[0x1b] + iVar5 + iVar19;
  iVar19 = (int)*(short *)(param_1 + 0x810);
  piVar6 = aiStack_2c8 + 0x20;
  iVar15 = 0xd;
  iVar5 = ((int)(short)((uint)iVar5 >> 0x10) * (int)(short)data_001A713C +
          ((int)(short)(ushort)((uint)(iVar5 * 0x10000) >> 0x11) * (int)(short)(data_001A713C >> 1)
          >> 0xe)) * 0x4000 + 0x8000 >> 0x10;
  if (iVar5 - iVar19 < 0) {
    iVar25 = 0xb;
  }
  else {
    iVar25 = 0xd;
  }
  *(short *)(param_1 + 0x810) =
       (short)((uint)((iVar19 * 0x10000 - (iVar19 << iVar25)) + (iVar5 << iVar25)) >> 0x10);
  iVar5 = 0;
  iVar19 = 0;
  piVar9 = piVar6;
  do {
    iVar19 = iVar19 + aiStack_2c8[0x21];
    aiStack_2c8[0x21] = piVar9[3];
    iVar15 = iVar15 + -1;
    iVar5 = iVar5 + piVar9[2];
    piVar9 = piVar9 + 2;
  } while (iVar15 != 0);
  iVar25 = iVar19 + iVar5 + aiStack_2c8[0x3b];
  iVar15 = 0;
  iVar5 = data_001A713C >> 1;
  sVar2 = (short)data_001A713C;
  iVar19 = 0x20;
  piVar9 = aiStack_1c8;
  do {
    psVar14 = (short *)(param_1 + iVar15 * 2 + 0x700);
    iVar19 = iVar19 + -1;
    iVar15 = iVar15 + 1;
    *psVar14 = (short)(*piVar9 + (int)*psVar14 >> 1);
    uVar12 = data_001A714C;
    iVar16 = data_001A7144;
    piVar9 = piVar9 + 1;
  } while (iVar19 != 0);
  if ((((((int)(short)((uint)iVar25 >> 0x10) * (int)sVar2 +
         ((int)(short)(ushort)((uint)(iVar25 * 0x10000) >> 0x11) * (int)(short)iVar5 >> 0xe)) *
         0x4000 + 0x8000 >> 0x10) + 0x100 < 0) && (0 < *(short *)(param_1 + 0x810) + -0xc00)) ||
     (param_5 == 0)) {
    iVar19 = 0;
    iVar5 = 0;
    do {
      iVar15 = iVar19 + 1;
      iVar5 = iVar5 + 2;
      *(short *)(param_1 + iVar19 * 2 + 0x9d8) = (short)uVar12;
      iVar19 = iVar19 + 2;
      *(short *)(param_1 + iVar15 * 2 + 0x9d8) = (short)uVar12;
    } while (iVar5 < 0x20);
  }
  else {
    iVar5 = 0;
    iVar19 = 0x20;
    do {
      iVar15 = *piVar6;
      piVar6 = piVar6 + 1;
      if (iVar5 < iVar15) {
        iVar5 = iVar15;
      }
      iVar19 = iVar19 + -1;
    } while (iVar19 != 0);
    iVar19 = (int)*(short *)(param_1 + 0x816);
    iVar5 = -iVar5;
    if ((iVar19 <= iVar5) && (iVar19 = iVar5, -0x500 < iVar5)) {
      iVar19 = data_001A7140;
    }
    uVar24 = 0xe - (iVar19 * 0x2a >> 0x10);
    uVar12 = (uint)(iVar19 * 0x2a0000) >> 0xb;
    psVar14 = (short *)(data_001A7144 + ((int)uVar12 >> 0x10) * 2);
    sVar2 = psVar14[1];
    iVar5 = (int)*psVar14;
    if (0x1c < (int)uVar24) {
      uVar24 = 0x1c;
    }
    iVar25 = 0;
    iVar15 = 0;
    do {
      iVar13 = param_1 + iVar15 * 2;
      iVar22 = *(short *)(iVar13 + 0x700) + -0x200;
      if (iVar22 < 0) {
        iVar22 = 0;
      }
      iVar22 = iVar22 + iVar19;
      if (iVar22 < 0) {
        if (iVar22 != iVar19) {
          uVar17 = 0xe - (iVar22 * 0x2a >> 0x10);
          uVar7 = (uint)(iVar22 * 0x2a0000) >> 0xb;
          psVar14 = (short *)(iVar16 + ((int)uVar7 >> 0x10) * 2);
          iVar22 = (int)*psVar14;
          if (0x1c < (int)uVar17) {
            uVar17 = 0x1c;
          }
          uVar21 = (undefined2)
                   (((int)(iVar22 * 0x10000 + ((uVar7 & 0xffff) >> 1) * (iVar22 - psVar14[1]) * -2 +
                          (1 << (uVar17 - 1 & 0xff))) >> (uVar17 & 0xff)) >> 1);
          goto LAB_001a6760;
        }
        *(short *)(data_001A7148 + iVar13) =
             (short)(((int)(iVar5 * 0x10000 +
                            (iVar5 - sVar2) * ((int)uVar12 >> 1 & 0xfff07fffU) * -2 +
                           (1 << (uVar24 - 1 & 0xff))) >> (uVar24 & 0xff)) >> 1);
      }
      else {
        uVar21 = 0x7fff;
LAB_001a6760:
        *(undefined2 *)(iVar13 + 0x9d8) = uVar21;
      }
      psVar14 = (short *)(param_2 + iVar25 * 2);
      iVar15 = iVar15 + 1;
      iVar25 = iVar25 + 4;
      *psVar14 = (short)((int)*psVar14 * (int)*(short *)(iVar13 + 0x9d8) >> 0xf);
      psVar14[1] = (short)((int)psVar14[1] * (int)*(short *)(iVar13 + 0x9d8) >> 0xf);
      psVar14[2] = (short)((int)psVar14[2] * (int)*(short *)(iVar13 + 0x9d8) >> 0xf);
      psVar14[3] = (short)((int)psVar14[3] * (int)*(short *)(iVar13 + 0x9d8) >> 0xf);
    } while (iVar15 < 0x20);
    sVar4 = (short)((int)*(short *)(data_001A7150 + param_1) * (int)sVar4 >> 0xf);
  }
  *(short *)(param_2 + 2) = sVar4;
  if (0 < param_4 + -0x1d4c) {
    *(undefined2 *)(param_1 + 0x806) = 0;
  }
  if ((*(ushort *)(param_1 + 0x802) & 0x4000) != 0) {
    *(short *)(param_1 + 0x80c) = *(short *)(param_1 + 0x80c) + 1;
  }
  iVar13 = *(int *)(param_1 + 0x678);
  iVar5 = aiStack_2c8[0x1f] >> 5;
  iVar19 = *(int *)(param_1 + 0x67c) >> 5;
  iVar15 = 0;
  iVar25 = 0;
  iVar16 = 0xf;
  piVar6 = (int *)(param_1 + 0x67c);
  piVar9 = aiStack_2c8 + 0x1f;
  do {
    iVar19 = iVar19 + (iVar13 >> 5);
    iVar13 = piVar6[-3];
    iVar5 = iVar5 + (aiStack_2c8[0x1e] >> 5);
    iVar16 = iVar16 + -1;
    aiStack_2c8[0x1e] = piVar9[-3];
    iVar25 = iVar25 + (piVar6[-2] >> 5);
    iVar15 = iVar15 + (piVar9[-2] >> 5);
    piVar6 = piVar6 + -2;
    piVar9 = piVar9 + -2;
  } while (iVar16 != 0);
  iVar5 = iVar5 + iVar15 + (aiStack_2c8[0] >> 5);
  if (iVar20 == 0) {
LAB_001a68a4:
    if (iVar5 == 0) {
      iVar5 = 1;
    }
  }
  else {
    if (iVar5 < 0x4000000) {
      iVar5 = iVar5 * 0x20;
      goto LAB_001a68a4;
    }
    iVar5 = 0x7fffffff;
  }
  iVar19 = (iVar19 + iVar25 + (*(int *)(param_1 + 0x600) >> 5)) - iVar5;
  if (iVar19 < 0) {
    iVar19 = -iVar19;
  }
  if ((iVar19 == 0) || (iVar15 = iVar19, uVar12 = 0, 0x3fffffff < iVar19)) {
    uVar24 = 0xffffffff;
LAB_001a68f4:
    iVar19 = iVar19 >> (-uVar24 & 0xff);
  }
  else {
    do {
      uVar24 = uVar12;
      iVar15 = iVar15 * 2;
      uVar12 = uVar24 + 1;
    } while (iVar15 < 0x40000000);
    if ((int)uVar24 < 1) goto LAB_001a68f4;
    iVar19 = iVar19 << (uVar24 & 0xff);
  }
  uVar12 = 0;
  for (iVar15 = iVar5; iVar15 < 0x40000000; iVar15 = iVar15 * 2) {
    uVar12 = uVar12 + 1;
  }
  if (iVar19 >> 0x10 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = data_001A714C;
    if ((iVar5 << (uVar12 & 0xff)) >> 0x10 != 0) {
      sVar4 = sub_main_0030093C((iVar19 >> 0x10) << 0xf);
      uVar7 = (int)sVar4;
    }
  }
  iVar5 = data_001A7154;
  uVar12 = (uVar12 - uVar24) - 8;
  if ((int)uVar12 < 1) {
    uVar24 = (int)uVar7 >> (-uVar12 & 0xff);
  }
  else {
    uVar24 = data_001A714C;
    if ((int)uVar7 < (int)*(short *)(data_001A7154 + uVar12 * 2)) {
      uVar24 = uVar7 << (uVar12 & 0xff);
    }
  }
  uVar12 = 0;
  iVar15 = uVar24 * uVar24 * 2 + 0x8000;
  for (iVar19 = iVar15; iVar19 < 0x40000000; iVar19 = iVar19 * 2) {
    uVar12 = uVar12 + 1;
  }
  uVar24 = data_001A714C;
  if ((iVar15 << (uVar12 & 0xff)) >> 0x10 != 0) {
    sVar4 = sub_main_0030093C(0x10000000);
    uVar24 = (int)sVar4;
  }
  iStack_48 = data_001A7158;
  uVar12 = uVar12 - 0xe;
  if ((int)uVar12 < 1) {
    uVar7 = (int)uVar24 >> (-uVar12 & 0xff);
  }
  else {
    uVar7 = data_001A714C;
    if ((int)*(short *)(iVar5 + uVar12 * 2) <= (int)uVar24) goto LAB_001a6a04;
    uVar7 = uVar24 << (uVar12 & 0xff);
  }
  if ((int)(uVar7 - 0x5999) < 0) {
    uVar7 = data_001A715C;
  }
LAB_001a6a04:
  iVar19 = (int)*(short *)(param_1 + 0x810);
  iVar5 = uVar7 * data_001A7160 + (int)*(short *)(param_1 + 0x804) * (int)(short)data_001A715C * 2;
  *(short *)(param_1 + 0x804) = (short)((uint)iVar5 >> 0x10);
  if (iVar19 + -0x53a < 0) {
  }
  else {
    uVar12 = (uint)(iVar19 * -0x540000) >> 0xb;
    psVar14 = (short *)(data_001A7144 + ((int)uVar12 >> 0x10) * 2);
    iVar15 = (int)*psVar14;
    uVar7 = 0xe - (iVar19 * -0x54 >> 0x10);
    uVar24 = iVar15 - psVar14[1];
    if (0x1c < (int)uVar7) {
      uVar7 = 0x1c;
    }
    iStack_48 = (int)(short)(((int)(iVar15 * 0x10000 +
                                    uVar24 * ((int)uVar12 >> 1 & 0xfff07fffU) * -2 +
                                   (1 << (uVar7 - 1 & 0xff))) >> (uVar7 & 0xff)) >> 1);
  }
  iVar19 = 0;
  iVar5 = (iVar5 >> 0x10) * data_001A7164;
  do {
    uVar12 = param_1 + iVar19 * 4;
    iVar25 = *(int *)(param_1 + iVar19 * 4);
    iVar16 = *(int *)(uVar12 + 0x600);
    iVar15 = iVar16 - iVar25;
    if (iVar15 < 0) {
      iVar15 = -iVar15;
    }
    if ((iVar15 == 0) || (iVar13 = iVar15, uVar7 = 0, 0x3fffffff < iVar15)) {
      uVar17 = 0xffffffff;
LAB_001a6b18:
      iVar15 = iVar15 >> (-uVar17 & 0xff);
    }
    else {
      do {
        uVar17 = uVar7;
        iVar13 = iVar13 * 2;
        uVar7 = uVar17 + 1;
      } while (iVar13 < 0x40000000);
      if ((int)uVar17 < 1) goto LAB_001a6b18;
      iVar15 = iVar15 << (uVar17 & 0xff);
    }
    uVar7 = 0;
    for (iVar13 = iVar25; iVar13 < 0x40000000; iVar13 = iVar13 * 2) {
      uVar7 = uVar7 + 1;
    }
    uVar10 = iVar15 >> 0x10;
    if (uVar24 == 0) {
      uVar10 = data_001A714C;
    }
    iStack_40 = (iVar25 << (uVar7 & 0xff)) >> 0x10;
    if (uVar24 != 0) {
      sVar4 = sub_main_0030093C(uVar10 << 0xf,uVar24);
      uVar10 = (uint)sVar4;
    }
    uVar24 = (uVar7 - uVar17) - 8;
    if ((int)uVar24 < 1) {
      uVar17 = (int)uVar10 >> (-uVar24 & 0xff);
    }
    else {
      uVar17 = data_001A714C;
      if ((int)uVar10 < (int)*(short *)(data_001A7154 + uVar24 * 2)) {
        uVar17 = uVar10 << (uVar24 & 0xff);
      }
    }
    uVar24 = 0;
    iVar25 = uVar17 * uVar17 * 2 + 0x8000;
    for (iVar15 = iVar25; iVar15 < 0x40000000; iVar15 = iVar15 * 2) {
      uVar24 = uVar24 + 1;
    }
    uVar17 = data_001A714C;
    if ((iVar25 << (uVar24 & 0xff)) >> 0x10 != 0) {
      sVar4 = sub_main_0030093C(0x10000000);
      uVar17 = (int)sVar4;
    }
    uVar24 = uVar24 - 0xe;
    if ((int)uVar24 < 1) {
      uVar10 = (int)uVar17 >> (-uVar24 & 0xff);
    }
    else {
      uVar10 = data_001A714C;
      if ((int)uVar17 < (int)*(short *)(data_001A7154 + uVar24 * 2)) {
        uVar10 = uVar17 << (uVar24 & 0xff);
      }
    }
    iVar15 = (int)((iVar5 >> 0xf) * uVar10) >> 0xf;
    if (iVar15 - iStack_48 < 0) {
      iVar15 = iStack_48;
    }
    iVar25 = aiStack_2c8[iVar19];
    if (iVar20 != 0) {
      if (iVar25 < 0x4000000) {
        iVar25 = iVar25 << iVar20;
      }
      else {
        iVar25 = 0x7fffffff;
      }
    }
    uVar24 = iVar16 - iVar25;
    iVar16 = iVar15 * iVar15 >> 0xf;
    iVar13 = iVar16 + -0x6666;
    if (0 < iVar13) {
      iVar16 = data_001A7168;
    }
    uVar24 = iVar25 + ((int)uVar24 >> 0x10) * iVar15 * 2 +
                      ((int)(((uVar24 & 0xffff) >> 1) * iVar15) >> 0xe);
    *(uint *)(uVar12 + 0x600) = uVar24;
    if ((iVar13 < 1) && (iVar16 == 0)) {
      iVar16 = 1;
    }
    iVar15 = data_001A714C - iVar16;
    *(int *)(uVar12 + 0x680) =
         ((int)uVar24 >> 0x10) * iVar15 * 2 + ((int)(((uVar24 & 0xffff) >> 1) * iVar15) >> 0xe) +
         ((int)*(uint *)(uVar12 + 0x680) >> 0x10) * iVar16 * 2 +
         ((int)(((*(uint *)(uVar12 + 0x680) & 0xffff) >> 1) * iVar16) >> 0xe);
    if (uVar24 == 0) {
      uVar17 = 0;
    }
    else {
      uVar17 = 0;
      for (uVar10 = uVar24; (int)uVar10 < 0x40000000; uVar10 = uVar10 * 2) {
        uVar17 = uVar17 + 1;
      }
    }
    iVar25 = param_1 + iVar19 * 2;
    sVar4 = (short)((uVar24 << (uVar17 & 0xff)) >> 0x10);
    uVar24 = uVar17 * 2;
    uVar17 = (int)*(short *)(iVar25 + 0x780) + uVar17 * -2;
    if ((int)uVar17 < 1) {
      uVar24 = uVar24 - (int)*(short *)(iVar25 + 0x780);
    }
    else {
      *(short *)(iVar25 + 0x780) = (short)uVar24;
    }
    iVar15 = iVar15 * ((int)sVar4 * (int)sVar4 >> 0xf) * 2;
    iVar16 = *(short *)(iVar25 + 0x740) * iVar16 * 2;
    if ((int)uVar17 < 1) {
      iVar15 = iVar15 >> (uVar24 & 0xff);
    }
    else {
      iVar16 = iVar16 >> (uVar17 & 0xff);
    }
    iVar16 = iVar16 + iVar15;
    if (iVar16 == 0) {
      uVar24 = 0;
    }
    else {
      uVar24 = 0;
      for (iVar15 = iVar16; iVar15 < 0x40000000; iVar15 = iVar15 * 2) {
        uVar24 = uVar24 + 1;
      }
    }
    iVar16 = iVar16 << (uVar24 & 0xff);
    iVar15 = iVar16 >> 0x10;
    *(short *)(iVar25 + 0x740) = (short)((uint)iVar16 >> 0x10);
    sVar4 = *(short *)(iVar25 + 0x780) + (short)uVar24;
    iVar16 = (int)sVar4;
    *(short *)(iVar25 + 0x780) = sVar4;
    iVar25 = *(int *)(uVar12 + 0x680);
    if (iVar25 == 0) {
      uVar24 = 0;
    }
    else {
      uVar24 = 0;
      for (iVar13 = iVar25; iVar13 < 0x40000000; iVar13 = iVar13 * 2) {
        uVar24 = uVar24 + 1;
      }
    }
    iVar13 = uVar24 * 2;
    uVar17 = iVar16 + uVar24 * -2;
    sVar4 = (short)((uint)(iVar25 << (uVar24 & 0xff)) >> 0x10);
    if ((int)uVar17 < 1) {
      uVar24 = iVar13 - iVar16;
    }
    else {
      iVar15 = iVar15 >> (uVar17 & 0xff);
      uVar24 = uVar17;
    }
    iVar25 = (int)sVar4 * (int)sVar4 >> 0xf;
    if ((int)uVar17 < 1) {
      iVar25 = iVar25 >> (uVar24 & 0xff);
      iVar13 = iVar16;
    }
    iVar15 = iVar15 - iVar25;
    if (iVar15 < 0) {
      iVar15 = -iVar15;
    }
    if ((iVar15 == 0) || (iVar25 = iVar15, iVar16 = 0, 0x3fff < iVar15)) {
      uVar17 = 0xfffffffe;
LAB_001a6e54:
      iVar15 = iVar15 >> (-uVar17 & 0xff);
    }
    else {
      do {
        iVar22 = iVar16;
        iVar25 = iVar25 * 2;
        iVar16 = iVar22 + 1;
      } while (iVar25 < 0x4000);
      uVar17 = iVar22 - 1;
      if ((int)uVar17 < 1) goto LAB_001a6e54;
      iVar15 = iVar15 << (uVar17 & 0xff);
    }
    uVar24 = iStack_40 * iStack_40 >> 0xf;
    if (uVar24 == 0) {
      iVar15 = 0x7fff;
    }
    else {
      sVar4 = sub_main_0030093C(iVar15 << 0xf,uVar24);
      iVar15 = (int)sVar4;
    }
    uVar7 = (uVar7 * 2 + -1) - (uVar17 + iVar13);
    if ((int)uVar7 < 1) {
      auStack_348[iVar19] = iVar15 >> (-uVar7 & 0xff);
    }
    else {
      if (0x1f < (int)uVar7) {
        uVar7 = 0x1f;
      }
      if (iVar15 < *(short *)(data_001A7154 + uVar7 * 2)) {
        auStack_348[iVar19] = iVar15 << (uVar7 & 0xff);
      }
      else {
        auStack_348[iVar19] = data_001A714C;
      }
    }
    uVar7 = auStack_348[iVar19];
    if ((int)(uVar7 - 0x4000) < 1) {
      if ((uVar7 == 0) || (uVar24 = uVar7, uVar17 = 0, 0x3fff < (int)uVar7)) {
        uVar10 = 0xffffffff;
LAB_001a6f50:
        iVar15 = (int)uVar7 >> (-uVar10 & 0xff);
      }
      else {
        do {
          uVar10 = uVar17;
          uVar24 = uVar24 * 2;
          uVar17 = uVar10 + 1;
        } while ((int)uVar24 < 0x4000);
        if ((int)uVar10 < 1) goto LAB_001a6f50;
        iVar15 = uVar7 << (uVar10 & 0xff);
      }
      uVar24 = 0;
      for (iVar25 = data_001A716C - uVar7; iVar25 < 0x4000; iVar25 = iVar25 * 2) {
        uVar24 = uVar24 + 1;
      }
      uVar17 = 0;
      for (iVar25 = data_001A7170 - uVar7; iVar25 < 0x4000; iVar25 = iVar25 * 2) {
        uVar17 = uVar17 + 1;
      }
      bVar26 = data_001A716C - uVar7 << (uVar24 & 0xff) == 0;
      if (bVar26) {
        uVar12 = data_001A714C;
      }
      iVar25 = data_001A7170 - uVar7 << (uVar17 & 0xff);
      if (!bVar26) {
        sVar4 = sub_main_0030093C(iVar15 << 0xf);
        uVar12 = (uint)sVar4;
      }
      uVar7 = data_001A714C;
      if (iVar25 != 0) {
        sVar4 = sub_main_0030093C(iVar15 << 0xf,iVar25);
        uVar7 = (int)sVar4;
      }
      uVar8 = (uVar24 - uVar10) - 5;
      if ((int)uVar8 < 1) {
        uVar24 = (int)uVar12 >> (-uVar8 & 0xff);
      }
      else {
        uVar24 = data_001A714C;
        if ((int)uVar12 < (int)*(short *)(data_001A7154 + uVar8 * 2)) {
          uVar24 = uVar12 << (uVar8 & 0xff);
        }
      }
      uVar17 = (uVar17 - uVar10) - 5;
      uVar12 = uVar17;
      if ((int)uVar17 < 1) {
        uVar12 = (int)uVar7 >> (-uVar17 & 0xff);
      }
      aiStack_148[iVar19] = ((int)(uVar24 * data_001A7174) >> 0xd) + 0x80;
      uVar10 = uVar12;
      if ((0 < (int)uVar17) &&
         (uVar10 = data_001A714C, (int)uVar7 < (int)*(short *)(data_001A7154 + uVar12 * 2))) {
        uVar10 = uVar7 << (uVar12 & 0xff);
      }
      aiStack_c8[iVar19] = ((int)(uVar10 * data_001A7178) >> 0xd) + 0x80;
    }
    else {
      auStack_348[iVar19] = 0x4000;
      aiStack_148[iVar19] = 0x4b00;
      aiStack_c8[iVar19] = 0x780;
    }
    iVar19 = (int)(short)((short)iVar19 + 1);
    if (0x1f < iVar19) {
      iVar5 = 0;
      iVar20 = 0xf;
      puVar11 = auStack_348;
      do {
        auStack_348[0] = auStack_348[0] + auStack_348[1];
        auStack_348[1] = puVar11[3];
        iVar20 = iVar20 + -1;
        iVar5 = iVar5 + puVar11[2];
        puVar11 = puVar11 + 2;
      } while (iVar20 != 0);
      uVar12 = auStack_348[0] + iVar5 + auStack_348[0x1f];
      iVar5 = uVar12 * 0x800;
      if (iVar5 < 1) {
        uVar12 = 0;
      }
      iVar20 = iVar5 >> 0x10;
      uVar24 = uVar12;
      if (0 < iVar5) {
        uVar12 = 0;
        for (iVar19 = iVar5; iVar19 < 0x40000000; iVar19 = iVar19 * 2) {
          uVar12 = uVar12 + 1;
        }
        uVar12 = uVar12 & data_001A717C;
        iVar5 = iVar5 << (uVar12 & 0xff);
        psVar14 = (short *)(data_001A7180 + ((iVar5 >> 0x19) + -0x10) * 2);
        iVar19 = (int)*psVar14;
        uVar24 = iVar19 * 0x10000 + (iVar19 - psVar14[1]) * ((iVar5 >> 9 & 0xffffU) >> 1) * -2;
      }
      piVar9 = aiStack_c8;
      iVar5 = 0;
      iVar19 = 0x20;
      iVar15 = ((int)(short)((uint)(((int)uVar24 >> ((int)uVar12 >> 1 & 0xffU)) + 0x8000) >> 0x10) *
                (int)(short)data_001A7184 >> 0xf) + 0x2000;
      piVar6 = aiStack_148;
      do {
        iVar25 = param_1 + iVar5 * 4;
        lVar3 = (longlong)(*piVar6 * iVar15) * (longlong)*(int *)(iVar25 + 0x600) >> 0x14;
        uVar12 = (uint)lVar3;
        if ((int)(uint)(uVar12 < 0x80000000) <= (int)((ulonglong)lVar3 >> 0x20)) {
          uVar12 = 0x7fffffff;
        }
        if ((int)uVar12 < *(int *)(iVar25 + 0x80)) {
          *(uint *)(iVar25 + 0x80) = uVar12;
          lVar3 = (longlong)(*piVar9 * iVar15) * (longlong)*(int *)(iVar25 + 0x600) >> 0x14;
          uVar12 = (uint)lVar3;
          if ((int)(uint)(uVar12 < 0x80000000) <= (int)((ulonglong)lVar3 >> 0x20)) {
            uVar12 = 0x7fffffff;
          }
          *(uint *)(iVar25 + 0x580) = uVar12;
          if (*psVar18 != 0) {
            if (*psVar18 == 0xe) {
              *(undefined2 *)(param_1 + iVar5 * 2 + 0x7c0) = 0;
            }
            else {
              *(undefined2 *)(param_1 + iVar5 * 2 + 0x7c0) = 1;
            }
          }
        }
        iVar19 = iVar19 + -1;
        piVar9 = piVar9 + 1;
        iVar5 = iVar5 + 1;
        piVar6 = piVar6 + 1;
      } while (iVar19 != 0);
      if (*psVar18 == 0xe) {
        if (*(short *)(param_1 + 0x806) == 1) {
          sVar4 = *(short *)(param_1 + 0x808) + 1;
          *(short *)(param_1 + 0x808) = sVar4;
          if (0x20 < sVar4) {
            *(undefined2 *)(param_1 + 0x808) = 0x20;
          }
        }
        else {
          if (-1 < *(short *)(param_1 + 0x808) + -0x14) {
            iVar5 = 0;
            do {
              iVar15 = 0x1f - iVar5;
              iVar5 = iVar5 + 1;
              iVar19 = param_1 + iVar15 * 4;
              *(undefined4 *)(iVar19 + 0x580) = 0x7fffffff;
              *(undefined4 *)(iVar19 + 0x80) = 0x7fffffff;
              *(undefined4 *)(iVar19 + 0x100) = 0x7fffffff;
              *(undefined4 *)(iVar19 + 0x180) = 0x7fffffff;
              *(undefined4 *)(iVar19 + 0x200) = 0x7fffffff;
              *(undefined4 *)(iVar19 + 0x280) = 0x7fffffff;
              *(undefined4 *)(iVar19 + 0x300) = 0x7fffffff;
              *(undefined4 *)(iVar19 + 0x380) = 0x7fffffff;
              uVar23 = *(undefined4 *)(param_1 + iVar15 * 4);
              *(undefined4 *)(iVar19 + 0x400) = uVar23;
              *(undefined4 *)(iVar19 + 0x480) = uVar23;
              *(undefined4 *)(iVar19 + 0x500) = uVar23;
            } while (iVar5 < 0x20);
            *(undefined2 *)(param_1 + 0x80a) = 3;
          }
          *(undefined2 *)(param_1 + 0x808) = 0;
        }
        *(undefined2 *)(param_1 + 0x806) = 1;
        if (((*(short *)(param_1 + 0x80a) == 1) && (0 < *(short *)(param_1 + 0x80c) + -6)) &&
           (0 < *(short *)(param_1 + 0x80e) + -6)) {
          iVar19 = 0;
          iVar5 = iVar19;
          do {
            iVar15 = 0x1f - (iVar19 + 1);
            *(undefined4 *)(param_1 + (0x1f - iVar19) * 4 + 0x200) =
                 *(undefined4 *)(param_1 + (0x1f - iVar19) * 4);
            iVar5 = iVar5 + 2;
            iVar19 = iVar19 + 2;
            *(undefined4 *)(param_1 + iVar15 * 4 + 0x200) = *(undefined4 *)(param_1 + iVar15 * 4);
          } while (iVar5 < 0x20);
        }
        sVar4 = *(short *)(param_1 + 0x80a);
        uVar21 = *(undefined2 *)(param_1 + 0x80c);
        bVar26 = sVar4 != 0;
        *(undefined2 *)(param_1 + 0x80c) = 0;
        if (bVar26) {
          sVar4 = sVar4 + -1;
        }
        *(undefined2 *)(param_1 + 0x80e) = uVar21;
        if (bVar26) {
          *(short *)(param_1 + 0x80a) = sVar4;
        }
        uVar12 = data_001A714C;
        if (-1 < iVar20 + -0x3d7) {
          if (iVar20 + -0x666 < 0) {
            uVar12 = 0x4000;
          }
          else {
            uVar12 = data_001A81BC;
            if (iVar20 + -0x7ae < 0) {
              uVar12 = 0x2000;
            }
          }
        }
        iVar5 = 0;
        do {
          iVar25 = param_1 + iVar5 * 4;
          iVar19 = 4;
          iVar20 = *(int *)(iVar25 + 0x80);
          iVar15 = *(int *)(iVar25 + 0x500);
          piVar6 = (int *)(iVar25 + 0x580);
          do {
            iVar16 = piVar6[-0x40];
            if (iVar15 < iVar20) {
              iVar20 = iVar15;
            }
            iVar15 = piVar6[-0x60];
            if (iVar16 < iVar20) {
              iVar20 = iVar16;
            }
            iVar19 = iVar19 + -1;
            piVar6 = piVar6 + -0x40;
          } while (iVar19 != 0);
          iVar19 = *(int *)(param_1 + iVar5 * 4 + 0x100);
          if (iVar19 < iVar20) {
            iVar20 = iVar19;
          }
          iVar19 = param_1 + iVar5 * 2;
          if (*(short *)(iVar19 + 0x7c0) == 1) {
            lVar3 = (longlong)iVar20 * (longlong)(int)uVar12 >> 0xc;
            uVar24 = (uint)lVar3;
            iVar15 = *(int *)(iVar25 + 0x580);
            if ((int)(uint)(uVar24 < 0x80000000) <= (int)((ulonglong)lVar3 >> 0x20)) {
              uVar24 = 0x7fffffff;
            }
            iVar16 = uVar24 - iVar15;
            if (0 < iVar16) {
              iVar16 = iVar15 - iVar20;
            }
            if (0 < iVar16) {
              iVar13 = 0;
              iVar16 = 0;
              do {
                iVar20 = iVar13 + 1;
                *(undefined4 *)(param_1 + (9 - iVar13) * 0x80 + iVar5 * 4 + 0x80) =
                     *(undefined4 *)(iVar25 + 0x580);
                iVar16 = iVar16 + 2;
                iVar13 = iVar13 + 2;
                *(undefined4 *)(param_1 + (9 - iVar20) * 0x80 + iVar5 * 4 + 0x80) =
                     *(undefined4 *)(iVar25 + 0x580);
                iVar20 = iVar15;
              } while (iVar16 < 10);
            }
          }
          *(undefined2 *)(iVar19 + 0x7c0) = 0;
          iVar19 = 1;
          iVar15 = 1;
          *(undefined4 *)(param_1 + iVar5 * 4 + 0x500) =
               *(undefined4 *)(param_1 + iVar5 * 4 + 0x480);
          do {
            iVar16 = iVar19 + 1;
            *(undefined4 *)(param_1 + (9 - iVar19) * 0x80 + iVar5 * 4 + 0x80) =
                 *(undefined4 *)(param_1 + (8 - iVar19) * 0x80 + iVar5 * 4 + 0x80);
            iVar15 = iVar15 + 2;
            iVar19 = iVar19 + 2;
            *(undefined4 *)(param_1 + (9 - iVar16) * 0x80 + iVar5 * 4 + 0x80) =
                 *(undefined4 *)(param_1 + (8 - iVar16) * 0x80 + iVar5 * 4 + 0x80);
          } while (iVar15 < 9);
          *(undefined4 *)(iVar25 + 0x80) = 0x7fffffff;
          *(undefined4 *)(iVar25 + 0x580) = 0x7fffffff;
          if ((*(ushort *)(param_1 + 0x802) & 0x7fff) != 0x7fff) {
            if (iVar20 + -0x20 < 0) {
              iVar20 = 0x20;
            }
            *(int *)(param_1 + iVar5 * 4) = iVar20;
          }
          iVar5 = (int)(short)((short)iVar5 + 1);
        } while (iVar5 < 0x20);
      }
      else if (data_001A81B4 != (uint)*(ushort *)(param_1 + 0x802) * 0x20000) {
        iVar5 = 0;
        iVar20 = 0x20;
        do {
          iVar19 = 0x1f - iVar5;
          iVar15 = *(int *)(param_1 + iVar19 * 4 + 0x580);
          if (iVar15 < *(int *)(param_1 + iVar19 * 4)) {
            if (iVar15 < 0x20) {
              *(undefined4 *)(param_1 + iVar19 * 4) = 0x20;
            }
            else {
              *(int *)(param_1 + iVar19 * 4) = iVar15;
            }
          }
          iVar20 = iVar20 + -1;
          iVar5 = iVar5 + 1;
        } while (iVar20 != 0);
      }
      sVar4 = *psVar18;
      *psVar18 = sVar4 + 1;
      if ((short)(sVar4 + 1) == 0xf) {
        *psVar18 = 0;
      }
      sVar4 = *(short *)(param_1 + 0x812) + 1;
      *(short *)(param_1 + 0x814) = (short)iStack_44;
      *(short *)(param_1 + 0x812) = sVar4;
      if (sVar4 == 0x7fff) {
        *(short *)(param_1 + 0x812) = (short)data_001A81B8;
      }
      return;
    }
  } while( true );
}

