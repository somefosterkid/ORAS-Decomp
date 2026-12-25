//@flags: O2
//! 0x0019621C sub_main_0019621C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0019621C(int param_1,int param_2,short *param_3)
{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  short sVar5;
  short *psVar6;
  int *piVar7;
  short *psVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  undefined1 uVar13;
  uint uVar14;
  short *psVar15;
  short *psVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  
  if (param_2 == 0) {
    iVar22 = 0x270;
  }
  else {
    iVar22 = 2000;
  }
  pbVar11 = *(byte **)(param_1 + 0x58);
  pbVar9 = *(byte **)(param_1 + 0x6c);
  uVar12 = *(uint *)(param_1 + 0x70);
  uVar14 = (uint)*(byte *)(param_1 + 0x2b);
  iVar21 = param_1 + 0x500;
  pbVar10 = pbVar9;
  if ((uVar12 & 0xffffff) == 0) {
    if (pbVar11 <= pbVar9) {
LAB_001966a0:
      uVar13 = 0xa4;
      goto LAB_001966e0;
    }
    pbVar10 = pbVar9 + 1;
    uVar14 = (uint)*pbVar9;
    if (uVar14 == 0xff) {
      pbVar10 = pbVar9 + 2;
    }
    uVar19 = __clz(uVar12 & -uVar12) + 8U & 0x1f;
    uVar12 = uVar12 & ~(uVar12 & -uVar12) |
             (uVar14 | 0x80000000) >> uVar19 | (uVar14 | 0x80000000) << 0x20 - uVar19;
  }
  iVar18 = iVar21 + iVar22 + (uVar12 >> 0x18);
  uVar19 = (uint)*(byte *)(iVar18 + 0xae);
  bVar1 = *(byte *)(iVar18 + 0x1ae);
  if (uVar19 != 0) {
    uVar12 = uVar12 << uVar19;
    if (uVar12 == 0) {
LAB_001966d8:
      uVar13 = 0x88;
      goto LAB_001966e0;
    }
LAB_00196324:
    uVar19 = (uint)bVar1;
    sVar5 = 0;
    if (uVar19 != 0) {
      bVar1 = (byte)(uVar12 >> 0x18);
      uVar12 = uVar12 << 1;
      pbVar9 = pbVar10;
      if (uVar12 == 0) {
        if (pbVar11 <= pbVar10) {
LAB_001966b8:
          uVar13 = 0xa1;
          goto LAB_001966e0;
        }
        pbVar9 = pbVar10 + 1;
        bVar1 = *pbVar10;
        uVar14 = (uint)bVar1;
        if (uVar14 == 0xff) {
          pbVar9 = pbVar10 + 2;
        }
        uVar12 = uVar14 << 0x19 | 0x1000000;
      }
      if ((bool)(bVar1 >> 7)) {
        sVar5 = 0;
      }
      else {
        sVar5 = (short)(1 << uVar19) + -1;
      }
      uVar4 = (uint)(bVar1 >> 7);
      pbVar10 = pbVar9;
      while (uVar17 = uVar19 - 1, uVar17 != 0 && 0 < (int)uVar19) {
        iVar18 = (int)uVar12 >> 0x1f;
        uVar12 = uVar12 << 1;
        uVar19 = uVar17;
        if (uVar12 == 0) {
          if (pbVar11 <= pbVar10) goto LAB_001966b8;
          pbVar9 = pbVar10 + 1;
          uVar14 = (uint)*pbVar10;
          if (uVar14 == 0xff) {
            pbVar9 = pbVar10 + 2;
          }
          uVar12 = uVar14 << 0x19 | 0x1000000;
          uVar4 = uVar4 * 2 + (uint)(*pbVar10 >> 7);
          pbVar10 = pbVar9;
        }
        else {
          uVar4 = uVar4 * 2 - iVar18;
        }
      }
      sVar5 = (short)uVar4 - sVar5;
    }
    sVar2 = *param_3;
    iVar22 = iVar22 + 0x2b0;
    *param_3 = sVar2 + sVar5;
    psVar15 = (short *)(param_1 + 0x202);
    *(short *)(param_1 + 0x200) = sVar2 + sVar5;
    psVar8 = (short *)(param_1 + 0x280);
    while( true ) {
      if ((uVar12 & 0xffffff) == 0) {
        if (pbVar11 <= pbVar10) goto LAB_001966a0;
        pbVar9 = pbVar10 + 1;
        uVar14 = (uint)*pbVar10;
        if (uVar14 == 0xff) {
          pbVar9 = pbVar10 + 2;
        }
        uVar19 = __clz(uVar12 & -uVar12) + 8U & 0x1f;
        uVar12 = uVar12 & ~(uVar12 & -uVar12) |
                 (uVar14 | 0x80000000) >> uVar19 | (uVar14 | 0x80000000) << 0x20 - uVar19;
        pbVar10 = pbVar9;
      }
      iVar18 = iVar21 + iVar22 + (uVar12 >> 0x18);
      uVar19 = (uint)*(byte *)(iVar18 + 0xae);
      bVar1 = *(byte *)(iVar18 + 0x1ae);
      if (uVar19 == 0) {
        for (; (uVar12 & 0x7fffff) == 0;
            uVar12 = uVar12 & ~(uVar12 & -uVar12) |
                     (uVar14 | 0x80000000) >> uVar19 | (uVar14 | 0x80000000) << 0x20 - uVar19) {
          if (pbVar11 <= pbVar10) goto LAB_001966a8;
          pbVar9 = pbVar10 + 1;
          uVar14 = (uint)*pbVar10;
          if (uVar14 == 0xff) {
            pbVar9 = pbVar10 + 2;
          }
          uVar19 = __clz(uVar12 & -uVar12) + 8U & 0x1f;
          pbVar10 = pbVar9;
        }
        uVar19 = uVar12 >> 0x17;
        piVar7 = (int *)(iVar21 + iVar22 + 0x68);
        uVar12 = uVar12 << 9;
        pbVar9 = pbVar10;
        if (*piVar7 < (int)uVar19) {
          while( true ) {
            bVar1 = (byte)(uVar12 >> 0x18);
            uVar12 = uVar12 << 1;
            pbVar10 = pbVar9;
            if (uVar12 == 0) {
              if (pbVar11 <= pbVar9) goto LAB_001966b0;
              pbVar10 = pbVar9 + 1;
              bVar1 = *pbVar9;
              uVar14 = (uint)bVar1;
              if (uVar14 == 0xff) {
                pbVar10 = pbVar9 + 2;
              }
              uVar12 = uVar14 << 0x19 | 0x1000000;
            }
            piVar7 = piVar7 + 1;
            uVar19 = uVar19 * 2 + (uint)(bVar1 >> 7);
            if ((int)uVar19 <= *piVar7) break;
            pbVar9 = pbVar10;
            if (0x87 < (int)piVar7 - (iVar21 + iVar22)) goto LAB_001966c0;
          }
        }
        uVar4 = (int)(piVar7 + -0x11) - (iVar21 + iVar22);
        iVar18 = iVar21 + iVar22 + (uVar4 >> 1);
        if (0x40 < (int)uVar4) goto LAB_001966c8;
        if ((int)uVar4 < 0x41) {
          iVar18 = (int)*(short *)(iVar18 + 0x8c);
        }
        if (iVar22 == 0x520) {
          iVar20 = uVar19 + 0x38;
        }
        else {
          iVar20 = uVar19 + 0x170;
        }
        uVar19 = (iVar20 - piVar7[-0x11]) + iVar18;
        if (0x17ff < uVar19) goto LAB_001966c8;
        bVar1 = *(byte *)(iVar21 + uVar19);
      }
      else {
        uVar12 = uVar12 << uVar19;
        if (uVar12 == 0) goto LAB_001966d8;
      }
      uVar13 = (undefined1)uVar14;
      if (bVar1 == 0) break;
      psVar6 = (short *)((int)psVar15 + (uint)(bVar1 >> 4) + (uint)(bVar1 >> 4));
      psVar16 = psVar15;
      if (psVar8 <= psVar6) {
        uVar13 = 0x8d;
        goto LAB_001966e0;
      }
      for (; psVar16 < psVar6; psVar16 = psVar16 + 1) {
        *psVar16 = 0;
      }
      uVar19 = bVar1 & 0xf;
      sVar5 = (short)uVar19;
      if ((bVar1 & 0xf) != 0) {
        bVar1 = (byte)(uVar12 >> 0x18);
        uVar12 = uVar12 << 1;
        pbVar9 = pbVar10;
        if (uVar12 == 0) {
          if (pbVar11 <= pbVar10) goto LAB_001966b8;
          pbVar9 = pbVar10 + 1;
          bVar1 = *pbVar10;
          uVar14 = (uint)bVar1;
          if (uVar14 == 0xff) {
            pbVar9 = pbVar10 + 2;
          }
          uVar12 = uVar14 << 0x19 | 0x1000000;
        }
        if ((bool)(bVar1 >> 7)) {
          sVar5 = 0;
        }
        else {
          sVar5 = (short)(1 << uVar19) + -1;
        }
        uVar3 = (ushort)(bVar1 >> 7);
        pbVar10 = pbVar9;
        while (uVar4 = uVar19 - 1, uVar4 != 0 && 0 < (int)uVar19) {
          uVar17 = uVar12 >> 0x1f;
          uVar12 = uVar12 << 1;
          uVar19 = uVar4;
          if (uVar12 == 0) {
            if (pbVar11 <= pbVar10) goto LAB_001966b8;
            pbVar9 = pbVar10 + 1;
            uVar14 = (uint)*pbVar10;
            if (uVar14 == 0xff) {
              pbVar9 = pbVar10 + 2;
            }
            uVar12 = uVar14 << 0x19 | 0x1000000;
            uVar3 = uVar3 * 2 + (ushort)(*pbVar10 >> 7);
            pbVar10 = pbVar9;
          }
          else {
            uVar3 = uVar3 * 2 + (ushort)(byte)uVar17;
          }
        }
        sVar5 = uVar3 - sVar5;
      }
      uVar13 = (undefined1)uVar14;
      psVar15 = psVar16 + 1;
      *psVar16 = sVar5;
      if (psVar8 <= psVar15) goto LAB_00196688;
    }
    psVar16 = psVar15;
    if (((uint)psVar15 & 2) != 0) {
      psVar16 = psVar15 + 1;
      *psVar15 = 0;
    }
    for (; psVar16 < psVar8; psVar16 = psVar16 + 2) {
      psVar16[0] = 0;
      psVar16[1] = 0;
    }
LAB_00196688:
    *(byte **)(param_1 + 0x6c) = pbVar10;
    *(uint *)(param_1 + 0x70) = uVar12;
    *(undefined1 *)(param_1 + 0x2b) = uVar13;
    return;
  }
  for (; (uVar12 & 0x7fffff) == 0;
      uVar12 = uVar12 & ~(uVar12 & -uVar12) |
               (uVar14 | 0x80000000) >> uVar19 | (uVar14 | 0x80000000) << 0x20 - uVar19) {
    if (pbVar11 <= pbVar10) goto LAB_001966a8;
    pbVar9 = pbVar10 + 1;
    uVar14 = (uint)*pbVar10;
    if (uVar14 == 0xff) {
      pbVar9 = pbVar10 + 2;
    }
    uVar19 = __clz(uVar12 & -uVar12) + 8U & 0x1f;
    pbVar10 = pbVar9;
  }
  uVar19 = uVar12 >> 0x17;
  piVar7 = (int *)(iVar21 + iVar22 + 0x68);
  uVar12 = uVar12 << 9;
  pbVar9 = pbVar10;
  if (*piVar7 < (int)uVar19) {
    do {
      bVar1 = (byte)(uVar12 >> 0x18);
      uVar12 = uVar12 << 1;
      pbVar10 = pbVar9;
      if (uVar12 == 0) {
        if (pbVar11 <= pbVar9) goto LAB_001966b0;
        pbVar10 = pbVar9 + 1;
        bVar1 = *pbVar9;
        uVar14 = (uint)bVar1;
        if (uVar14 == 0xff) {
          pbVar10 = pbVar9 + 2;
        }
        uVar12 = uVar14 << 0x19 | 0x1000000;
      }
      piVar7 = piVar7 + 1;
      uVar19 = uVar19 * 2 + (uint)(bVar1 >> 7);
      if ((int)uVar19 <= *piVar7) goto LAB_00196434;
      pbVar9 = pbVar10;
    } while ((int)piVar7 - (iVar21 + iVar22) < 0x88);
LAB_001966c0:
    uVar13 = 0x8f;
    goto LAB_001966e0;
  }
LAB_00196434:
  uVar4 = (int)(piVar7 + -0x11) - (iVar21 + iVar22);
  iVar18 = iVar21 + iVar22 + (uVar4 >> 1);
  if ((int)uVar4 < 0x41) {
    if ((int)uVar4 < 0x41) {
      iVar18 = (int)*(short *)(iVar18 + 0x8c);
    }
    if (iVar22 == 0x270) {
      iVar20 = uVar19 + 0x14;
    }
    else {
      iVar20 = uVar19 + 0x14c;
    }
    uVar19 = (iVar20 - piVar7[-0x11]) + iVar18;
    if (uVar19 < 0x1800) {
      bVar1 = *(byte *)(iVar21 + uVar19);
      goto LAB_00196324;
    }
  }
LAB_001966c8:
  uVar13 = 0x8e;
LAB_001966e0:
  if (*(char *)(param_1 + 0x44) == '\0') {
    *(undefined1 *)(param_1 + 0x44) = uVar13;
  }
  return;
LAB_001966a8:
  uVar13 = 0xa3;
  goto LAB_001966e0;
LAB_001966b0:
  uVar13 = 0xa2;
  goto LAB_001966e0;
}

