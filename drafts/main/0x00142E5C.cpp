//! 0x00142E5C sub_main_00142E5C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_001435EC;
extern int data_001435F0;
extern int data_001435F4;
extern int data_001435F8;
extern int data_001435FC;
extern int data_00143600;
extern "C" void sub_main_00142E5C(short *param_1,short *param_2,int param_3,int param_4)
{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  byte bVar5;
  short *psVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  short sStack_2c;
  byte bStack_2a;
  
  iVar16 = data_001435F0;
  iVar17 = data_001435EC;
  uVar10 = param_3 - 4;
  pbVar7 = (byte *)(param_1 + 2);
  sStack_2c = *param_1;
  bStack_2a = *(byte *)(param_1 + 1);
  if (param_4 == 2) {
    iVar8 = 2;
    if (uVar10 != 0) {
      iVar8 = data_001435F8;
    }
    uVar14 = 0;
    if (uVar10 != 0) {
      do {
        bVar1 = *pbVar7;
        iVar11 = (int)*(short *)(iVar17 + (uint)bStack_2a * 2);
        if ((bVar1 & 1) == 0) {
          iVar11 = 0;
        }
        if ((bVar1 & 2) == 0) {
          iVar11 = iVar11 + sStack_2c;
          if (0x7fff < iVar11) {
            iVar11 = iVar16;
          }
        }
        else {
          iVar11 = sStack_2c - iVar11;
          if (iVar11 < -0x8000) {
            iVar11 = data_001435F4;
          }
        }
        uVar13 = (int)*(char *)(iVar8 + (bVar1 & 3)) + (uint)bStack_2a;
        if ((int)uVar13 < 0) {
          uVar13 = 0;
        }
        else if (0x58 < (int)uVar13) {
          uVar13 = 0x58;
        }
        sVar4 = (short)iVar11;
        *param_2 = sVar4;
        uVar9 = (*pbVar7 & 0xf) >> 2;
        iVar11 = (int)*(short *)(iVar17 + (uVar13 & 0xff) * 2);
        if ((uVar9 & 1) == 0) {
          iVar11 = 0;
        }
        if ((uVar9 & 2) == 0) {
          iVar11 = iVar11 + sVar4;
          if (0x7fff < iVar11) {
            iVar11 = iVar16;
          }
        }
        else {
          iVar11 = sVar4 - iVar11;
          if (iVar11 < -0x8000) {
            iVar11 = data_001435F4;
          }
        }
        uVar13 = (int)*(char *)(iVar8 + uVar9) + (uVar13 & 0xff);
        if ((int)uVar13 < 0) {
          uVar13 = 0;
        }
        else if (0x58 < (int)uVar13) {
          uVar13 = 0x58;
        }
        sVar4 = (short)iVar11;
        param_2[1] = sVar4;
        uVar9 = (*pbVar7 & 0x3f) >> 4;
        iVar11 = (int)*(short *)(iVar17 + (uVar13 & 0xff) * 2);
        if ((uVar9 & 1) == 0) {
          iVar11 = 0;
        }
        if ((uVar9 & 2) == 0) {
          iVar11 = iVar11 + sVar4;
          if (0x7fff < iVar11) {
            iVar11 = iVar16;
          }
        }
        else {
          iVar11 = sVar4 - iVar11;
          if (iVar11 < -0x8000) {
            iVar11 = data_001435F4;
          }
        }
        uVar13 = (int)*(char *)(iVar8 + uVar9) + (uVar13 & 0xff);
        if ((int)uVar13 < 0) {
          uVar13 = 0;
        }
        else if (0x58 < (int)uVar13) {
          uVar13 = 0x58;
        }
        sVar4 = (short)iVar11;
        psVar6 = param_2 + 3;
        param_2[2] = sVar4;
        bVar1 = *pbVar7 >> 6;
        iVar11 = (int)*(short *)(iVar17 + (uVar13 & 0xff) * 2);
        if ((bVar1 & 1) == 0) {
          iVar11 = 0;
        }
        if ((bVar1 & 2) == 0) {
          iVar11 = sVar4 + iVar11;
          if (0x7fff < iVar11) {
            iVar11 = iVar16;
          }
        }
        else {
          iVar11 = sVar4 - iVar11;
          if (iVar11 < -0x8000) {
            iVar11 = data_001435F4;
          }
        }
        iVar15 = (int)*(char *)(iVar8 + (uint)bVar1) + (uVar13 & 0xff);
        if (iVar15 < 0) {
          iVar15 = 0;
        }
        else if (0x58 < iVar15) {
          iVar15 = 0x58;
        }
        sStack_2c = (short)iVar11;
        uVar14 = uVar14 + 1;
        bStack_2a = (byte)iVar15;
        pbVar7 = pbVar7 + 1;
        param_2 = param_2 + 4;
        *psVar6 = sStack_2c;
      } while (uVar14 < uVar10);
    }
  }
  else if (param_4 == 3) {
    uVar14 = 0;
    uVar10 = (uint)((ulonglong)uVar10 * (ulonglong)data_001435FC >> 0x20);
    if (uVar10 >> 1 != 0) {
      do {
        iVar16 = data_001435EC;
        bVar1 = *pbVar7;
        bVar2 = pbVar7[1];
        uVar13 = (uint)bVar2;
        iVar8 = (int)*(short *)(data_001435EC + (uint)bStack_2a * 2);
        bVar5 = bVar1 >> 5;
        bVar3 = pbVar7[2];
        iVar17 = iVar8 >> 2;
        if ((bVar5 & 2) != 0) {
          iVar17 = iVar17 + iVar8;
        }
        if ((bVar5 & 1) != 0) {
          iVar17 = iVar17 + (iVar8 >> 1);
        }
        if ((bVar5 & 4) == 0) {
          iVar17 = iVar17 + sStack_2c;
          if (0x7fff < iVar17) {
            iVar17 = data_001435F0;
          }
        }
        else {
          iVar17 = sStack_2c - iVar17;
          if (iVar17 < -0x8000) {
            iVar17 = data_001435F4;
          }
        }
        uVar9 = (int)*(char *)(data_00143600 + (uint)bVar5) + (uint)bStack_2a;
        if ((int)uVar9 < 0) {
          uVar9 = 0;
        }
        else if (0x58 < (int)uVar9) {
          uVar9 = 0x58;
        }
        sVar4 = (short)iVar17;
        *param_2 = sVar4;
        uVar12 = (bVar1 & 0x1f) >> 2;
        iVar8 = (int)*(short *)(iVar16 + (uVar9 & 0xff) * 2);
        iVar17 = iVar8 >> 2;
        if ((uVar12 & 2) != 0) {
          iVar17 = iVar17 + iVar8;
        }
        if ((uVar12 & 1) != 0) {
          iVar17 = iVar17 + (iVar8 >> 1);
        }
        if ((uVar12 & 4) == 0) {
          iVar17 = iVar17 + sVar4;
          if (0x7fff < iVar17) {
            iVar17 = data_001435F0;
          }
        }
        else {
          iVar17 = sVar4 - iVar17;
          if (iVar17 < -0x8000) {
            iVar17 = data_001435F4;
          }
        }
        uVar9 = (int)*(char *)(data_00143600 + uVar12) + (uVar9 & 0xff);
        if ((int)uVar9 < 0) {
          uVar9 = 0;
        }
        else if (0x58 < (int)uVar9) {
          uVar9 = 0x58;
        }
        sVar4 = (short)iVar17;
        param_2[1] = sVar4;
        iVar8 = data_00143600;
        uVar12 = (bVar1 & 3) << 1;
        iVar11 = (int)*(short *)(iVar16 + (uVar9 & 0xff) * 2);
        iVar17 = iVar11 >> 2;
        if ((uVar12 & 2) != 0) {
          iVar17 = iVar17 + iVar11;
        }
        if (bVar2 >> 7 != 0) {
          iVar17 = iVar17 + (iVar11 >> 1);
        }
        if ((uVar12 & 4) == 0) {
          iVar17 = sVar4 + iVar17;
          if (0x7fff < iVar17) {
            iVar17 = data_001435F0;
          }
        }
        else {
          iVar17 = sVar4 - iVar17;
          if (iVar17 < -0x8000) {
            iVar17 = data_001435F4;
          }
        }
        uVar9 = (int)*(char *)(data_00143600 + (uVar12 | bVar2 >> 7)) + (uVar9 & 0xff);
        if ((int)uVar9 < 0) {
          uVar9 = 0;
        }
        else if (0x58 < (int)uVar9) {
          uVar9 = 0x58;
        }
        sVar4 = (short)iVar17;
        param_2[2] = sVar4;
        uVar12 = (uVar13 & 0x7f) >> 4;
        iVar11 = (int)*(short *)(iVar16 + (uVar9 & 0xff) * 2);
        iVar17 = iVar11 >> 2;
        if ((uVar12 & 2) != 0) {
          iVar17 = iVar17 + iVar11;
        }
        if ((uVar12 & 1) != 0) {
          iVar17 = iVar17 + (iVar11 >> 1);
        }
        if ((uVar12 & 4) == 0) {
          iVar17 = iVar17 + sVar4;
          if (0x7fff < iVar17) {
            iVar17 = data_001435F0;
          }
        }
        else {
          iVar17 = sVar4 - iVar17;
          if (iVar17 < -0x8000) {
            iVar17 = data_001435F4;
          }
        }
        uVar9 = (int)*(char *)(iVar8 + uVar12) + (uVar9 & 0xff);
        if ((int)uVar9 < 0) {
          uVar9 = 0;
        }
        else if (0x58 < (int)uVar9) {
          uVar9 = 0x58;
        }
        sVar4 = (short)iVar17;
        param_2[3] = sVar4;
        uVar12 = (uVar13 & 0xf) >> 1;
        iVar11 = (int)*(short *)(iVar16 + (uVar9 & 0xff) * 2);
        iVar17 = iVar11 >> 2;
        if ((uVar12 & 2) != 0) {
          iVar17 = iVar17 + iVar11;
        }
        if ((uVar12 & 1) != 0) {
          iVar17 = iVar17 + (iVar11 >> 1);
        }
        if ((uVar12 & 4) == 0) {
          iVar17 = iVar17 + sVar4;
          if (0x7fff < iVar17) {
            iVar17 = data_001435F0;
          }
        }
        else {
          iVar17 = sVar4 - iVar17;
          if (iVar17 < -0x8000) {
            iVar17 = data_001435F4;
          }
        }
        uVar9 = (int)*(char *)(iVar8 + uVar12) + (uVar9 & 0xff);
        if ((int)uVar9 < 0) {
          uVar9 = 0;
        }
        else if (0x58 < (int)uVar9) {
          uVar9 = 0x58;
        }
        sVar4 = (short)iVar17;
        param_2[4] = sVar4;
        bVar1 = bVar3 >> 6;
        iVar11 = (int)*(short *)(iVar16 + (uVar9 & 0xff) * 2);
        iVar17 = iVar11 >> 2;
        if ((bVar1 & 2) != 0) {
          iVar17 = iVar17 + iVar11;
        }
        if ((bVar1 & 1) != 0) {
          iVar17 = iVar17 + (iVar11 >> 1);
        }
        if ((bVar2 & 1) == 0) {
          iVar17 = iVar17 + sVar4;
          if (0x7fff < iVar17) {
            iVar17 = data_001435F0;
          }
        }
        else {
          iVar17 = sVar4 - iVar17;
          if (iVar17 < -0x8000) {
            iVar17 = data_001435F4;
          }
        }
        uVar13 = (int)*(char *)(iVar8 + ((uVar13 & 1) << 2 | (uint)bVar1)) + (uVar9 & 0xff);
        if ((int)uVar13 < 0) {
          uVar13 = 0;
        }
        else if (0x58 < (int)uVar13) {
          uVar13 = 0x58;
        }
        sVar4 = (short)iVar17;
        param_2[5] = sVar4;
        uVar9 = (bVar3 & 0x3f) >> 3;
        iVar11 = (int)*(short *)(iVar16 + (uVar13 & 0xff) * 2);
        iVar17 = iVar11 >> 2;
        if ((uVar9 & 2) != 0) {
          iVar17 = iVar17 + iVar11;
        }
        if ((uVar9 & 1) != 0) {
          iVar17 = iVar17 + (iVar11 >> 1);
        }
        if ((uVar9 & 4) == 0) {
          iVar17 = iVar17 + sVar4;
          if (0x7fff < iVar17) {
            iVar17 = data_001435F0;
          }
        }
        else {
          iVar17 = sVar4 - iVar17;
          if (iVar17 < -0x8000) {
            iVar17 = data_001435F4;
          }
        }
        uVar13 = (int)*(char *)(iVar8 + uVar9) + (uVar13 & 0xff);
        if ((int)uVar13 < 0) {
          uVar13 = 0;
        }
        else if (0x58 < (int)uVar13) {
          uVar13 = 0x58;
        }
        sVar4 = (short)iVar17;
        param_2[6] = sVar4;
        iVar16 = (int)*(short *)(iVar16 + (uVar13 & 0xff) * 2);
        iVar17 = iVar16 >> 2;
        if ((bVar3 & 2) != 0) {
          iVar17 = iVar17 + iVar16;
        }
        if ((bVar3 & 1) != 0) {
          iVar17 = iVar17 + (iVar16 >> 1);
        }
        if ((bVar3 & 4) == 0) {
          iVar17 = iVar17 + sVar4;
          if (0x7fff < iVar17) {
            iVar17 = data_001435F0;
          }
        }
        else {
          iVar17 = sVar4 - iVar17;
          if (iVar17 < -0x8000) {
            iVar17 = data_001435F4;
          }
        }
        iVar16 = (int)*(char *)(iVar8 + (bVar3 & 7)) + (uVar13 & 0xff);
        if (iVar16 < 0) {
          iVar16 = 0;
        }
        else if (0x58 < iVar16) {
          iVar16 = 0x58;
        }
        sStack_2c = (short)iVar17;
        bStack_2a = (byte)iVar16;
        uVar14 = uVar14 + 1;
        param_2[7] = sStack_2c;
        pbVar7 = pbVar7 + 3;
        param_2 = param_2 + 8;
      } while (uVar14 < uVar10 >> 1);
      return;
    }
  }
  else if ((param_4 == 4) && (uVar14 = 0, uVar10 != 0)) {
    iVar16 = data_001435EC + -0x10;
    do {
      bVar1 = *pbVar7;
      iVar11 = (int)*(short *)(iVar17 + (uint)bStack_2a * 2);
      iVar8 = iVar11 >> 3;
      if ((bVar1 & 4) != 0) {
        iVar8 = iVar8 + iVar11;
      }
      if ((bVar1 & 2) != 0) {
        iVar8 = iVar8 + (iVar11 >> 1);
      }
      if ((bVar1 & 1) != 0) {
        iVar8 = iVar8 + (iVar11 >> 2);
      }
      if ((bVar1 & 8) == 0) {
        iVar8 = iVar8 + sStack_2c;
        if (0x7fff < iVar8) {
          iVar8 = data_001435F0;
        }
      }
      else {
        iVar8 = sStack_2c - iVar8;
        if (iVar8 < -0x8000) {
          iVar8 = data_001435F4;
        }
      }
      uVar13 = (int)*(char *)(iVar16 + (bVar1 & 0xf)) + (uint)bStack_2a;
      if ((int)uVar13 < 0) {
        uVar13 = 0;
      }
      else if (0x58 < (int)uVar13) {
        uVar13 = 0x58;
      }
      sVar4 = (short)iVar8;
      psVar6 = param_2 + 1;
      *param_2 = sVar4;
      bVar1 = *pbVar7 >> 4;
      iVar11 = (int)*(short *)(iVar17 + (uVar13 & 0xff) * 2);
      iVar8 = iVar11 >> 3;
      if ((bVar1 & 4) != 0) {
        iVar8 = iVar8 + iVar11;
      }
      if ((bVar1 & 2) != 0) {
        iVar8 = iVar8 + (iVar11 >> 1);
      }
      if ((bVar1 & 1) != 0) {
        iVar8 = iVar8 + (iVar11 >> 2);
      }
      if ((bVar1 & 8) == 0) {
        iVar8 = iVar8 + sVar4;
        if (0x7fff < iVar8) {
          iVar8 = data_001435F0;
        }
      }
      else {
        iVar8 = sVar4 - iVar8;
        if (iVar8 < -0x8000) {
          iVar8 = data_001435F4;
        }
      }
      iVar11 = (int)*(char *)(iVar16 + (uint)bVar1) + (uVar13 & 0xff);
      if (iVar11 < 0) {
        iVar11 = 0;
      }
      else if (0x58 < iVar11) {
        iVar11 = 0x58;
      }
      sStack_2c = (short)iVar8;
      uVar14 = uVar14 + 1;
      bStack_2a = (byte)iVar11;
      pbVar7 = pbVar7 + 1;
      param_2 = param_2 + 2;
      *psVar6 = sStack_2c;
    } while (uVar14 < uVar10);
    return;
  }
  return;
}

