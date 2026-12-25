//@flags: fpregO2
//! 0x001586E0 sub_main_001586E0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_001595D4[];
extern uint * data_001595D8;
extern undefined4 data_001595DC[];
extern int data_001595E0;
extern int data_0061E0C8;
extern int data_0015A4E8;
extern int data_0015A4EC;
extern uint data_0015A4F0;
extern uint data_0015A4F4;
extern u8 data_0015A4F8[];
extern int data_0015B47C;
extern float data_0015B480;
extern float data_0015B484;
extern float data_0015B488;
extern int data_0015CC7C;
extern u8 data_0015CC80[];
extern int data_0015CC84;
extern int data_0015CC88;
extern int data_0015CC8C;
extern int data_0066E008;
extern int data_0015CC94;
extern int data_0015CC98;
extern int data_0015CC9C;
extern int data_0015CCA0;
extern int data_0015CCA4;
extern int data_0015CCA8;
extern int data_0015CCAC;
extern int data_0015D5AC;
extern int data_0015D5B0;
extern int data_0015D5B4;
extern "C" void sub_main_001586E0(uint param_1,uint *param_2,undefined4 param_3,int param_4)
{
  char cVar1;
  char cVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  uint uVar13;
  byte bVar14;
  int iVar15;
  char *pcVar16;
  uint uVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  int *piVar21;
  uint *puVar22;
  int iVar23;
  int iVar24;
  bool bVar25;
  bool bVar26;
  int iVar27;
  float fVar28;
  float fVar29;
  int iVar30;
  float fVar31;
  float fVar32;
  
  puVar3 = data_001595DC;
  puVar8 = data_001595D8;
  if (param_1 == 0xffffffff || param_4 == 0) {
    return;
  }
  iVar15 = 1;
  piVar21 = *(int **)(data_001595D4 + 8);
  iVar10 = *piVar21;
  *data_001595D8 = param_1;
  puVar11 = (uint *)*puVar3;
  if ((param_1 & 0x40000) == 0) {
    puVar22 = (uint *)(*(int *)(iVar10 + 0x1c) + ((param_1 & 0x3ffff) >> 7) * 0xc);
    uVar13 = puVar22[2];
    uVar9 = *puVar22;
    uVar17 = puVar22[1];
    puVar8[2] = uVar13;
    *puVar8 = uVar9;
    puVar8[1] = uVar17;
    if ((uVar13 & 0x6000) == 0) {
      if ((uVar13 & 0x400) == 0) {
        iVar15 = 9;
      }
      else {
        iVar15 = 1;
      }
      if (0 < param_4) {
        uVar9 = iVar10 + iVar15 * 4;
        puVar22 = (uint *)(uVar9 + 0x400);
      }
      iVar12 = 0;
      if (0 < param_4) {
        do {
          uVar13 = 1 << ((param_1 & 0x7f) + (puVar8[2] >> 0x18) + iVar12 & 0xff);
          if (param_2[iVar12] == 0) {
            uVar13 = *(uint *)(uVar9 + 0x4e4) & ~uVar13;
          }
          else {
            uVar13 = *(uint *)(uVar9 + 0x4e4) | uVar13;
          }
          iVar12 = iVar12 + 1;
          puVar22[0x39] = uVar13;
        } while (iVar12 < param_4);
      }
      if ((char)puVar11[3] != '\0') {
        piVar21[iVar15 + 0x403] = ~*(uint *)(iVar10 + iVar15 * 4 + 0x4e4);
      }
      *(uint *)(iVar10 + 0x7d8) = *(uint *)(iVar10 + 0x7d8) | 1 << iVar15;
    }
    else {
      if ((uVar13 & 0x7fff) >> 0xd != 2) {
        return;
      }
      iVar15 = 0;
      if (0 < param_4) {
        do {
          if ((puVar8[2] & 0x400) == 0) {
            iVar12 = 10;
          }
          else {
            iVar12 = 2;
          }
          uVar9 = iVar12 + (puVar8[2] >> 0x18) + (param_1 & 0x7f) + iVar15;
          iVar23 = iVar10 + uVar9 * 4;
          iVar12 = iVar10 + ((int)uVar9 >> 5) * 4;
          *(uint *)(iVar23 + 0x4e4) =
               param_2[iVar15 * 3] & 0xff | (param_2[iVar15 * 3 + 1] & 0xff) << 8 |
               (param_2[iVar15 * 3 + 2] & 0xff) << 0x10;
          *(uint *)(iVar12 + 0x7d8) = *(uint *)(iVar12 + 0x7d8) | 1 << (uVar9 & 0x1f);
          if ((char)puVar11[3] != '\0') {
            piVar21[uVar9 + 0x403] = ~*(uint *)(iVar23 + 0x4e4);
          }
          iVar15 = iVar15 + 1;
        } while (iVar15 < param_4);
      }
    }
    uVar9 = *puVar11 | 0x10000;
    goto LAB_00159b20;
  }
  uVar9 = (param_1 & 0x3ffff) >> 2;
  iVar12 = *(int *)(data_001595D4 + 8);
  uVar13 = iVar12 + 0x1000;
  if (uVar9 == 0xb1) {
LAB_0015ac94:
    uVar9 = 1 << (((param_1 & 0x3ffff) >> 2) - 0x99 & 0xff);
    bVar14 = (byte)uVar9;
    if ((uVar9 & 0xff) != 0) {
      bVar14 = 1;
    }
    bVar18 = 0;
    if ((uVar9 & 0xff00) != 0) {
      bVar18 = 2;
    }
    if ((uVar9 & 0xff0000) == 0) {
      bVar20 = 0;
    }
    else {
      bVar20 = 4;
    }
    bVar19 = 0;
    if ((uVar9 & 0xff000000) != 0) {
      bVar19 = 8;
    }
    *(byte *)(iVar10 + 0x4dd) = bVar20 | bVar14 | bVar18 | bVar19 | *(byte *)(iVar10 + 0x4dd);
    if ((char)puVar11[3] != '\0') {
      uVar17 = *param_2;
      uVar13 = *(uint *)(iVar10 + 0x7c0) & ~uVar9;
joined_r0x0015abe4:
      uVar7 = uVar9;
      if (uVar17 != 0) {
        uVar7 = 0;
      }
      *(uint *)(iVar10 + 0x7c0) = uVar7 & uVar9 | uVar13;
      *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x800000;
      *puVar11 = *puVar11 | 0x80008;
      *(uint *)(iVar12 + 0x12e8) = ~*(uint *)(iVar10 + 0x7c0);
      return;
    }
    uVar13 = uVar9;
    if (*param_2 != 0) {
      uVar13 = 0;
    }
    if ((*(uint *)(iVar10 + 0x7c0) & uVar9) == (uVar13 & uVar9)) {
      return;
    }
    uVar13 = uVar9;
    if (*param_2 != 0) {
      uVar13 = 0;
    }
    *(uint *)(iVar10 + 0x7c0) = uVar13 & uVar9 | *(uint *)(iVar10 + 0x7c0) & ~uVar9;
    *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x800000;
    uVar9 = *puVar11 | 0x80008;
    goto LAB_00159b20;
  }
  if (uVar9 < 0xb1) {
    switch(uVar9) {
    case 0:
      *(byte *)(iVar10 + 0x450) = *(byte *)(iVar10 + 0x450) | 1;
      if ((char)puVar11[3] != '\0') {
        *(uint *)(iVar10 + 0x58c) = *(uint *)(iVar10 + 0x58c) & 0xfffffffe | (uint)(*param_2 == 0);
        *(uint *)(iVar10 + 0x7dc) = *(uint *)(iVar10 + 0x7dc) | 0x400;
        *puVar11 = *puVar11 | 0x80000;
        *(uint *)(iVar12 + 0x10b4) = ~*(uint *)(iVar10 + 0x58c);
        return;
      }
      if ((*(uint *)(iVar10 + 0x58c) & 1) != (uint)(*param_2 == 0)) {
        *(uint *)(iVar10 + 0x58c) = (uint)(*param_2 == 0) | *(uint *)(iVar10 + 0x58c) & 0xfffffffe;
        *(uint *)(iVar10 + 0x7dc) = *(uint *)(iVar10 + 0x7dc) | 0x400;
        *puVar11 = *puVar11 | 0x80000;
        return;
      }
      return;
    default:
      return;
    case 3:
      uVar9 = *param_2;
      iVar15 = uVar9 - data_001595E0;
      if (uVar9 == data_001595E0) {
code_r0x00158df8:
        if ((char)puVar11[0x41] != '\x01') {
          *(undefined1 *)(puVar11 + 0x41) = 1;
          *puVar11 = *puVar11 | 0x400;
        }
        if (*(char *)((int)puVar11 + 0x107) != '\0') {
          uVar9 = *puVar11;
          *(undefined1 *)((int)puVar11 + 0x107) = 0;
code_r0x00158e7c:
          *puVar11 = uVar9 | 0x400;
        }
      }
      else if ((int)uVar9 < (int)data_001595E0) {
        if (uVar9 != 0) {
          iVar15 = 0;
          if (uVar9 != 0xde1) {
            iVar15 = uVar9 - 0x6de1;
          }
          if (uVar9 != 0xde1 && iVar15 != 0x1f) {
            return;
          }
          goto code_r0x00158df8;
        }
        if ((char)puVar11[0x41] != '\0') {
          *(undefined1 *)(puVar11 + 0x41) = 0;
          *puVar11 = *puVar11 | 0x400;
        }
        if (*(char *)((int)puVar11 + 0x107) != '\0') {
          *(undefined1 *)((int)puVar11 + 0x107) = 0;
          *puVar11 = *puVar11 | 0x400;
        }
      }
      else {
        if (iVar15 != 1) {
          uVar9 = iVar15 - 0x1700;
        }
        if (iVar15 != 1 && uVar9 != 0x12) {
          return;
        }
        if ((char)puVar11[0x41] != '\0') {
          *(undefined1 *)(puVar11 + 0x41) = 0;
          *puVar11 = *puVar11 | 0x400;
        }
        if (*(char *)((int)puVar11 + 0x107) != '\x01') {
          uVar9 = *puVar11;
          *(undefined1 *)((int)puVar11 + 0x107) = 1;
          goto code_r0x00158e7c;
        }
      }
      *(uint *)(iVar10 + 0xe2c) = *param_2;
      if (puVar11[0x3e] == *param_2) {
        return;
      }
      puVar11[0x3e] = *param_2;
      uVar9 = *puVar11 | 0x400;
      break;
    case 4:
      if (*param_2 == 0) {
        if (*(char *)((int)puVar11 + 0x105) != '\0') {
          uVar9 = *puVar11;
          *(undefined1 *)((int)puVar11 + 0x105) = 0;
          goto code_r0x00158f1c;
        }
      }
      else {
        if (*param_2 != 0xde1) {
          return;
        }
        if (*(char *)((int)puVar11 + 0x105) != '\x01') {
          uVar9 = *puVar11;
          *(undefined1 *)((int)puVar11 + 0x105) = 1;
code_r0x00158f1c:
          *puVar11 = uVar9 | 0x800;
        }
      }
      *(uint *)(iVar10 + 0xe30) = *param_2;
      if (puVar11[0x3f] == *param_2) {
        return;
      }
      puVar11[0x3f] = *param_2;
      uVar9 = *puVar11 | 0x800;
      break;
    case 5:
      if (*param_2 == 0) {
        if (*(char *)((int)puVar11 + 0x106) != '\0') {
          uVar9 = *puVar11;
          *(undefined1 *)((int)puVar11 + 0x106) = 0;
          goto code_r0x00158f98;
        }
      }
      else {
        if (*param_2 != 0xde1) {
          return;
        }
        if (*(char *)((int)puVar11 + 0x106) != '\x01') {
          uVar9 = *puVar11;
          *(undefined1 *)((int)puVar11 + 0x106) = 1;
code_r0x00158f98:
          *puVar11 = uVar9 | 0x1000;
        }
      }
      *(uint *)(iVar10 + 0xe34) = *param_2;
      if (puVar11[0x40] == *param_2) {
        return;
      }
      puVar11[0x40] = *param_2;
      uVar9 = *puVar11 | 0x1000;
      break;
    case 6:
      uVar9 = 0;
      if (*param_2 != 0) {
        if (*param_2 != 0x6e03) {
          return;
        }
        uVar9 = 0x400;
      }
      *(byte *)(iVar10 + 0x44f) = *(byte *)(iVar10 + 0x44f) | 2;
      if ((char)puVar11[3] == '\0') {
        if ((*(uint *)(iVar10 + 0x588) & 0x400) != uVar9) {
          *(uint *)(iVar10 + 0x588) = uVar9 | *(uint *)(iVar10 + 0x588) & 0xfffffbff;
          *(uint *)(iVar10 + 0x7dc) = *(uint *)(iVar10 + 0x7dc) | 0x200;
          *puVar11 = *puVar11 | 0x80020;
        }
      }
      else {
        *(uint *)(iVar10 + 0x588) = uVar9 | *(uint *)(iVar10 + 0x588) & 0xfffffbff;
        *(uint *)(iVar10 + 0x7dc) = *(uint *)(iVar10 + 0x7dc) | 0x200;
        *puVar11 = *puVar11 | 0x80020;
        *(uint *)(iVar12 + 0x10b0) = ~*(uint *)(iVar10 + 0x588);
      }
      *(uint *)(iVar10 + 0xe0c) = *param_2;
      return;
    case 7:
      if (*param_2 == 0x84c1) {
        uVar9 = 0x2000;
      }
      else {
        if (*param_2 != 0x84c2) {
          return;
        }
        uVar9 = 0;
      }
      *(byte *)(iVar10 + 0x44f) = *(byte *)(iVar10 + 0x44f) | 2;
      if ((char)puVar11[3] != '\0') {
        *(uint *)(iVar10 + 0x588) = *(uint *)(iVar10 + 0x588) & 0xffffdfff | uVar9;
        *(uint *)(iVar10 + 0x7dc) = *(uint *)(iVar10 + 0x7dc) | 0x200;
        *puVar11 = *puVar11 | 0x80000;
        *(uint *)(iVar12 + 0x10b0) = ~*(uint *)(iVar10 + 0x588);
        return;
      }
      if ((*(uint *)(iVar10 + 0x588) & 0x2000) != uVar9) {
        *(uint *)(iVar10 + 0x588) = uVar9 | *(uint *)(iVar10 + 0x588) & 0xffffdfff;
        *(uint *)(iVar10 + 0x7dc) = *(uint *)(iVar10 + 0x7dc) | 0x200;
        *puVar11 = *puVar11 | 0x80000;
        return;
      }
      return;
    case 8:
      uVar13 = *param_2;
      uVar9 = 0;
      if (uVar13 != 0x84c0) {
        if (uVar13 == 0x84c1) {
          uVar9 = 0x100;
        }
        else {
          if (uVar13 != 0x84c2) {
            return;
          }
          uVar9 = 0x200;
        }
      }
      *(byte *)(iVar10 + 0x44f) = *(byte *)(iVar10 + 0x44f) | 2;
      if ((char)puVar11[3] != '\0') {
        *(uint *)(iVar10 + 0x588) = *(uint *)(iVar10 + 0x588) & 0xfffffcff | uVar9;
        *(uint *)(iVar10 + 0x7dc) = *(uint *)(iVar10 + 0x7dc) | 0x200;
        *puVar11 = *puVar11 | 0x80000;
        *(uint *)(iVar12 + 0x10b0) = ~*(uint *)(iVar10 + 0x588);
        return;
      }
      if ((*(uint *)(iVar10 + 0x588) & 0x300) != uVar9) {
        *(uint *)(iVar10 + 0x588) = uVar9 | *(uint *)(iVar10 + 0x588) & 0xfffffcff;
        *(uint *)(iVar10 + 0x7dc) = *(uint *)(iVar10 + 0x7dc) | 0x200;
        *puVar11 = *puVar11 | 0x80000;
        return;
      }
      return;
    case 9:
      switch(*param_2) {
      case 0x609a:
        iVar15 = 0;
        break;
      case 0x609b:
        iVar15 = 2;
        break;
      case 0x609c:
        iVar15 = 1;
        break;
      case 0x609d:
        iVar15 = 3;
        break;
      case 0x609e:
        iVar15 = 4;
        break;
      case 0x609f:
        iVar15 = 5;
        break;
      case 0x60a0:
        return;
      case 0x60a1:
        iVar15 = 6;
        break;
      case 0x60a2:
        iVar15 = 7;
        break;
      case 0x60a3:
        iVar15 = 8;
        break;
      case 0x60a4:
        iVar15 = 9;
        break;
      default:
        return;
      }
      *(byte *)(iVar10 + 0x452) = *(byte *)(iVar10 + 0x452) | 3;
      puVar8 = (uint *)(iVar10 + 0x594);
      if ((char)puVar11[3] != '\0') {
        *puVar8 = iVar15 << 6 | *(uint *)(iVar10 + 0x594) & 0xfffffc3f;
        *(uint *)(iVar10 + 0x7dc) = *(uint *)(iVar10 + 0x7dc) | 0x1000;
        *puVar11 = *puVar11 | 0x80000;
        *(uint *)(iVar12 + 0x10bc) = ~*puVar8;
        return;
      }
      if ((*(uint *)(iVar10 + 0x594) & 0x3c0) != iVar15 << 6) {
        *puVar8 = *(uint *)(iVar10 + 0x594) & 0xfffffc3f | iVar15 << 6;
        *(uint *)(iVar10 + 0x7dc) = *(uint *)(iVar10 + 0x7dc) | 0x1000;
        *puVar11 = *puVar11 | 0x80000;
        return;
      }
      return;
    case 10:
      switch(*param_2) {
      case 0x609a:
        iVar15 = 0;
        break;
      case 0x609b:
        iVar15 = 2;
        break;
      case 0x609c:
        iVar15 = 1;
        break;
      case 0x609d:
        iVar15 = 3;
        break;
      case 0x609e:
        iVar15 = 4;
        break;
      case 0x609f:
        iVar15 = 5;
        break;
      case 0x60a0:
        return;
      case 0x60a1:
        iVar15 = 6;
        break;
      case 0x60a2:
        iVar15 = 7;
        break;
      case 0x60a3:
        iVar15 = 8;
        break;
      case 0x60a4:
        iVar15 = 9;
        break;
      default:
        return;
      }
      *(byte *)(iVar10 + 0x452) = *(byte *)(iVar10 + 0x452) | 2;
      if ((char)puVar11[3] != '\0') {
        *(uint *)(iVar10 + 0x594) = iVar15 << 10 | *(uint *)(iVar10 + 0x594) & 0xffffc3ff;
        *(uint *)(iVar10 + 0x7dc) = *(uint *)(iVar10 + 0x7dc) | 0x1000;
        *puVar11 = *puVar11 | 0x80000;
        *(uint *)(iVar12 + 0x10bc) = ~*(uint *)(iVar10 + 0x594);
        return;
      }
      if ((*(uint *)(iVar10 + 0x594) & 0x3c00) != iVar15 << 10) {
        *(uint *)(iVar10 + 0x594) = iVar15 << 10 | *(uint *)(iVar10 + 0x594) & 0xffffc3ff;
        *(uint *)(iVar10 + 0x7dc) = *(uint *)(iVar10 + 0x7dc) | 0x1000;
        *puVar11 = *puVar11 | 0x80000;
        return;
      }
      return;
    case 0xb:
      *(byte *)(iVar10 + 0x452) = *(byte *)(iVar10 + 0x452) | 2;
      if ((char)puVar11[3] != '\0') {
        uVar9 = 0;
        if (*param_2 != 0) {
          uVar9 = 0x4000;
        }
        *(uint *)(iVar10 + 0x594) = *(uint *)(iVar10 + 0x594) & 0xffffbfff | uVar9;
        *(uint *)(iVar10 + 0x7dc) = *(uint *)(iVar10 + 0x7dc) | 0x1000;
        *puVar11 = *puVar11 | 0x80020;
        *(uint *)(iVar12 + 0x10bc) = ~*(uint *)(iVar10 + 0x594);
        return;
      }
      if (*param_2 == 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = 0x4000;
      }
      if ((*(uint *)(iVar10 + 0x594) & 0x4000) == uVar9) {
        return;
      }
      if (*param_2 == 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = 0x4000;
      }
      *(uint *)(iVar10 + 0x594) = uVar9 | *(uint *)(iVar10 + 0x594) & 0xffffbfff;
      uVar9 = *puVar11 | 0x80000;
      *(uint *)(iVar10 + 0x7dc) = *(uint *)(iVar10 + 0x7dc) | 0x1000;
      goto code_r0x00159d78;
    case 0xc:
      uVar9 = *param_2;
      if (uVar9 == data_0061E0C8) {
        uVar13 = 4;
      }
      else if ((int)uVar9 < (int)data_0061E0C8) {
        uVar13 = 0;
        if (uVar9 != 0x60c0) {
          if (uVar9 != 0x60c1) {
            return;
          }
          uVar13 = 2;
        }
      }
      else if (uVar9 - data_0061E0C8 == 0x206d) {
        uVar13 = 1;
      }
      else {
        if (uVar9 - data_0061E0C8 != 0x22ae) {
          return;
        }
        uVar13 = 3;
      }
      *(byte *)(iVar10 + 0x452) = *(byte *)(iVar10 + 0x452) | 1;
      if ((char)puVar11[3] != '\0') {
        *(uint *)(iVar10 + 0x594) = *(uint *)(iVar10 + 0x594) & 0xfffffff8 | uVar13;
        *(uint *)(iVar10 + 0x7dc) = *(uint *)(iVar10 + 0x7dc) | 0x1000;
        *puVar11 = *puVar11 | 0x80000;
        *(uint *)(iVar12 + 0x10bc) = ~*(uint *)(iVar10 + 0x594);
        return;
      }
      if ((*(uint *)(iVar10 + 0x594) & 7) != uVar13) {
        *(uint *)(iVar10 + 0x594) = *(uint *)(iVar10 + 0x594) & 0xfffffff8 | uVar13;
        *(uint *)(iVar10 + 0x7dc) = *(uint *)(iVar10 + 0x7dc) | 0x1000;
        *puVar11 = *puVar11 | 0x80000;
        return;
      }
      return;
    case 0xd:
      uVar9 = *param_2;
      if (uVar9 == data_0061E0C8) {
        iVar15 = 4;
      }
      else if ((int)uVar9 < (int)data_0061E0C8) {
        iVar15 = 0;
        if (uVar9 != 0x60c0) {
          if (uVar9 != 0x60c1) {
            return;
          }
          iVar15 = 2;
        }
      }
      else if (uVar9 - data_0061E0C8 == 0x206d) {
        iVar15 = 1;
      }
      else {
        if (uVar9 - data_0061E0C8 != 0x22ae) {
          return;
        }
        iVar15 = 3;
      }
      *(byte *)(iVar10 + 0x452) = *(byte *)(iVar10 + 0x452) | 1;
      if ((char)puVar11[3] != '\0') {
        *(uint *)(iVar10 + 0x594) = iVar15 << 3 | *(uint *)(iVar10 + 0x594) & 0xffffffc7;
        *(uint *)(iVar10 + 0x7dc) = *(uint *)(iVar10 + 0x7dc) | 0x1000;
        *puVar11 = *puVar11 | 0x80000;
        *(uint *)(iVar12 + 0x10bc) = ~*(uint *)(iVar10 + 0x594);
        return;
      }
      if ((*(uint *)(iVar10 + 0x594) & 0x38) != iVar15 * 8) {
        *(uint *)(iVar10 + 0x594) = iVar15 * 8 | *(uint *)(iVar10 + 0x594) & 0xffffffc7;
        *(uint *)(iVar10 + 0x7dc) = *(uint *)(iVar10 + 0x7dc) | 0x1000;
        *puVar11 = *puVar11 | 0x80000;
        return;
      }
      return;
    case 0xe:
      uVar9 = *param_2 - 0x60d0;
      if (2 < uVar9) {
        return;
      }
      *(byte *)(iVar10 + 0x452) = *(byte *)(iVar10 + 0x452) | 4;
      if ((char)puVar11[3] != '\0') {
        *(uint *)(iVar10 + 0x594) =
             uVar9 * 0x10000 & 0x30000 | *(uint *)(iVar10 + 0x594) & 0xfffcffff;
        *(uint *)(iVar10 + 0x7dc) = *(uint *)(iVar10 + 0x7dc) | 0x1000;
        *puVar11 = *puVar11 | 0x80000;
        *(uint *)(iVar12 + 0x10bc) = ~*(uint *)(iVar10 + 0x594);
        return;
      }
      uVar9 = uVar9 * 0x10000 & 0x30000;
      if ((*(uint *)(iVar10 + 0x594) & 0x30000) != uVar9) {
        *(uint *)(iVar10 + 0x594) = uVar9 | *(uint *)(iVar10 + 0x594) & 0xfffcffff;
        *(uint *)(iVar10 + 0x7dc) = *(uint *)(iVar10 + 0x7dc) | 0x1000;
        *puVar11 = *puVar11 | 0x80000;
        return;
      }
      return;
    case 0xf:
      uVar9 = *param_2 - 0x60d0;
      if (2 < uVar9) {
        return;
      }
      *(byte *)(iVar10 + 0x452) = *(byte *)(iVar10 + 0x452) | 4;
      puVar8 = (uint *)(iVar10 + 0x594);
      if ((char)puVar11[3] != '\0') {
        *puVar8 = uVar9 * 0x40000 & 0xc0000 | *(uint *)(iVar10 + 0x594) & 0xfff3ffff;
        *(uint *)(iVar10 + 0x7dc) = *(uint *)(iVar10 + 0x7dc) | 0x1000;
        *puVar11 = *puVar11 | 0x80000;
        *(uint *)(iVar12 + 0x10bc) = ~*puVar8;
        return;
      }
      uVar9 = uVar9 * 0x40000 & 0xc0000;
      if ((*(uint *)(iVar10 + 0x594) & 0xc0000) != uVar9) {
        *puVar8 = *(uint *)(iVar10 + 0x594) & 0xfff3ffff | uVar9;
        *(uint *)(iVar10 + 0x7dc) = *(uint *)(iVar10 + 0x7dc) | 0x1000;
        *puVar11 = *puVar11 | 0x80000;
        return;
      }
      return;
    case 0x10:
      uVar9 = *param_2;
      if (uVar9 == data_0015A4E8) {
        uVar9 = 3;
      }
      else if ((int)uVar9 < (int)data_0015A4E8) {
        if (uVar9 == 0x2600) {
          uVar9 = 0;
        }
        else if (uVar9 == 0x2601) {
          uVar9 = 1;
        }
        else {
          if (uVar9 != 0x2700) {
            return;
          }
          uVar9 = 2;
        }
      }
      else if (uVar9 - data_0015A4E8 == 1) {
        uVar9 = 4;
      }
      else {
        if (uVar9 - data_0015A4E8 != 2) {
          return;
        }
        uVar9 = 5;
      }
      *(byte *)(iVar10 + 0x456) = *(byte *)(iVar10 + 0x456) | 1;
      if ((char)puVar11[3] == '\0') {
        if ((*(uint *)(iVar10 + 0x5a4) & 7) == uVar9) {
          return;
        }
        *(uint *)(iVar10 + 0x5a4) = uVar9 | *(uint *)(iVar10 + 0x5a4) & 0xfffffff8;
        *(uint *)(iVar10 + 0x7dc) = *(uint *)(iVar10 + 0x7dc) | 0x10000;
        *puVar11 = *puVar11 | 0x80000;
        return;
      }
      *(uint *)(iVar10 + 0x5a4) = *(uint *)(iVar10 + 0x5a4) & 0xfffffff8 | uVar9;
      *(uint *)(iVar10 + 0x7dc) = *(uint *)(iVar10 + 0x7dc) | 0x10000;
      *puVar11 = *puVar11 | 0x80000;
      *(uint *)(iVar12 + 0x10cc) = ~*(uint *)(iVar10 + 0x5a4);
      return;
    case 0x11:
      *(byte *)(iVar10 + 0x456) = *(byte *)(iVar10 + 0x456) | 6;
      if ((char)puVar11[3] != '\0') {
        *(uint *)(iVar10 + 0x5a4) =
             *(uint *)(iVar10 + 0x5a4) & 0xfff807ff | (*param_2 & 0xff) << 0xb;
        *(uint *)(iVar10 + 0x7dc) = *(uint *)(iVar10 + 0x7dc) | 0x10000;
        *puVar11 = *puVar11 | 0x80000;
        *(uint *)(iVar12 + 0x10cc) = ~*(uint *)(iVar10 + 0x5a4);
        return;
      }
      if ((data_0015A4EC & *(uint *)(iVar10 + 0x5a4)) == (*param_2 & 0xff) * 0x800) {
        return;
      }
      *(uint *)(iVar10 + 0x5a4) = *(uint *)(iVar10 + 0x5a4) & 0xfff807ff | (*param_2 & 0xff) << 0xb;
      *(uint *)(iVar10 + 0x7dc) = *(uint *)(iVar10 + 0x7dc) | 0x10000;
      uVar9 = *puVar11 | 0x80000;
      break;
    case 0x12:
      *(byte *)(iVar10 + 0x457) = *(byte *)(iVar10 + 0x457) | 1;
      if ((char)puVar11[3] != '\0') {
        *(uint *)(iVar10 + 0x5a8) = *param_2 & 0xff | *(uint *)(iVar10 + 0x5a8) & 0xffffff00;
        *(uint *)(iVar10 + 0x7dc) = *(uint *)(iVar10 + 0x7dc) | 0x20000;
        *puVar11 = *puVar11 | 0x80000;
        *(uint *)(iVar12 + 0x10d0) = ~*(uint *)(iVar10 + 0x5a8);
        return;
      }
      if ((*(uint *)(iVar10 + 0x5a8) & 0xff) == (*param_2 & 0xff)) {
        return;
      }
      *(uint *)(iVar10 + 0x5a8) = *param_2 & 0xff | *(uint *)(iVar10 + 0x5a8) & 0xffffff00;
      *(uint *)(iVar10 + 0x7dc) = *(uint *)(iVar10 + 0x7dc) | 0x20000;
      uVar9 = *puVar11 | 0x80000;
      break;
    case 0x14:
      *(byte *)(iVar10 + 0x452) = *(byte *)(iVar10 + 0x452) | 2;
      if ((char)puVar11[3] != '\0') {
        uVar9 = 0;
        if (*param_2 != 0) {
          uVar9 = 0x8000;
        }
        *(uint *)(iVar10 + 0x594) = *(uint *)(iVar10 + 0x594) & 0xffff7fff | uVar9;
        *(uint *)(iVar10 + 0x7dc) = *(uint *)(iVar10 + 0x7dc) | 0x1000;
        *puVar11 = *puVar11 | 0x80020;
        *(uint *)(iVar12 + 0x10bc) = ~*(uint *)(iVar10 + 0x594);
        return;
      }
      if (*param_2 == 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = 0x8000;
      }
      if ((*(uint *)(iVar10 + 0x594) & 0x8000) == uVar9) {
        return;
      }
      uVar9 = 0;
      if (*param_2 != 0) {
        uVar9 = 0x8000;
      }
      *(uint *)(iVar10 + 0x594) = *(uint *)(iVar10 + 0x594) & 0xffff7fff | uVar9;
      *(uint *)(iVar10 + 0x7dc) = *(uint *)(iVar10 + 0x7dc) | 0x1000;
      uVar9 = *puVar11 | 0x80000;
      goto code_r0x00159d78;
    case 0x17:
      if ((char)puVar11[3] != '\0') {
        *(uint *)(iVar10 + 0xdf0) = *param_2;
        puVar11[0x59] = 0;
        *puVar11 = *puVar11 | 0x20;
        return;
      }
      if (*(uint *)(iVar10 + 0xdf0) == *param_2) {
        return;
      }
      *(uint *)(iVar10 + 0xdf0) = *param_2;
      goto code_r0x00159d74;
    case 0x18:
      if ((char)puVar11[3] != '\0') {
        *(uint *)(iVar10 + 0xdf4) = *param_2;
        puVar11[0x5a] = 0;
        *puVar11 = *puVar11 | 0x20;
        return;
      }
      if (*(uint *)(iVar10 + 0xdf4) == *param_2) {
        return;
      }
      *(uint *)(iVar10 + 0xdf4) = *param_2;
      uVar9 = *puVar11 | 0x20;
      break;
    case 0x19:
      if ((char)puVar11[3] != '\0') {
        *(uint *)(iVar10 + 0xdf8) = *param_2;
        puVar11[0x5b] = 0;
        *puVar11 = *puVar11 | 0x20;
        return;
      }
      if (*(uint *)(iVar10 + 0xdf8) == *param_2) {
        return;
      }
      *(uint *)(iVar10 + 0xdf8) = *param_2;
code_r0x00159d74:
      uVar9 = *puVar11;
code_r0x00159d78:
      uVar9 = uVar9 | 0x20;
      break;
    case 0x1a:
      if ((char)puVar11[3] != '\0') {
        *(uint *)(iVar10 + 0xdfc) = *param_2;
        puVar11[0x5c] = 0;
        *puVar11 = *puVar11 | 0x20;
        return;
      }
      if (*(uint *)(iVar10 + 0xdfc) == *param_2) {
        return;
      }
      *(uint *)(iVar10 + 0xdfc) = *param_2;
      uVar9 = *puVar11 | 0x20;
      break;
    case 0x1b:
      if ((char)puVar11[3] != '\0') {
        *(uint *)(iVar10 + 0xe00) = *param_2;
        puVar11[0x5d] = 0;
        *puVar11 = *puVar11 | 0x20;
        return;
      }
      if (*(uint *)(iVar10 + 0xe00) == *param_2) {
        return;
      }
      *(uint *)(iVar10 + 0xe00) = *param_2;
      uVar9 = *puVar11 | 0x20;
      break;
    case 0x1c:
      if ((char)puVar11[3] != '\0') {
        *(uint *)(iVar10 + 0xe04) = *param_2;
        puVar11[0x5e] = 0;
        *puVar11 = *puVar11 | 0x20;
        return;
      }
      if (*(uint *)(iVar10 + 0xe04) == *param_2) {
        return;
      }
      *(uint *)(iVar10 + 0xe04) = *param_2;
      uVar9 = *puVar11 | 0x20;
      break;
    case 0x1d:
      if ((char)puVar11[3] != '\0') {
        *(uint *)(iVar10 + 0xe08) = *param_2;
        puVar11[0x5f] = 0;
        *puVar11 = *puVar11 | 0x20;
        return;
      }
      if (*(uint *)(iVar10 + 0xe08) == *param_2) {
        return;
      }
      *(uint *)(iVar10 + 0xe08) = *param_2;
      uVar9 = *puVar11 | 0x20;
      break;
    case 0x1e:
      uVar9 = *param_2;
      if (uVar9 == 0x6030) {
        uVar13 = 0xe40000;
      }
      else {
        uVar13 = data_0015A4F0;
        if ((uVar9 != 0x6048) && (uVar13 = data_0015A4F4, uVar9 != 0x6051)) {
          return;
        }
      }
      *(uint *)(iVar10 + 0xe38) = uVar9;
      *(byte *)(iVar10 + 0x47f) = *(byte *)(iVar10 + 0x47f) | 0xd;
      puVar8 = (uint *)(iVar10 + 0x648);
      if ((char)puVar11[3] == '\0') {
        if ((*(uint *)(iVar10 + 0x648) & 0xffff00ff) != (uVar13 & 0xffff00ff)) {
          *puVar8 = uVar13 & 0xffff00ff | *(uint *)(iVar10 + 0x648) & 0xff00;
          *(uint *)(iVar10 + 0x7e0) = *(uint *)(iVar10 + 0x7e0) | 0x2000000;
          *puVar11 = *puVar11 | 0x80000;
        }
      }
      else {
        *puVar8 = *(uint *)(iVar10 + 0x648) & 0xff00 | uVar13 & 0xffff00ff;
        *(uint *)(iVar10 + 0x7e0) = *(uint *)(iVar10 + 0x7e0) | 0x2000000;
        *puVar11 = *puVar11 | 0x80000;
        *(uint *)(iVar12 + 0x1170) = ~*puVar8;
      }
      uVar9 = *puVar11 | 0x100;
      break;
    case 0x22:
      *(byte *)(iVar10 + 0x447) = *(byte *)(iVar10 + 0x447) | 1;
      if ((char)puVar11[3] != '\0') {
        *(uint *)(iVar10 + 0x568) = *(uint *)(iVar10 + 0x568) & 0xfffffffe | (uint)(*param_2 != 0);
        *(uint *)(iVar10 + 0x7dc) = *(uint *)(iVar10 + 0x7dc) | 2;
        *puVar11 = *puVar11 | 0x80000;
        *(uint *)(iVar12 + 0x1090) = ~*(uint *)(iVar10 + 0x568);
        return;
      }
      if ((*(uint *)(iVar10 + 0x568) & 1) == (uint)(*param_2 != 0)) {
        return;
      }
      *(uint *)(iVar10 + 0x568) = (uint)(*param_2 != 0) | *(uint *)(iVar10 + 0x568) & 0xfffffffe;
      *(uint *)(iVar10 + 0x7dc) = *(uint *)(iVar10 + 0x7dc) | 2;
      uVar9 = *puVar11 | 0x80000;
      break;
    case 0x24:
      *(byte *)(iVar10 + 0x480) = *(byte *)(iVar10 + 0x480) | 1;
      if ((char)puVar11[3] != '\0') {
        *(uint *)(iVar10 + 0x64c) = *(uint *)(iVar10 + 0x64c) & 0xfffffffe | (uint)(*param_2 != 0);
        *(uint *)(iVar10 + 0x7e0) = *(uint *)(iVar10 + 0x7e0) | 0x4000000;
        *puVar11 = *puVar11 | 0x80000;
        *(uint *)(iVar12 + 0x1174) = ~*(uint *)(iVar10 + 0x64c);
        return;
      }
      if ((*(uint *)(iVar10 + 0x64c) & 1) == (uint)(*param_2 != 0)) {
        return;
      }
      *(uint *)(iVar10 + 0x64c) = (uint)(*param_2 != 0) | *(uint *)(iVar10 + 0x64c) & 0xfffffffe;
      *(uint *)(iVar10 + 0x7e0) = *(uint *)(iVar10 + 0x7e0) | 0x4000000;
      uVar9 = *puVar11 | 0x80000;
      break;
    case 0x25:
      switch(*param_2) {
      case 0x200:
        iVar15 = 0;
        break;
      case 0x201:
        iVar15 = 4;
        break;
      case 0x202:
        iVar15 = 2;
        break;
      case 0x203:
        iVar15 = 5;
        break;
      case 0x204:
        iVar15 = 6;
        break;
      case 0x205:
        iVar15 = 3;
        break;
      case 0x206:
        iVar15 = 7;
        break;
      case 0x207:
        iVar15 = 1;
        break;
      default:
        return;
      }
      *(byte *)(iVar10 + 0x480) = *(byte *)(iVar10 + 0x480) | 1;
      if ((char)puVar11[3] != '\0') {
        *(uint *)(iVar10 + 0x64c) = iVar15 << 4 | *(uint *)(iVar10 + 0x64c) & 0xffffff8f;
        *(uint *)(iVar10 + 0x7e0) = *(uint *)(iVar10 + 0x7e0) | 0x4000000;
        *puVar11 = *puVar11 | 0x80000;
        *(uint *)(iVar12 + 0x1174) = ~*(uint *)(iVar10 + 0x64c);
        return;
      }
      if ((*(uint *)(iVar10 + 0x64c) & 0x70) == iVar15 << 4) {
        return;
      }
      *(uint *)(iVar10 + 0x64c) = *(uint *)(iVar10 + 0x64c) & 0xffffff8f | iVar15 << 4;
      *(uint *)(iVar10 + 0x7e0) = *(uint *)(iVar10 + 0x7e0) | 0x4000000;
      uVar9 = *puVar11 | 0x80000;
      break;
    case 0x2b:
      *(bool *)(iVar10 + 0xe74) = *param_2 != 0;
      return;
    case 0x2d:
      uVar9 = 0;
      if (*param_2 != 0x6060) {
        if (*param_2 != 0x6061) {
          return;
        }
        uVar9 = 0x100;
      }
      *(byte *)(iVar10 + 0x47d) = *(byte *)(iVar10 + 0x47d) | 2;
      puVar8 = (uint *)(iVar10 + 0x640);
      if ((char)puVar11[3] != '\0') {
        *puVar8 = *(uint *)(iVar10 + 0x640) & 0xfffffeff | uVar9;
        *(uint *)(iVar10 + 0x7e0) = *(uint *)(iVar10 + 0x7e0) | 0x800000;
        *puVar11 = *puVar11 | 0x80000;
        *(uint *)(iVar12 + 0x1168) = ~*puVar8;
        return;
      }
      if ((*(uint *)(iVar10 + 0x640) & 0x100) == uVar9) {
        return;
      }
      *puVar8 = uVar9 | *(uint *)(iVar10 + 0x640) & 0xfffffeff;
      *(uint *)(iVar10 + 0x7e0) = *(uint *)(iVar10 + 0x7e0) | 0x800000;
      uVar9 = *puVar11 | 0x80000;
      break;
    case 0x2e:
      uVar9 = 0;
      if (*param_2 != 0x605e) {
        if (*param_2 != 0x605f) {
          return;
        }
        uVar9 = 8;
      }
      *(byte *)(iVar10 + 0x476) = *(byte *)(iVar10 + 0x476) | 1;
      if ((char)puVar11[3] != '\0') {
        *(uint *)(iVar10 + 0x624) = uVar9 | *(uint *)(iVar10 + 0x624) & 0xfffffff7;
        *(uint *)(iVar10 + 0x7e0) = *(uint *)(iVar10 + 0x7e0) | 0x10000;
        *puVar11 = *puVar11 | 0x80000;
        *(uint *)(iVar12 + 0x114c) = ~*(uint *)(iVar10 + 0x624);
        return;
      }
      if ((*(uint *)(iVar10 + 0x624) & 8) == uVar9) {
        return;
      }
      *(uint *)(iVar10 + 0x624) = uVar9 | *(uint *)(iVar10 + 0x624) & 0xfffffff7;
      *(uint *)(iVar10 + 0x7e0) = *(uint *)(iVar10 + 0x7e0) | 0x10000;
      uVar9 = *puVar11 | 0x80000;
      break;
    case 0x2f:
      if ((char)puVar11[3] != '\0') {
        *(uint *)(iVar10 + 0xe78) = *param_2;
        puVar11[0x61] = 0;
        *puVar11 = *puVar11 | 0x2000000;
        return;
      }
      if (*(uint *)(iVar10 + 0xe78) == *param_2) {
        return;
      }
      *(uint *)(iVar10 + 0xe78) = *param_2;
      uVar9 = *puVar11 | 0x2000000;
      break;
    case 0x30:
      if ((char)puVar11[3] != '\0') {
        *(uint *)(iVar10 + 0xe7c) = *param_2;
        puVar11[0x62] = 0;
        *puVar11 = *puVar11 | 0x2000000;
        return;
      }
      if (*(uint *)(iVar10 + 0xe7c) == *param_2) {
        return;
      }
      *(uint *)(iVar10 + 0xe7c) = *param_2;
      uVar9 = *puVar11 | 0x2000000;
      break;
    case 0x31:
      if ((char)puVar11[3] != '\0') {
        *(uint *)(iVar10 + 0xe80) = *param_2;
        puVar11[99] = 0;
        *puVar11 = *puVar11 | 0x2000000;
        return;
      }
      if (*(uint *)(iVar10 + 0xe80) == *param_2) {
        return;
      }
      *(uint *)(iVar10 + 0xe80) = *param_2;
      uVar9 = *puVar11 | 0x2000000;
      break;
    case 0x32:
      if ((*(uint *)(iVar10 + 0x590) & 1) == 0) {
        if (*param_2 != 0) {
          iVar23 = 0;
          do {
            if (*(int *)(data_0015A4F8 + iVar23 * 4) == *(int *)(iVar10 + 0xa0c)) {
              switch(iVar23) {
              case 0:
                iVar15 = 0;
                break;
              case 1:
                iVar15 = 1;
                break;
              case 2:
                iVar15 = 2;
                break;
              case 3:
                iVar15 = 3;
                break;
              case 4:
                iVar15 = 4;
                break;
              case 5:
                iVar15 = 5;
                break;
              case 6:
                iVar15 = 6;
                break;
              case 7:
                iVar15 = 8;
              }
              break;
            }
            iVar23 = iVar23 + 1;
          } while (iVar23 < 8);
          uVar9 = iVar15 << 4;
          *(byte *)(iVar10 + 0x4dc) = *(byte *)(iVar10 + 0x4dc) | 1;
          puVar8 = (uint *)(iVar10 + 0x7bc);
          uVar13 = *(uint *)(iVar10 + 0x7bc);
          if ((char)puVar11[3] == '\0') {
            if ((uVar13 & 0xf0) != uVar9) {
              *puVar8 = uVar9 | uVar13 & 0xffffff0f;
              *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x400000;
              *puVar11 = *puVar11 | 0x80000;
            }
          }
          else {
            *puVar8 = uVar13 & 0xffffff0f | uVar9;
            *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x400000;
            *puVar11 = *puVar11 | 0x80000;
            *(uint *)(iVar12 + 0x12e4) = ~*puVar8;
          }
        }
      }
      else if (*param_2 == 0) {
        *(byte *)(iVar10 + 0x4dc) = *(byte *)(iVar10 + 0x4dc) | 1;
        if ((char)puVar11[3] == '\0') {
          if ((*(uint *)(iVar10 + 0x7bc) & 0xf0) != 0) {
            *(uint *)(iVar10 + 0x7bc) = *(uint *)(iVar10 + 0x7bc) & 0xffffff0f;
            *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x400000;
            *puVar11 = *puVar11 | 0x80000;
          }
        }
        else {
          *(uint *)(iVar10 + 0x7bc) = *(uint *)(iVar10 + 0x7bc) & 0xffffff0f;
          *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x400000;
          *puVar11 = *puVar11 | 0x80000;
          *(uint *)(iVar12 + 0x12e4) = ~*(uint *)(iVar10 + 0x7bc);
        }
      }
      *(byte *)(iVar10 + 0x4de) = *(byte *)(iVar10 + 0x4de) | 0xf;
      uVar9 = *param_2;
      if ((char)puVar11[3] == '\0') {
        if (*(uint *)(iVar10 + 0x7c4) != (uint)(uVar9 == 0)) {
          *(uint *)(iVar10 + 0x7c4) = (uint)(uVar9 == 0);
          *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x1000000;
          *puVar11 = *puVar11 | 0x80000;
        }
      }
      else {
        *(uint *)(iVar10 + 0x7c4) = (uint)(uVar9 == 0);
        *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x1000000;
        *puVar11 = *puVar11 | 0x80000;
        *(uint *)(iVar12 + 0x12ec) = ~*(uint *)(iVar10 + 0x7c4);
      }
      *(byte *)(iVar10 + 0x451) = *(byte *)(iVar10 + 0x451) | 1;
      uVar9 = *(uint *)(iVar10 + 0x590);
      if ((char)puVar11[3] != '\0') {
        *(uint *)(iVar10 + 0x590) = (uint)(*param_2 != 0) | uVar9 & 0xfffffffe;
        *(uint *)(iVar10 + 0x7dc) = *(uint *)(iVar10 + 0x7dc) | 0x800;
        *puVar11 = *puVar11 | 0x80008;
        *(uint *)(iVar12 + 0x10b8) = ~*(uint *)(iVar10 + 0x590);
        return;
      }
      if ((uVar9 & 1) == (uint)(*param_2 != 0)) {
        return;
      }
      *(uint *)(iVar10 + 0x590) = (uint)(*param_2 != 0) | uVar9 & 0xfffffffe;
      *(uint *)(iVar10 + 0x7dc) = *(uint *)(iVar10 + 0x7dc) | 0x800;
      uVar9 = *puVar11 | 0x80008;
      break;
    case 0x39:
    case 0x3a:
    case 0x3b:
    case 0x3c:
    case 0x3d:
    case 0x3e:
    case 0x3f:
    case 0x40:
      uVar9 = (param_1 & 0x3ffff) >> 2;
      iVar15 = iVar10 + (uVar9 - 0x39) * 0x70;
      if ((uint)*(byte *)(iVar15 + 0xa20) == *param_2) {
        return;
      }
      *(bool *)(iVar15 + 0xa20) = *param_2 != 0;
      cVar1 = *(char *)(iVar10 + 0xa90);
      uVar17 = 0;
      uVar13 = (uint)(*(char *)(iVar10 + 0xa20) != '\0');
      iVar15 = 1;
      iVar23 = 3;
      pcVar16 = (char *)(iVar10 + 0xa20);
      do {
        if (cVar1 != '\0') {
          uVar17 = uVar17 | iVar15 << ((uVar13 & 0x3f) << 2);
          uVar13 = uVar13 + 1;
        }
        cVar1 = pcVar16[0x150];
        if (pcVar16[0xe0] != '\0') {
          uVar17 = uVar17 | iVar15 + 1 << ((uVar13 & 0x3f) << 2);
          uVar13 = uVar13 + 1;
        }
        iVar23 = iVar23 + -1;
        iVar15 = iVar15 + 2;
        pcVar16 = pcVar16 + 0xe0;
      } while (iVar23 != 0);
      uVar7 = uVar13;
      if (*(char *)(iVar10 + 0xd30) != '\0') {
        uVar7 = uVar13 + 1;
        uVar17 = uVar17 | 7 << ((uVar13 & 0x3f) << 2);
      }
      *(byte *)(iVar10 + 0x4db) = *(byte *)(iVar10 + 0x4db) | 0xf;
      if ((char)puVar11[3] == '\0') {
        if (uVar7 == 0) {
          iVar15 = 0;
        }
        else {
          iVar15 = uVar7 - 1;
        }
        if (*(int *)(iVar10 + 0x7b8) != iVar15) {
          if (uVar7 != 0) {
            uVar7 = uVar7 - 1;
          }
          *(uint *)(iVar10 + 0x7b8) = uVar7;
          *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x200000;
          *puVar11 = *puVar11 | 0x80000;
        }
      }
      else {
        if (uVar7 != 0) {
          uVar7 = uVar7 - 1;
        }
        *(uint *)(iVar10 + 0x7b8) = uVar7;
        *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x200000;
        *puVar11 = *puVar11 | 0x80000;
        *(uint *)(iVar12 + 0x12e0) = ~*(uint *)(iVar10 + 0x7b8);
      }
      *(byte *)(iVar10 + 0x4e2) = *(byte *)(iVar10 + 0x4e2) | 0xf;
      if ((char)puVar11[3] == '\0') {
        if (*(uint *)(iVar10 + 0x7d4) != uVar17) {
          *(uint *)(iVar10 + 0x7d4) = uVar17;
          *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x10000000;
          *puVar11 = *puVar11 | 0x80000;
        }
      }
      else {
        *(uint *)(iVar10 + 0x7d4) = uVar17;
        *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x10000000;
        *puVar11 = *puVar11 | 0x80000;
        *(uint *)(iVar12 + 0x12fc) = ~*(uint *)(iVar10 + 0x7d4);
      }
      if (*param_2 == 0) {
        return;
      }
      if (((*(uint *)(iVar10 + 0x7c0) & 1 << (uVar9 - 0x31 & 0xff)) != 0) &&
         ((*(uint *)(iVar10 + 0x7c0) & 1 << (uVar9 - 0x21 & 0xff)) != 0)) {
        return;
      }
      goto code_r0x0015a6fc;
    case 0x71:
    case 0x72:
    case 0x73:
    case 0x74:
    case 0x75:
    case 0x76:
    case 0x77:
    case 0x78:
      uVar9 = 1 << (((param_1 & 0x3ffff) >> 2) - 0x71 & 0xff);
      bVar14 = (byte)uVar9;
      if ((uVar9 & 0xff) != 0) {
        bVar14 = 1;
      }
      bVar18 = 0;
      if ((uVar9 & 0xff00) != 0) {
        bVar18 = 2;
      }
      if ((uVar9 & 0xff0000) == 0) {
        bVar20 = 0;
      }
      else {
        bVar20 = 4;
      }
      if ((uVar9 & 0xff000000) == 0) {
        bVar19 = 0;
      }
      else {
        bVar19 = 8;
      }
      *(byte *)(iVar10 + 0x4dd) = bVar19 | bVar14 | bVar18 | bVar20 | *(byte *)(iVar10 + 0x4dd);
      if ((char)puVar11[3] != '\0') {
        uVar13 = uVar9;
        if (*param_2 != 0) {
          uVar13 = 0;
        }
        *(uint *)(iVar10 + 0x7c0) = uVar13 & uVar9 | *(uint *)(iVar10 + 0x7c0) & ~uVar9;
        *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x800000;
        *puVar11 = *puVar11 | 0x80000;
        *(uint *)(iVar12 + 0x12e8) = ~*(uint *)(iVar10 + 0x7c0);
        return;
      }
      uVar13 = uVar9;
      if (*param_2 != 0) {
        uVar13 = 0;
      }
      if ((*(uint *)(iVar10 + 0x7c0) & uVar9) == (uVar13 & uVar9)) {
        return;
      }
      uVar13 = uVar9;
      if (*param_2 != 0) {
        uVar13 = 0;
      }
      *(uint *)(iVar10 + 0x7c0) = uVar13 & uVar9 | *(uint *)(iVar10 + 0x7c0) & ~uVar9;
      *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x800000;
      uVar9 = *puVar11 | 0x80000;
      break;
    case 0x79:
    case 0x7a:
    case 0x7b:
    case 0x7c:
    case 0x7d:
    case 0x7e:
    case 0x7f:
    case 0x80:
      iVar12 = ((param_1 & 0x3ffff) >> 2) - 0x79;
      iVar15 = iVar12 * 0xb;
      *(byte *)(iVar15 + iVar10 + 0x48a) = *(byte *)(iVar15 + iVar10 + 0x48a) | 1;
      if ((char)puVar11[3] != '\0') {
        iVar23 = iVar10 + iVar12 * 0x2c;
        puVar8 = (uint *)(iVar23 + 0x674);
        uVar9 = 0;
        if (*param_2 != 0) {
          uVar9 = 4;
        }
        *(uint *)(iVar23 + 0x674) = *puVar8 & 0xfffffffb | uVar9;
        iVar10 = iVar10 + ((int)(iVar15 + 100U) >> 5) * 4;
        *(uint *)(iVar10 + 0x7d8) = *(uint *)(iVar10 + 0x7d8) | 1 << (iVar15 + 100U & 0x1f);
        *puVar11 = *puVar11 | 0x80000;
        piVar21[iVar12 * 0xb + 0x467] = ~*puVar8;
        return;
      }
      iVar12 = iVar10 + iVar12 * 0x2c;
      uVar9 = *(uint *)(iVar12 + 0x674);
      if (*param_2 == 0) {
        uVar13 = 0;
      }
      else {
        uVar13 = 4;
      }
      if ((uVar9 & 4) == uVar13) {
        return;
      }
      uVar13 = 0;
      if (*param_2 != 0) {
        uVar13 = 4;
      }
      *(uint *)(iVar12 + 0x674) = uVar9 & 0xfffffffb | uVar13;
      iVar10 = iVar10 + ((int)(iVar15 + 100U) >> 5) * 4;
      *(uint *)(iVar10 + 0x7d8) = *(uint *)(iVar10 + 0x7d8) | 1 << (iVar15 + 100U & 0x1f);
      uVar9 = *puVar11 | 0x80000;
      break;
    case 0x81:
    case 0x82:
    case 0x83:
    case 0x84:
    case 0x85:
    case 0x86:
    case 0x87:
    case 0x88:
      iVar12 = ((param_1 & 0x3ffff) >> 2) - 0x81;
      iVar15 = iVar12 * 0xb;
      *(byte *)(iVar15 + iVar10 + 0x48a) = *(byte *)(iVar15 + iVar10 + 0x48a) | 1;
      iVar23 = iVar10 + iVar12 * 0x2c;
      if ((char)puVar11[3] != '\0') {
        uVar9 = 0;
        if (*param_2 != 0) {
          uVar9 = 8;
        }
        *(uint *)(iVar23 + 0x674) = *(uint *)(iVar23 + 0x674) & 0xfffffff7 | uVar9;
        iVar10 = iVar10 + ((int)(iVar15 + 100U) >> 5) * 4;
        *(uint *)(iVar10 + 0x7d8) = *(uint *)(iVar10 + 0x7d8) | 1 << (iVar15 + 100U & 0x1f);
        *puVar11 = *puVar11 | 0x80000;
        piVar21[iVar12 * 0xb + 0x467] = ~*(uint *)(iVar23 + 0x674);
        return;
      }
      if (*param_2 == 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = 8;
      }
      if ((*(uint *)(iVar23 + 0x674) & 8) == uVar9) {
        return;
      }
      uVar9 = 0;
      if (*param_2 != 0) {
        uVar9 = 8;
      }
      *(uint *)(iVar23 + 0x674) = *(uint *)(iVar23 + 0x674) & 0xfffffff7 | uVar9;
      iVar10 = iVar10 + ((int)(iVar15 + 100U) >> 5) * 4;
      *(uint *)(iVar10 + 0x7d8) = *(uint *)(iVar10 + 0x7d8) | 1 << (iVar15 + 100U & 0x1f);
      uVar9 = *puVar11 | 0x80000;
      break;
    case 0x89:
    case 0x8a:
    case 0x8b:
    case 0x8c:
    case 0x8d:
    case 0x8e:
    case 0x8f:
    case 0x90:
      iVar12 = ((param_1 & 0x3ffff) >> 2) - 0x89;
      iVar15 = iVar12 * 0xb;
      *(byte *)(iVar15 + iVar10 + 0x48a) = *(byte *)(iVar15 + iVar10 + 0x48a) | 1;
      if ((char)puVar11[3] != '\0') {
        iVar23 = iVar10 + iVar12 * 0x2c;
        uVar9 = 0;
        if (*param_2 != 0) {
          uVar9 = 2;
        }
        *(uint *)(iVar23 + 0x674) = *(uint *)(iVar23 + 0x674) & 0xfffffffd | uVar9;
        iVar10 = iVar10 + ((int)(iVar15 + 100U) >> 5) * 4;
        *(uint *)(iVar10 + 0x7d8) = 1 << (iVar15 + 100U & 0x1f) | *(uint *)(iVar10 + 0x7d8);
        iVar10 = data_0015B47C;
        *puVar11 = *puVar11 | 0x80000;
        *(uint *)((int)piVar21 + iVar10 + iVar12 * 0x2c) = ~*(uint *)(iVar23 + 0x674);
        return;
      }
      iVar12 = iVar10 + iVar12 * 0x2c;
      uVar9 = *(uint *)(iVar12 + 0x674);
      if (*param_2 == 0) {
        uVar13 = 0;
      }
      else {
        uVar13 = 2;
      }
      if ((uVar9 & 2) == uVar13) {
        return;
      }
      if (*param_2 == 0) {
        uVar13 = 0;
      }
      else {
        uVar13 = 2;
      }
      *(uint *)(iVar12 + 0x674) = uVar13 | uVar9 & 0xfffffffd;
      iVar10 = iVar10 + ((int)(iVar15 + 100U) >> 5) * 4;
      *(uint *)(iVar10 + 0x7d8) = *(uint *)(iVar10 + 0x7d8) | 1 << (iVar15 + 100U & 0x1f);
      uVar9 = *puVar11 | 0x80000;
      break;
    case 0x91:
    case 0x92:
    case 0x93:
    case 0x94:
    case 0x95:
    case 0x96:
    case 0x97:
    case 0x98:
      uVar9 = (param_1 & 0x3ffff) >> 2;
      iVar15 = uVar9 - 0x91;
      if ((char)puVar11[3] != '\0') {
        *(uint *)(iVar10 + iVar15 * 0x70 + 0xa80) = *param_2;
        *puVar11 = *puVar11 | 8;
        puVar11[uVar9 - 0x48] = 0;
        return;
      }
      iVar10 = iVar10 + iVar15 * 0x70;
      if (*(uint *)(iVar10 + 0xa80) == *param_2) {
        return;
      }
      *(uint *)(iVar10 + 0xa80) = *param_2;
      uVar9 = *puVar11;
      goto code_r0x0015c344;
    case 0x99:
    case 0x9a:
    case 0x9b:
    case 0x9c:
    case 0x9d:
    case 0x9e:
    case 0x9f:
    case 0xa0:
      uVar9 = 1 << (((param_1 & 0x3ffff) >> 2) - 0x91 & 0xff);
      bVar14 = (byte)uVar9;
      if ((uVar9 & 0xff) != 0) {
        bVar14 = 1;
      }
      bVar18 = 0;
      if ((uVar9 & 0xff00) != 0) {
        bVar18 = 2;
      }
      if ((uVar9 & 0xff0000) == 0) {
        bVar20 = 0;
      }
      else {
        bVar20 = 4;
      }
      if ((uVar9 & 0xff000000) == 0) {
        bVar19 = 0;
      }
      else {
        bVar19 = 8;
      }
      *(byte *)(iVar10 + 0x4dd) = bVar19 | bVar14 | bVar18 | bVar20 | *(byte *)(iVar10 + 0x4dd);
      if ((char)puVar11[3] != '\0') {
        uVar17 = *param_2;
        uVar13 = *(uint *)(iVar10 + 0x7c0) & ~uVar9;
        goto joined_r0x0015abe4;
      }
      uVar13 = uVar9;
      if (*param_2 != 0) {
        uVar13 = 0;
      }
      if ((*(uint *)(iVar10 + 0x7c0) & uVar9) == (uVar13 & uVar9)) {
        return;
      }
      uVar13 = uVar9;
      if (*param_2 != 0) {
        uVar13 = 0;
      }
      *(uint *)(iVar10 + 0x7c0) = uVar13 & uVar9 | *(uint *)(iVar10 + 0x7c0) & ~uVar9;
      *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x800000;
      uVar9 = *puVar11 | 0x80000;
      goto code_r0x0015c344;
    }
    goto LAB_00159b20;
  }
  switch(uVar9) {
  case 0xb2:
  case 0xb3:
  case 0xb4:
  case 0xb5:
  case 0xb6:
  case 0xb7:
  case 0xb8:
    goto LAB_0015ac94;
  case 0xb9:
  case 0xba:
  case 0xbb:
  case 0xbc:
  case 0xbd:
  case 0xbe:
  case 0xbf:
  case 0xc0:
    uVar9 = (param_1 & 0x3ffff) >> 2;
    iVar15 = uVar9 - 0xb9;
    if ((char)puVar11[3] != '\0') {
      *(uint *)(iVar10 + iVar15 * 0x70 + 0xa8c) = *param_2;
      *puVar11 = *puVar11 | 8;
      puVar11[uVar9 - 0x68] = 0;
      return;
    }
    iVar10 = iVar10 + iVar15 * 0x70;
    if (*(uint *)(iVar10 + 0xa8c) == *param_2) {
      return;
    }
    *(uint *)(iVar10 + 0xa8c) = *param_2;
    goto code_r0x0015a6fc;
  case 0xc1:
  case 0xc2:
  case 0xc3:
  case 0xc4:
  case 0xc5:
  case 0xc6:
  case 199:
    uVar9 = 1 << ((param_1 & 0xfc) + 0xfd & 0xff);
    bVar14 = (byte)uVar9;
    if ((uVar9 & 0xff) != 0) {
      bVar14 = 1;
    }
    bVar18 = 0;
    if ((uVar9 & 0xff00) != 0) {
      bVar18 = 2;
    }
    if ((uVar9 & 0xff0000) == 0) {
      bVar20 = 0;
    }
    else {
      bVar20 = 4;
    }
    bVar19 = 0;
    if ((uVar9 & 0xff000000) != 0) {
      bVar19 = 8;
    }
    *(byte *)(iVar10 + 0x4df) = bVar20 | bVar14 | bVar18 | bVar19 | *(byte *)(iVar10 + 0x4df);
    if ((char)puVar11[3] != '\0') {
      uVar13 = uVar9;
      if (*param_2 != 0) {
        uVar13 = 0;
      }
      *(uint *)(iVar10 + 0x7c8) = uVar13 & uVar9 | *(uint *)(iVar10 + 0x7c8) & ~uVar9;
      *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x2000000;
      *puVar11 = *puVar11 | 0x80000;
      *(uint *)(iVar12 + 0x12f0) = ~*(uint *)(iVar10 + 0x7c8);
      return;
    }
    uVar13 = uVar9;
    if (*param_2 != 0) {
      uVar13 = 0;
    }
    if ((*(uint *)(iVar10 + 0x7c8) & uVar9) == (uVar13 & uVar9)) {
      return;
    }
    uVar13 = uVar9;
    if (*param_2 != 0) {
      uVar13 = 0;
    }
    *(uint *)(iVar10 + 0x7c8) = uVar13 & uVar9 | *(uint *)(iVar10 + 0x7c8) & ~uVar9;
    *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x2000000;
    uVar9 = *puVar11 | 0x80000;
    break;
  case 200:
  case 0xc9:
  case 0xca:
  case 0xcb:
  case 0xcc:
  case 0xcd:
  case 0xce:
    uVar13 = uVar9 * 4 - 800;
    uVar9 = 7 << (uVar13 & 0xff);
    bVar14 = (byte)uVar9;
    if ((uVar9 & 0xff) != 0) {
      bVar14 = 1;
    }
    bVar18 = 0;
    if ((uVar9 & 0xff00) != 0) {
      bVar18 = 2;
    }
    if ((uVar9 & 0xff0000) == 0) {
      bVar20 = 0;
    }
    else {
      bVar20 = 4;
    }
    bVar19 = 0;
    if ((uVar9 & 0xff000000) != 0) {
      bVar19 = 8;
    }
    *(byte *)(iVar10 + 0x4e0) = bVar20 | bVar14 | bVar18 | bVar19 | *(byte *)(iVar10 + 0x4e0);
    if ((char)puVar11[3] != '\0') {
      *(uint *)(iVar10 + 0x7cc) =
           *(uint *)(iVar10 + 0x7cc) & ~uVar9 | (*param_2 & 7) << (uVar13 & 0xff);
      *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x4000000;
      *puVar11 = *puVar11 | 0x80000;
      *(uint *)(iVar12 + 0x12f4) = ~*(uint *)(iVar10 + 0x7cc);
      return;
    }
    uVar13 = (*param_2 & 7) << (uVar13 & 0xff);
    if ((*(uint *)(iVar10 + 0x7cc) & uVar9) == uVar13) {
      return;
    }
    *(uint *)(iVar10 + 0x7cc) = *(uint *)(iVar10 + 0x7cc) & ~uVar9 | uVar13;
    *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x4000000;
    uVar9 = *puVar11 | 0x80000;
    break;
  case 0xcf:
  case 0xd0:
  case 0xd1:
  case 0xd2:
  case 0xd3:
  case 0xd4:
  case 0xd5:
  case 0x10e:
  case 0x10f:
  case 0x110:
  case 0x111:
  case 0x112:
  case 0x113:
  case 0x114:
  case 0x115:
  case 0x116:
  case 0x117:
  case 0x118:
  case 0x119:
  case 0x11a:
  case 0x11b:
  case 0x11c:
  case 0x11d:
  case 0x11e:
  case 0x11f:
  case 0x120:
  case 0x126:
    return;
  case 0xd6:
  case 0xd7:
  case 0xd8:
  case 0xd9:
  case 0xda:
  case 0xdb:
    if ((char)puVar11[3] != '\0') {
      *(uint *)(iVar10 + (param_1 & 0x3fffc) + 0x69c) = *param_2;
      *puVar11 = *puVar11 | 8;
      *(undefined4 *)((int)puVar11 + ((*puVar8 & 0x3fffc) - 0x24c)) = 0;
      return;
    }
    iVar10 = iVar10 + (param_1 & 0x3fffc);
    if (*(uint *)(iVar10 + 0x69c) == *param_2) {
      return;
    }
    *(uint *)(iVar10 + 0x69c) = *param_2;
code_r0x0015a6fc:
    uVar9 = *puVar11;
    goto code_r0x0015c344;
  case 0xdc:
    *(byte *)(iVar10 + 0x4dc) = *(byte *)(iVar10 + 0x4dc) | 8;
    if ((char)puVar11[3] != '\0') {
      *(uint *)(iVar10 + 0x7bc) =
           (*param_2 + 0x40) * 0x1000000 & 0x3000000 | *(uint *)(iVar10 + 0x7bc) & 0xfcffffff;
      *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x400000;
      *puVar11 = *puVar11 | 0x80000;
      *(uint *)(iVar12 + 0x12e4) = ~*(uint *)(iVar10 + 0x7bc);
      return;
    }
    uVar9 = (*param_2 + 0x40) * 0x1000000 & 0x3000000;
    if ((*(uint *)(iVar10 + 0x7bc) & 0x3000000) == uVar9) {
      return;
    }
    *(uint *)(iVar10 + 0x7bc) = uVar9 | *(uint *)(iVar10 + 0x7bc) & 0xfcffffff;
    *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x400000;
    uVar9 = *puVar11 | 0x80000;
    break;
  case 0xdd:
    *(byte *)(iVar10 + 0x4dc) = *(byte *)(iVar10 + 0x4dc) | 4;
    if ((char)puVar11[3] != '\0') {
      *(uint *)(iVar10 + 0x7bc) =
           *param_2 * 0x400000 + 0xd0000000 & 0xc00000 | *(uint *)(iVar10 + 0x7bc) & 0xff3fffff;
      *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x400000;
      *puVar11 = *puVar11 | 0x80000;
      *(uint *)(iVar12 + 0x12e4) = ~*(uint *)(iVar10 + 0x7bc);
      return;
    }
    uVar9 = *param_2 * 0x400000 + 0xd0000000 & 0xc00000;
    if (uVar9 == (*(uint *)(iVar10 + 0x7bc) & 0xc00000)) {
      return;
    }
    *(uint *)(iVar10 + 0x7bc) = uVar9 | *(uint *)(iVar10 + 0x7bc) & 0xff3fffff;
    *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x400000;
    uVar9 = *puVar11 | 0x80000;
    break;
  case 0xde:
    *(byte *)(iVar10 + 0x4dc) = *(byte *)(iVar10 + 0x4dc) | 8;
    if ((char)puVar11[3] != '\0') {
      if ((*param_2 == 0x62c8) || (*(char *)(iVar10 + 0x9f0) != '\0')) {
        uVar9 = 0;
      }
      else {
        uVar9 = 0x40000000;
      }
      *(uint *)(iVar10 + 0x7bc) =
           *param_2 * 0x10000000 + 0x80000000 & 0x70000000 | uVar9 |
           *(uint *)(iVar10 + 0x7bc) & 0x8fffffff;
      *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x400000;
      *puVar11 = *puVar11 | 0x80000;
      *(uint *)(iVar12 + 0x12e4) = ~*(uint *)(iVar10 + 0x7bc);
      return;
    }
    uVar9 = *param_2;
    if ((uVar9 == data_0015CC7C) || (*(char *)(iVar10 + 0x9f0) != '\0')) {
      uVar13 = 0;
    }
    else {
      uVar13 = 0x40000000;
    }
    uVar17 = uVar9 * 0x10000000 + 0x80000000;
    if ((uVar13 | uVar17 & 0x70000000) == (*(uint *)(iVar10 + 0x7bc) & 0x70000000)) {
      return;
    }
    if ((uVar9 == data_0015CC7C) || (*(char *)(iVar10 + 0x9f0) != '\0')) {
      uVar9 = 0;
    }
    else {
      uVar9 = 0x40000000;
    }
    *(uint *)(iVar10 + 0x7bc) = *(uint *)(iVar10 + 0x7bc) & 0x8fffffff | uVar9 | uVar17 & 0x70000000
    ;
    *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x400000;
    uVar9 = *puVar11 | 0x80000;
    break;
  case 0xdf:
    uVar13 = *(uint *)(iVar10 + 0x7bc);
    *(byte *)(iVar10 + 0x4dc) = *(byte *)(iVar10 + 0x4dc) | 8;
    puVar8 = (uint *)(iVar10 + 0x7bc);
    uVar9 = (uVar13 & 0x3fffffff) >> 0x1c;
    if ((char)puVar11[3] == '\0') {
      if ((*param_2 == 0) && (uVar9 != 0)) {
        uVar17 = 0x40000000;
      }
      else {
        uVar17 = 0;
      }
      if (uVar17 != (uVar13 & 0x40000000)) {
        if ((*param_2 == 0) && (uVar9 != 0)) {
          uVar9 = 0x40000000;
        }
        else {
          uVar9 = 0;
        }
        *puVar8 = uVar9 | uVar13 & 0xbfffffff;
        *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x400000;
        *puVar11 = *puVar11 | 0x80000;
      }
    }
    else {
      if ((*param_2 == 0) && (uVar9 != 0)) {
        uVar9 = 0x40000000;
      }
      else {
        uVar9 = 0;
      }
      *puVar8 = uVar13 & 0xbfffffff | uVar9;
      *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x400000;
      *puVar11 = *puVar11 | 0x80000;
      *(uint *)(iVar12 + 0x12e4) = ~*puVar8;
    }
    *(bool *)(iVar10 + 0x9f0) = *param_2 != 0;
    return;
  case 0xe0:
    switch(*param_2) {
    case 0x62b0:
      iVar15 = 0;
      break;
    case 0x62b1:
      iVar15 = 1;
      break;
    case 0x62b2:
      iVar15 = 2;
      break;
    case 0x62b3:
      iVar15 = 3;
      break;
    case 0x62b4:
      iVar15 = 4;
      break;
    case 0x62b5:
      iVar15 = 5;
      break;
    case 0x62b6:
      iVar15 = 6;
      break;
    case 0x62b7:
      iVar15 = 8;
      break;
    default:
      return;
    }
    *(undefined4 *)(iVar10 + 0xa0c) = *(undefined4 *)(data_0015CC80 + *param_2 * 4 + -0x18ac0);
    if ((*(uint *)(iVar10 + 0x590) & 1) == 0) {
      return;
    }
    *(byte *)(iVar10 + 0x4dc) = *(byte *)(iVar10 + 0x4dc) | 1;
    puVar8 = (uint *)(iVar10 + 0x7bc);
    if ((char)puVar11[3] != '\0') {
      *puVar8 = iVar15 << 4 | *(uint *)(iVar10 + 0x7bc) & 0xffffff0f;
      *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x400000;
      *puVar11 = *puVar11 | 0x80000;
      *(uint *)(iVar12 + 0x12e4) = ~*puVar8;
      return;
    }
    if ((*(uint *)(iVar10 + 0x7bc) & 0xf0) == iVar15 << 4) {
      return;
    }
    *puVar8 = iVar15 << 4 | *(uint *)(iVar10 + 0x7bc) & 0xffffff0f;
    *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x400000;
    uVar9 = *puVar11 | 0x80000;
    break;
  case 0xe1:
    *(byte *)(iVar10 + 0x4dc) = *(byte *)(iVar10 + 0x4dc) | 4;
    if ((char)puVar11[3] != '\0') {
      uVar9 = 0;
      if (*param_2 != 0) {
        uVar9 = 0x40000;
      }
      *(uint *)(iVar10 + 0x7bc) = *(uint *)(iVar10 + 0x7bc) & 0xfffbffff | uVar9;
      *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x400000;
      *puVar11 = *puVar11 | 0x80000;
      *(uint *)(iVar12 + 0x12e4) = ~*(uint *)(iVar10 + 0x7bc);
      return;
    }
    if (*param_2 == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = 0x40000;
    }
    if ((*(uint *)(iVar10 + 0x7bc) & 0x40000) == uVar9) {
      return;
    }
    if (*param_2 == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = 0x40000;
    }
    *(uint *)(iVar10 + 0x7bc) = uVar9 | *(uint *)(iVar10 + 0x7bc) & 0xfffbffff;
    *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x400000;
    uVar9 = *puVar11 | 0x80000;
    break;
  case 0xe2:
    *(bool *)(iVar10 + 0x9ed) = *param_2 != 0;
    *(byte *)(iVar10 + 0x4dc) = *(byte *)(iVar10 + 0x4dc) | 4;
    if ((char)puVar11[3] == '\0') {
      if (*param_2 == 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = 0x10000;
      }
      if ((*(uint *)(iVar10 + 0x7bc) & 0x10000) != uVar9) {
        uVar9 = 0;
        if (*param_2 != 0) {
          uVar9 = 0x10000;
        }
        *(uint *)(iVar10 + 0x7bc) = *(uint *)(iVar10 + 0x7bc) & 0xfffeffff | uVar9;
        *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x400000;
        *puVar11 = *puVar11 | 0x80000;
      }
    }
    else {
      uVar9 = 0;
      if (*param_2 != 0) {
        uVar9 = 0x10000;
      }
      *(uint *)(iVar10 + 0x7bc) = *(uint *)(iVar10 + 0x7bc) & 0xfffeffff | uVar9;
      *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x400000;
      *puVar11 = *puVar11 | 0x80000;
      *(uint *)(iVar12 + 0x12e4) = ~*(uint *)(iVar10 + 0x7bc);
    }
    *(byte *)(iVar10 + 0x4dc) = *(byte *)(iVar10 + 0x4dc) | 1;
    if ((char)puVar11[3] == '\0') {
      cVar1 = *(char *)(iVar10 + 0x9ed);
      cVar2 = '\0';
      if (cVar1 == '\0') {
        cVar2 = *(char *)(iVar10 + 0x9ee);
      }
      if ((cVar1 != '\0' || cVar2 != '\0') || (*(char *)(iVar10 + 0x9ef) != '\0')) {
        uVar9 = 1;
      }
      else {
        uVar9 = 0;
      }
      if (uVar9 == (*(uint *)(iVar10 + 0x7bc) & 1)) {
        return;
      }
      bVar25 = cVar1 != '\0';
      if (!bVar25) {
        cVar1 = *(char *)(iVar10 + 0x9ee);
      }
      if ((bVar25 || cVar1 != '\0') || (*(char *)(iVar10 + 0x9ef) != '\0')) {
        uVar9 = 1;
      }
      else {
        uVar9 = 0;
      }
      *(uint *)(iVar10 + 0x7bc) = *(uint *)(iVar10 + 0x7bc) & 0xfffffffe | uVar9;
      *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x400000;
      uVar9 = *puVar11 | 0x80000;
      break;
    }
    cVar1 = *(char *)(iVar10 + 0x9ed);
    bVar25 = cVar1 == '\0';
    if (bVar25) {
      cVar1 = *(char *)(iVar10 + 0x9ee);
    }
    bVar26 = bVar25 && cVar1 == '\0';
    if (bVar25 && cVar1 == '\0') {
      bVar26 = *(char *)(iVar10 + 0x9ef) == '\0';
    }
    if (bVar26) {
code_r0x0015b8d8:
      uVar9 = 0;
      goto code_r0x0015b8dc;
    }
    goto code_r0x0015b8d0;
  case 0xe3:
    *(bool *)(iVar10 + 0x9ee) = *param_2 != 0;
    *(byte *)(iVar10 + 0x4dc) = *(byte *)(iVar10 + 0x4dc) | 4;
    if ((char)puVar11[3] == '\0') {
      if (*param_2 == 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = 0x20000;
      }
      if ((*(uint *)(iVar10 + 0x7bc) & 0x20000) != uVar9) {
        uVar9 = 0;
        if (*param_2 != 0) {
          uVar9 = 0x20000;
        }
        *(uint *)(iVar10 + 0x7bc) = *(uint *)(iVar10 + 0x7bc) & 0xfffdffff | uVar9;
        *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x400000;
        *puVar11 = *puVar11 | 0x80000;
      }
    }
    else {
      uVar9 = 0;
      if (*param_2 != 0) {
        uVar9 = 0x20000;
      }
      *(uint *)(iVar10 + 0x7bc) = *(uint *)(iVar10 + 0x7bc) & 0xfffdffff | uVar9;
      *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x400000;
      *puVar11 = *puVar11 | 0x80000;
      *(uint *)(iVar12 + 0x12e4) = ~*(uint *)(iVar10 + 0x7bc);
    }
    *(byte *)(iVar10 + 0x4dc) = *(byte *)(iVar10 + 0x4dc) | 1;
    cVar1 = *(char *)(iVar10 + 0x9ed);
    if ((char)puVar11[3] == '\0') {
      if (cVar1 == '\0') {
        uVar13 = (uint)*(byte *)(iVar10 + 0x9ee);
      }
      if ((cVar1 != '\0' || uVar13 != 0) || (*(char *)(iVar10 + 0x9ef) != '\0')) {
        uVar9 = 1;
      }
      else {
        uVar9 = 0;
      }
      uVar13 = *(uint *)(iVar10 + 0x7bc);
      if (uVar9 == (uVar13 & 1)) {
        return;
      }
      bVar25 = cVar1 == '\0';
      if (bVar25) {
        cVar1 = *(char *)(iVar10 + 0x9ee);
      }
      bVar26 = bVar25 && cVar1 == '\0';
      if (bVar25 && cVar1 == '\0') {
        bVar26 = *(char *)(iVar10 + 0x9ef) == '\0';
      }
      if (bVar26) goto code_r0x0015bb14;
code_r0x0015bb0c:
      uVar9 = 1;
code_r0x0015bb18:
      *(uint *)(iVar10 + 0x7bc) = uVar13 & 0xfffffffe | uVar9;
      *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x400000;
      uVar9 = *puVar11 | 0x80000;
      break;
    }
    bVar25 = cVar1 == '\0';
    if (bVar25) {
      cVar1 = *(char *)(iVar10 + 0x9ee);
    }
    bVar26 = bVar25 && cVar1 == '\0';
    if (bVar25 && cVar1 == '\0') {
      bVar26 = *(char *)(iVar10 + 0x9ef) == '\0';
    }
    if (bVar26) goto code_r0x0015b8d8;
    goto code_r0x0015b8d0;
  case 0xe4:
    *(bool *)(iVar10 + 0x9ef) = *param_2 != 0;
    *(byte *)(iVar10 + 0x4dc) = *(byte *)(iVar10 + 0x4dc) | 4;
    if ((char)puVar11[3] == '\0') {
      if (*param_2 == 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = 0x80000;
      }
      if ((*(uint *)(iVar10 + 0x7bc) & 0x80000) != uVar9) {
        uVar9 = 0;
        if (*param_2 != 0) {
          uVar9 = 0x80000;
        }
        *(uint *)(iVar10 + 0x7bc) = *(uint *)(iVar10 + 0x7bc) & 0xfff7ffff | uVar9;
        *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x400000;
        *puVar11 = *puVar11 | 0x80000;
      }
    }
    else {
      uVar9 = 0;
      if (*param_2 != 0) {
        uVar9 = 0x80000;
      }
      *(uint *)(iVar10 + 0x7bc) = *(uint *)(iVar10 + 0x7bc) & 0xfff7ffff | uVar9;
      *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x400000;
      *puVar11 = *puVar11 | 0x80000;
      *(uint *)(iVar12 + 0x12e4) = ~*(uint *)(iVar10 + 0x7bc);
    }
    *(byte *)(iVar10 + 0x4dc) = *(byte *)(iVar10 + 0x4dc) | 1;
    cVar1 = *(char *)(iVar10 + 0x9ed);
    if ((char)puVar11[3] == '\0') {
      if (cVar1 == '\0') {
        uVar13 = (uint)*(byte *)(iVar10 + 0x9ee);
      }
      if ((cVar1 != '\0' || uVar13 != 0) || (*(char *)(iVar10 + 0x9ef) != '\0')) {
        uVar9 = 1;
      }
      else {
        uVar9 = 0;
      }
      uVar13 = *(uint *)(iVar10 + 0x7bc);
      if (uVar9 == (uVar13 & 1)) {
        return;
      }
      bVar25 = cVar1 == '\0';
      if (bVar25) {
        cVar1 = *(char *)(iVar10 + 0x9ee);
      }
      bVar26 = bVar25 && cVar1 == '\0';
      if (bVar25 && cVar1 == '\0') {
        bVar26 = *(char *)(iVar10 + 0x9ef) == '\0';
      }
      if (!bVar26) goto code_r0x0015bb0c;
code_r0x0015bb14:
      uVar9 = 0;
      goto code_r0x0015bb18;
    }
    bVar25 = cVar1 == '\0';
    if (bVar25) {
      cVar1 = *(char *)(iVar10 + 0x9ee);
    }
    bVar26 = bVar25 && cVar1 == '\0';
    if (bVar25 && cVar1 == '\0') {
      bVar26 = *(char *)(iVar10 + 0x9ef) == '\0';
    }
    if (bVar26) goto code_r0x0015b8d8;
code_r0x0015b8d0:
    uVar9 = 1;
code_r0x0015b8dc:
    *(uint *)(iVar10 + 0x7bc) = uVar9 | *(uint *)(iVar10 + 0x7bc) & 0xfffffffe;
    *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x400000;
    *puVar11 = *puVar11 | 0x80000;
    *(uint *)(iVar12 + 0x12e4) = ~*(uint *)(iVar10 + 0x7bc);
    return;
  case 0xe5:
    *(byte *)(iVar10 + 0x4dc) = *(byte *)(iVar10 + 0x4dc) | 1;
    if ((char)puVar11[3] == '\0') {
      uVar9 = (*param_2 & 3) * 4;
      if (uVar9 != (*(uint *)(iVar10 + 0x7bc) & 0xc)) {
        *(uint *)(iVar10 + 0x7bc) = uVar9 | *(uint *)(iVar10 + 0x7bc) & 0xfffffff3;
        *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x400000;
        *puVar11 = *puVar11 | 0x80000;
      }
    }
    else {
      *(uint *)(iVar10 + 0x7bc) = (*param_2 & 3) << 2 | *(uint *)(iVar10 + 0x7bc) & 0xfffffff3;
      *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x400000;
      *puVar11 = *puVar11 | 0x80000;
      *(uint *)(iVar12 + 0x12e4) = ~*(uint *)(iVar10 + 0x7bc);
    }
    *(byte *)(iVar10 + 0x4dd) = *(byte *)(iVar10 + 0x4dd) | 4;
    if ((char)puVar11[3] != '\0') {
      if (*param_2 == 0x62c0) {
        uVar9 = 0x80000;
      }
      else {
        uVar9 = 0;
      }
      *(uint *)(iVar10 + 0x7c0) = *(uint *)(iVar10 + 0x7c0) & 0xfff7ffff | uVar9;
      *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x800000;
      *puVar11 = *puVar11 | 0x80008;
      *(uint *)(iVar12 + 0x12e8) = ~*(uint *)(iVar10 + 0x7c0);
      return;
    }
    if (*param_2 == data_0015CC84) {
      uVar9 = 0x80000;
    }
    else {
      uVar9 = 0;
    }
    if ((*(uint *)(iVar10 + 0x7c0) & 0x80000) == uVar9) {
      return;
    }
    if (*param_2 == data_0015CC84) {
      uVar9 = 0x80000;
    }
    else {
      uVar9 = 0;
    }
    *(uint *)(iVar10 + 0x7c0) = *(uint *)(iVar10 + 0x7c0) & 0xfff7ffff | uVar9;
    *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x800000;
    uVar9 = *puVar11 | 0x80000;
    goto code_r0x0015c344;
  case 0xe6:
    *(byte *)(iVar10 + 0x4dc) = *(byte *)(iVar10 + 0x4dc) | 8;
    if ((char)puVar11[3] != '\0') {
      uVar9 = 0;
      if (*param_2 != 0) {
        uVar9 = 0x8000000;
      }
      *(uint *)(iVar10 + 0x7bc) = *(uint *)(iVar10 + 0x7bc) & 0xf7ffffff | uVar9;
      *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x400000;
      *puVar11 = *puVar11 | 0x80000;
      *(uint *)(iVar12 + 0x12e4) = ~*(uint *)(iVar10 + 0x7bc);
      return;
    }
    if (*param_2 == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = 0x8000000;
    }
    if ((*(uint *)(iVar10 + 0x7bc) & 0x8000000) == uVar9) {
      return;
    }
    if (*param_2 == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = 0x8000000;
    }
    *(uint *)(iVar10 + 0x7bc) = uVar9 | *(uint *)(iVar10 + 0x7bc) & 0xf7ffffff;
    *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x400000;
    uVar9 = *puVar11 | 0x80000;
    break;
  case 0xe7:
    *(byte *)(iVar10 + 0x4dd) = *(byte *)(iVar10 + 0x4dd) | 4;
    if ((char)puVar11[3] != '\0') {
      if (*param_2 == 0) {
        uVar9 = 0x10000;
      }
      else {
        uVar9 = 0;
      }
      *(uint *)(iVar10 + 0x7c0) = *(uint *)(iVar10 + 0x7c0) & 0xfffeffff | uVar9;
      *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x800000;
      *puVar11 = *puVar11 | 0x80008;
      *(uint *)(iVar12 + 0x12e8) = ~*(uint *)(iVar10 + 0x7c0);
      return;
    }
    if (*param_2 == 0) {
      uVar9 = 0x10000;
    }
    else {
      uVar9 = 0;
    }
    if ((*(uint *)(iVar10 + 0x7c0) & 0x10000) == uVar9) {
      return;
    }
    if (*param_2 == 0) {
      uVar9 = 0x10000;
    }
    else {
      uVar9 = 0;
    }
    *(uint *)(iVar10 + 0x7c0) = uVar9 | *(uint *)(iVar10 + 0x7c0) & 0xfffeffff;
    *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x800000;
    uVar9 = *puVar11 | 0x80000;
    goto code_r0x0015c344;
  case 0xe8:
    *(byte *)(iVar10 + 0x4dd) = *(byte *)(iVar10 + 0x4dd) | 4;
    if ((char)puVar11[3] != '\0') {
      if (*param_2 == 0) {
        uVar9 = 0x20000;
      }
      else {
        uVar9 = 0;
      }
      *(uint *)(iVar10 + 0x7c0) = *(uint *)(iVar10 + 0x7c0) & 0xfffdffff | uVar9;
      *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x800000;
      *puVar11 = *puVar11 | 0x80008;
      *(uint *)(iVar12 + 0x12e8) = ~*(uint *)(iVar10 + 0x7c0);
      return;
    }
    if (*param_2 == 0) {
      uVar9 = 0x20000;
    }
    else {
      uVar9 = 0;
    }
    if ((*(uint *)(iVar10 + 0x7c0) & 0x20000) == uVar9) {
      return;
    }
    if (*param_2 == 0) {
      uVar9 = 0x20000;
    }
    else {
      uVar9 = 0;
    }
    *(uint *)(iVar10 + 0x7c0) = *(uint *)(iVar10 + 0x7c0) & 0xfffdffff | uVar9;
    *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x800000;
    uVar9 = *puVar11 | 0x80000;
code_r0x0015c344:
    uVar9 = uVar9 | 8;
    break;
  case 0xe9:
    if ((bool)*(char *)(iVar10 + 0x9ec) != (*param_2 == 0)) {
      *(byte *)(iVar10 + 0x4dd) = *(byte *)(iVar10 + 0x4dd) | 4;
      if ((char)puVar11[3] == '\0') {
        if (*param_2 == 0) {
          uVar9 = 0x700000;
        }
        else {
          uVar9 = 0;
        }
        if ((*(uint *)(iVar10 + 0x7c0) & 0x700000) != uVar9) {
          if (*param_2 == 0) {
            uVar9 = 0x700000;
          }
          else {
            uVar9 = 0;
          }
          *(uint *)(iVar10 + 0x7c0) = uVar9 | *(uint *)(iVar10 + 0x7c0) & 0xff8fffff;
          *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x800000;
          *puVar11 = *puVar11 | 0x80008;
        }
      }
      else {
        if (*param_2 == 0) {
          uVar9 = 0x700000;
        }
        else {
          uVar9 = 0;
        }
        *(uint *)(iVar10 + 0x7c0) = *(uint *)(iVar10 + 0x7c0) & 0xff8fffff | uVar9;
        *(uint *)(iVar10 + 0x7ec) = *(uint *)(iVar10 + 0x7ec) | 0x800000;
        *puVar11 = *puVar11 | 0x80008;
        *(uint *)(iVar12 + 0x12e8) = ~*(uint *)(iVar10 + 0x7c0);
      }
      fVar6 = data_0015B488;
      fVar5 = data_0015B484;
      fVar4 = data_0015B480;
      *(bool *)(iVar10 + 0x9ec) = *param_2 == 0;
      iVar15 = 0;
      do {
        uVar9 = *param_2;
        iVar12 = iVar15 * 0xb;
        *(byte *)(iVar12 + iVar10 + 0x483) = *(byte *)(iVar12 + iVar10 + 0x483) | 0xf;
        if (uVar9 == 0) {
          iVar23 = iVar10 + iVar15 * 0x70;
          if ((char)puVar11[3] == '\0') {
            fVar32 = *(float *)(iVar23 + 0xa5c) * *(float *)(iVar10 + 0xdd8);
            fVar28 = *(float *)(iVar23 + 0xa58) * *(float *)(iVar10 + 0xdd4);
            fVar29 = fVar4;
            if ((int)fVar32 < 0x3f800001) {
              fVar29 = fVar32;
            }
            uVar9 = (u32)(fVar6 + fVar29 * fVar5);
            fVar29 = fVar4;
            if ((int)fVar28 < 0x3f800001) {
              fVar29 = fVar28;
            }
            fVar31 = *(float *)(iVar23 + 0xa54) * *(float *)(iVar10 + 0xdd0);
            iVar24 = (u32)(fVar6 + fVar29 * fVar5);
            iVar23 = iVar10 + iVar15 * 0x2c;
            fVar29 = fVar4;
            if ((int)fVar31 < 0x3f800001) {
              fVar29 = fVar31;
            }
            iVar27 = (u32)(fVar6 + fVar29 * fVar5);
            if ((uVar9 | iVar24 << 10 | iVar27 << 0x14) != *(uint *)(iVar23 + 0x658)) {
              if (0x3f800000 < (int)fVar32) {
                fVar32 = fVar4;
              }
              if (0x3f800000 < (int)fVar28) {
                fVar28 = fVar4;
              }
              if (0x3f800000 < (int)fVar31) {
                fVar31 = fVar4;
              }
              uVar9 = (u32)(fVar6 + fVar32 * fVar5);
              iVar27 = (u32)(fVar6 + fVar31 * fVar5);
              iVar30 = (u32)(fVar6 + fVar28 * fVar5);
              iVar24 = iVar10 + ((int)(iVar12 + 0x5dU) >> 5) * 4;
              *(uint *)(iVar23 + 0x658) = uVar9 | iVar30 << 10 | iVar27 << 0x14;
              *(uint *)(iVar24 + 0x7d8) = *(uint *)(iVar24 + 0x7d8) | 1 << (iVar12 + 0x5dU & 0x1f);
              *puVar11 = *puVar11 | 0x80000;
            }
          }
          else {
            fVar29 = *(float *)(iVar23 + 0xa5c) * *(float *)(iVar10 + 0xdd8);
            iVar24 = iVar10 + iVar15 * 0x2c;
            if (0x3f800000 < (int)fVar29) {
              fVar29 = fVar4;
            }
            fVar28 = *(float *)(iVar23 + 0xa58) * *(float *)(iVar10 + 0xdd4);
            uVar9 = (u32)(fVar6 + fVar29 * fVar5);
            if (0x3f800000 < (int)fVar28) {
              fVar28 = fVar4;
            }
            fVar29 = *(float *)(iVar23 + 0xa54) * *(float *)(iVar10 + 0xdd0);
            iVar23 = (u32)(fVar6 + fVar28 * fVar5);
            if (0x3f800000 < (int)fVar29) {
              fVar29 = fVar4;
            }
            iVar30 = (u32)(fVar6 + fVar29 * fVar5);
            iVar27 = iVar10 + ((int)(iVar12 + 0x5dU) >> 5) * 4;
            *(uint *)(iVar24 + 0x658) = uVar9 | iVar23 << 10 | iVar30 << 0x14;
            *(uint *)(iVar27 + 0x7d8) = 1 << (iVar12 + 0x5dU & 0x1f) | *(uint *)(iVar27 + 0x7d8);
            *puVar11 = *puVar11 | 0x80000;
            piVar21[iVar15 * 0xb + 0x460] = ~*(uint *)(iVar24 + 0x658);
          }
        }
        else {
          iVar23 = iVar10 + iVar15 * 0x70;
          if ((char)puVar11[3] == '\0') {
            fVar32 = *(float *)(iVar23 + 0xa5c);
            fVar29 = *(float *)(iVar23 + 0xa58);
            fVar28 = fVar4;
            if ((int)fVar32 < 0x3f800001) {
              fVar28 = fVar32;
            }
            uVar9 = (u32)(fVar6 + fVar28 * fVar5);
            fVar31 = *(float *)(iVar23 + 0xa54);
            fVar28 = fVar4;
            if ((int)fVar29 < 0x3f800001) {
              fVar28 = fVar29;
            }
            iVar23 = iVar10 + iVar15 * 0x2c;
            iVar24 = (u32)(fVar6 + fVar28 * fVar5);
            fVar28 = fVar4;
            if ((int)fVar31 < 0x3f800001) {
              fVar28 = fVar31;
            }
            iVar27 = (u32)(fVar6 + fVar28 * fVar5);
            if ((uVar9 | iVar24 << 10 | iVar27 << 0x14) != *(uint *)(iVar23 + 0x658)) {
              if (0x3f800000 < (int)fVar32) {
                fVar32 = fVar4;
              }
              if (0x3f800000 < (int)fVar29) {
                fVar29 = fVar4;
              }
              if (0x3f800000 < (int)fVar31) {
                fVar31 = fVar4;
              }
              iVar24 = iVar10 + ((int)(iVar12 + 0x5dU) >> 5) * 4;
              uVar9 = (u32)(fVar6 + fVar32 * fVar5);
              iVar27 = (u32)(fVar6 + fVar29 * fVar5);
              iVar30 = (u32)(fVar6 + fVar31 * fVar5);
              *(uint *)(iVar23 + 0x658) = uVar9 | iVar27 << 10 | iVar30 << 0x14;
              *(uint *)(iVar24 + 0x7d8) = *(uint *)(iVar24 + 0x7d8) | 1 << (iVar12 + 0x5dU & 0x1f);
              *puVar11 = *puVar11 | 0x80000;
            }
          }
          else {
            iVar24 = iVar10 + iVar15 * 0x2c;
            fVar29 = *(float *)(iVar23 + 0xa5c);
            if (0x3f800000 < (int)*(float *)(iVar23 + 0xa5c)) {
              fVar29 = fVar4;
            }
            fVar28 = *(float *)(iVar23 + 0xa58);
            if (0x3f800000 < (int)*(float *)(iVar23 + 0xa58)) {
              fVar28 = fVar4;
            }
            fVar32 = *(float *)(iVar23 + 0xa54);
            if (0x3f800000 < (int)*(float *)(iVar23 + 0xa54)) {
              fVar32 = fVar4;
            }
            uVar9 = (u32)(fVar6 + fVar29 * fVar5);
            iVar27 = (u32)(fVar6 + fVar32 * fVar5);
            iVar30 = (u32)(fVar6 + fVar28 * fVar5);
            iVar23 = iVar10 + ((int)(iVar12 + 0x5dU) >> 5) * 4;
            *(uint *)(iVar24 + 0x658) = uVar9 | iVar30 << 10 | iVar27 << 0x14;
            *(uint *)(iVar23 + 0x7d8) = 1 << (iVar12 + 0x5dU & 0x1f) | *(uint *)(iVar23 + 0x7d8);
            *puVar11 = *puVar11 | 0x80000;
            piVar21[iVar15 * 0xb + 0x460] = ~*(uint *)(iVar24 + 0x658);
          }
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 < 8);
      return;
    }
    return;
  case 0xea:
  case 0xeb:
  case 0xec:
  case 0xed:
  case 0xee:
  case 0xef:
    uVar9 = *param_2;
    iVar15 = ((param_1 & 0x3ffff) >> 2) - 0xea;
    iVar12 = uVar9 - data_0015CC88;
    if (uVar9 == data_0015CC88) {
      uVar13 = 5;
    }
    else if ((int)uVar9 < (int)data_0015CC88) {
      if (uVar9 == 0x2100) {
        uVar13 = 1;
      }
      else if ((int)uVar9 < 0x2100) {
        if (uVar9 != 0x104) {
          uVar13 = uVar9 - 0x1e01;
        }
        else {
          uVar13 = 2;
        }
        if (uVar9 != 0x104 && uVar13 != 0) {
          return;
        }
      }
      else if (uVar9 == 0x6401) {
        uVar13 = 8;
      }
      else {
        if (uVar9 != 0x6402) {
          return;
        }
        uVar13 = 9;
      }
    }
    else if (iVar12 == 0x8d) {
      uVar13 = 3;
    }
    else if (iVar12 == 0x8e) {
      uVar13 = 4;
    }
    else if (iVar12 == 0x1c7) {
      uVar13 = 6;
    }
    else {
      if (iVar12 != 0x1c8) {
        return;
      }
      uVar13 = 7;
    }
    iVar12 = iVar15 * 5;
    *(byte *)(iVar12 + iVar10 + 0x45a) = *(byte *)(iVar12 + iVar10 + 0x45a) | 1;
    iVar23 = iVar10 + iVar15 * 0x14;
    if ((char)puVar11[3] != '\0') {
      iVar10 = iVar10 + ((int)(iVar12 + 0x34U) >> 5) * 4;
      *(uint *)(iVar23 + 0x5b4) = uVar13 & 0xf | *(uint *)(iVar23 + 0x5b4) & 0xfffffff0;
      *(uint *)(iVar10 + 0x7d8) = *(uint *)(iVar10 + 0x7d8) | 1 << (iVar12 + 0x34U & 0x1f);
      iVar10 = data_0015CC8C;
      *puVar11 = *puVar11 | 0x80000;
      *(uint *)((int)piVar21 + iVar10 + iVar15 * 0x14) = ~*(uint *)(iVar23 + 0x5b4);
      return;
    }
    uVar9 = *(uint *)(iVar23 + 0x5b4);
    if ((uVar9 & 0xf) == (uVar13 & 0xf)) {
      return;
    }
    *(uint *)(iVar23 + 0x5b4) = uVar13 & 0xf | uVar9 & 0xfffffff0;
    iVar10 = iVar10 + ((int)(iVar12 + 0x34U) >> 5) * 4;
    *(uint *)(iVar10 + 0x7d8) = *(uint *)(iVar10 + 0x7d8) | 1 << (iVar12 + 0x34U & 0x1f);
    uVar9 = *puVar11 | 0x80000;
    break;
  case 0xf0:
  case 0xf1:
  case 0xf2:
  case 0xf3:
  case 0xf4:
  case 0xf5:
    uVar9 = *param_2;
    iVar15 = ((param_1 & 0x3ffff) >> 2) - 0xf0;
    iVar12 = uVar9 - data_0066E008;
    if (uVar9 == data_0066E008) {
      uVar13 = 9;
    }
    else if ((int)uVar9 < (int)data_0066E008) {
      if (uVar9 != 0x104) {
        uVar13 = uVar9 - 0x1e01;
      }
      else {
        uVar13 = 2;
      }
      if (uVar9 != 0x104 && uVar13 != 0) {
        if (uVar13 == 0x2ff) {
          uVar13 = 1;
        }
        else {
          if (uVar13 != 0x4600) {
            return;
          }
          uVar13 = 8;
        }
      }
    }
    else if (iVar12 == 0x20e5) {
      uVar13 = 5;
    }
    else if (iVar12 == 0x2172) {
      uVar13 = 3;
    }
    else if (iVar12 == 0x2173) {
      uVar13 = 4;
    }
    else {
      if (iVar12 != 0x22ad) {
        return;
      }
      uVar13 = 7;
    }
    iVar12 = iVar15 * 5;
    *(byte *)(iVar12 + iVar10 + 0x45a) = *(byte *)(iVar12 + iVar10 + 0x45a) | 4;
    if ((char)puVar11[3] != '\0') {
      iVar23 = iVar10 + iVar15 * 0x14;
      iVar10 = iVar10 + ((int)(iVar12 + 0x34U) >> 5) * 4;
      *(uint *)(iVar23 + 0x5b4) = (uVar13 & 0xf) << 0x10 | *(uint *)(iVar23 + 0x5b4) & 0xfff0ffff;
      *(uint *)(iVar10 + 0x7d8) = *(uint *)(iVar10 + 0x7d8) | 1 << (iVar12 + 0x34U & 0x1f);
      iVar10 = data_0015CC8C;
      *puVar11 = *puVar11 | 0x80000;
      *(uint *)((int)piVar21 + iVar10 + iVar15 * 0x14) = ~*(uint *)(iVar23 + 0x5b4);
      return;
    }
    puVar8 = (uint *)(iVar10 + iVar15 * 0x14 + 0x5b4);
    uVar17 = *puVar8;
    uVar9 = (uVar13 & 0xf) * 0x10000;
    if ((uVar17 & 0xf0000) == uVar9) {
      return;
    }
    *puVar8 = uVar9 | uVar17 & 0xfff0ffff;
    iVar10 = iVar10 + ((int)(iVar12 + 0x34U) >> 5) * 4;
    *(uint *)(iVar10 + 0x7d8) = *(uint *)(iVar10 + 0x7d8) | 1 << (iVar12 + 0x34U & 0x1f);
    uVar9 = *puVar11 | 0x80000;
    break;
  case 0xf6:
  case 0xf7:
  case 0xf8:
  case 0xf9:
  case 0xfa:
  case 0xfb:
    iVar15 = ((param_1 & 0x3ffff) >> 2) - 0xf6;
    uVar9 = 0;
    uVar13 = 0;
    do {
      uVar17 = param_2[uVar13];
      if (uVar17 == data_0015CC94) {
        uVar17 = 6 << ((uVar13 & 0x3f) << 2);
code_r0x0015c7f0:
        uVar9 = uVar9 | uVar17;
      }
      else {
        if ((int)uVar17 <= (int)data_0015CC94) {
          if (uVar17 == data_0015CC94 - 3) {
            uVar17 = 3 << ((uVar13 & 0x3f) << 2);
          }
          else if ((int)uVar17 < (int)(data_0015CC94 - 3)) {
            if (uVar17 == 0x6210) {
              uVar17 = 1 << ((uVar13 & 0x3f) << 2);
            }
            else {
              if (uVar17 != 0x6211) {
                return;
              }
              uVar17 = 2 << ((uVar13 & 0x3f) << 2);
            }
          }
          else {
            if (uVar17 != 0x84c1) {
              if (uVar17 != 0x84c2) {
                return;
              }
              uVar9 = uVar9 | 5 << ((uVar13 & 0x3f) << 2);
              goto code_r0x0015c804;
            }
            uVar17 = 4 << ((uVar13 & 0x3f) << 2);
          }
          goto code_r0x0015c7f0;
        }
        if (uVar17 == 0x8576) {
          uVar17 = 0xe << ((uVar13 & 0x3f) << 2);
          goto code_r0x0015c7f0;
        }
        if (uVar17 != 0x8577) {
          if (uVar17 == 0x8578) {
            uVar9 = uVar9 | 0xf << ((uVar13 & 0x3f) << 2);
          }
          else {
            if (uVar17 != 0x8579) {
              return;
            }
            uVar9 = uVar9 | 0xd << ((uVar13 & 0x3f) << 2);
          }
        }
      }
code_r0x0015c804:
      uVar13 = uVar13 + 1;
    } while ((int)uVar13 < 3);
    iVar12 = iVar15 * 5;
    *(byte *)(iVar12 + iVar10 + 0x458) = *(byte *)(iVar12 + iVar10 + 0x458) | 3;
    iVar23 = iVar10 + iVar15 * 0x14;
    if ((char)puVar11[3] != '\0') {
      iVar10 = iVar10 + ((int)(iVar12 + 0x32U) >> 5) * 4;
      *(uint *)(iVar23 + 0x5ac) = uVar9 & 0xfff | *(uint *)(iVar23 + 0x5ac) & 0xfffff000;
      *(uint *)(iVar10 + 0x7d8) = *(uint *)(iVar10 + 0x7d8) | 1 << (iVar12 + 0x32U & 0x1f);
      iVar10 = data_0015CC98;
      *puVar11 = *puVar11 | 0x80000;
      *(uint *)((int)piVar21 + iVar10 + iVar15 * 0x14) = ~*(uint *)(iVar23 + 0x5ac);
      return;
    }
    uVar13 = *(uint *)(iVar23 + 0x5ac);
    if ((uVar13 & 0xfff) == (uVar9 & 0xfff)) {
      return;
    }
    *(uint *)(iVar23 + 0x5ac) = uVar9 & 0xfff | uVar13 & 0xfffff000;
    iVar10 = iVar10 + ((int)(iVar12 + 0x32U) >> 5) * 4;
    *(uint *)(iVar10 + 0x7d8) = *(uint *)(iVar10 + 0x7d8) | 1 << (iVar12 + 0x32U & 0x1f);
    uVar9 = *puVar11 | 0x80000;
    break;
  case 0xfc:
  case 0xfd:
  case 0xfe:
  case 0xff:
  case 0x100:
  case 0x101:
    iVar12 = ((param_1 & 0x3ffff) >> 2) - 0xfc;
    uVar9 = 0;
    iVar15 = 0;
    do {
      uVar13 = param_2[iVar15];
      if (uVar13 == data_0015CC94) {
        uVar13 = 6 << (iVar15 * 4 + 0x10U & 0xff);
code_r0x0015c9cc:
        uVar9 = uVar9 | uVar13;
      }
      else {
        if ((int)uVar13 <= (int)data_0015CC94) {
          if (uVar13 == data_0015CC94 - 3) {
            uVar13 = 3 << (iVar15 * 4 + 0x10U & 0xff);
          }
          else {
            if ((int)(data_0015CC94 - 3) <= (int)uVar13) {
              if (uVar13 == 0x84c1) {
                uVar9 = uVar9 | 4 << (iVar15 * 4 + 0x10U & 0xff);
              }
              else {
                if (uVar13 != 0x84c2) {
                  return;
                }
                uVar9 = uVar9 | 5 << (iVar15 * 4 + 0x10U & 0xff);
              }
              goto code_r0x0015ca00;
            }
            if (uVar13 == 0x6210) {
              uVar13 = 1 << (iVar15 * 4 + 0x10U & 0xff);
            }
            else {
              if (uVar13 != 0x6211) {
                return;
              }
              uVar13 = 2 << (iVar15 * 4 + 0x10U & 0xff);
            }
          }
          goto code_r0x0015c9cc;
        }
        if (uVar13 == 0x8576) {
          uVar9 = uVar9 | 0xe << (iVar15 * 4 + 0x10U & 0xff);
        }
        else if (uVar13 != 0x8577) {
          if (uVar13 == 0x8578) {
            uVar9 = uVar9 | 0xf << (iVar15 * 4 + 0x10U & 0xff);
          }
          else {
            if (uVar13 != 0x8579) {
              return;
            }
            uVar9 = uVar9 | 0xd << (iVar15 * 4 + 0x10U & 0xff);
          }
        }
      }
code_r0x0015ca00:
      iVar15 = iVar15 + 1;
    } while (iVar15 < 3);
    iVar15 = iVar12 * 5;
    *(byte *)(iVar15 + iVar10 + 0x458) = *(byte *)(iVar15 + iVar10 + 0x458) | 0xc;
    if ((char)puVar11[3] != '\0') {
      iVar23 = iVar10 + iVar12 * 0x14;
      iVar10 = iVar10 + ((int)(iVar15 + 0x32U) >> 5) * 4;
      *(uint *)(iVar23 + 0x5ac) = uVar9 & data_0015CC9C | *(uint *)(iVar23 + 0x5ac) & 0xf000ffff;
      *(uint *)(iVar10 + 0x7d8) = *(uint *)(iVar10 + 0x7d8) | 1 << (iVar15 + 0x32U & 0x1f);
      iVar10 = data_0015CC98;
      *puVar11 = *puVar11 | 0x80000;
      *(uint *)((int)piVar21 + iVar10 + iVar12 * 0x14) = ~*(uint *)(iVar23 + 0x5ac);
      return;
    }
    puVar8 = (uint *)(iVar10 + iVar12 * 0x14 + 0x5ac);
    uVar13 = *puVar8;
    if ((uVar13 & data_0015CC9C) == (uVar9 & data_0015CC9C)) {
      return;
    }
    *puVar8 = uVar9 & data_0015CC9C | uVar13 & ~data_0015CC9C;
    iVar10 = iVar10 + ((int)(iVar15 + 0x32U) >> 5) * 4;
    *(uint *)(iVar10 + 0x7d8) = *(uint *)(iVar10 + 0x7d8) | 1 << (iVar15 + 0x32U & 0x1f);
    uVar9 = *puVar11 | 0x80000;
    break;
  case 0x102:
  case 0x103:
  case 0x104:
  case 0x105:
  case 0x106:
  case 0x107:
    uVar9 = 0;
    iVar15 = data_0015CCA0 + ((param_1 & 0x3ffff) >> 2);
    uVar13 = 0;
    do {
      uVar17 = param_2[uVar13];
      if (uVar17 == data_0015CCA4) {
        uVar17 = 8 << ((uVar13 & 0x3f) << 2);
code_r0x0015cc84:
        uVar9 = uVar9 | uVar17;
      }
      else {
        if ((int)data_0015CCA4 < (int)uVar17) {
          if (uVar17 == 0x8582) {
            uVar9 = uVar9 | 0xc << ((uVar13 & 0x3f) << 2);
          }
          else if (uVar17 == 0x8583) {
            uVar9 = uVar9 | 5 << ((uVar13 & 0x3f) << 2);
          }
          else if (uVar17 == 0x8584) {
            uVar9 = uVar9 | 9 << ((uVar13 & 0x3f) << 2);
          }
          else {
            if (uVar17 != 0x8585) {
              return;
            }
            uVar9 = uVar9 | 0xd << ((uVar13 & 0x3f) << 2);
          }
          goto code_r0x0015cbac;
        }
        if (uVar17 == data_0015CCA8) {
          uVar17 = 2 << ((uVar13 & 0x3f) << 2);
          goto code_r0x0015cc84;
        }
        if ((int)data_0015CCA8 < (int)uVar17) {
          if (uVar17 == 0x303) {
            uVar17 = 3 << ((uVar13 & 0x3f) << 2);
            goto code_r0x0015cc84;
          }
          if (uVar17 != 0x8580) {
            return;
          }
          uVar9 = uVar9 | 4 << ((uVar13 & 0x3f) << 2);
        }
        else if (uVar17 != 0x300) {
          if (uVar17 != 0x301) {
            return;
          }
          uVar17 = 1 << ((uVar13 & 0x3f) << 2);
          goto code_r0x0015cc84;
        }
      }
code_r0x0015cbac:
      uVar13 = uVar13 + 1;
    } while ((int)uVar13 < 3);
    iVar12 = iVar15 * 5;
    *(byte *)(iVar12 + iVar10 + 0x459) = *(byte *)(iVar12 + iVar10 + 0x459) | 3;
    iVar23 = iVar10 + iVar15 * 0x14;
    if ((char)puVar11[3] != '\0') {
      iVar10 = iVar10 + ((int)(iVar12 + 0x33U) >> 5) * 4;
      *(uint *)(iVar23 + 0x5b0) = *(uint *)(iVar23 + 0x5b0) & 0xfffff000 | uVar9 & 0xfff;
      *(uint *)(iVar10 + 0x7d8) = *(uint *)(iVar10 + 0x7d8) | 1 << (iVar12 + 0x33U & 0x1f);
      iVar10 = data_0015CCAC;
      *puVar11 = *puVar11 | 0x80000;
      *(uint *)((int)piVar21 + iVar10 + iVar15 * 0x14) = ~*(uint *)(iVar23 + 0x5b0);
      return;
    }
    uVar13 = *(uint *)(iVar23 + 0x5b0);
    if ((uVar13 & 0xfff) == (uVar9 & 0xfff)) {
      return;
    }
    *(uint *)(iVar23 + 0x5b0) = uVar13 & 0xfffff000 | uVar9 & 0xfff;
    iVar10 = iVar10 + ((int)(iVar12 + 0x33U) >> 5) * 4;
    *(uint *)(iVar10 + 0x7d8) = *(uint *)(iVar10 + 0x7d8) | 1 << (iVar12 + 0x33U & 0x1f);
    uVar9 = *puVar11 | 0x80000;
    break;
  case 0x108:
  case 0x109:
  case 0x10a:
  case 0x10b:
  case 0x10c:
  case 0x10d:
    uVar9 = 0;
    iVar12 = data_0015D5AC + ((param_1 & 0x3ffff) >> 2);
    iVar15 = 0;
    do {
      uVar13 = param_2[iVar15];
      if (uVar13 == data_0015D5B0) {
        uVar13 = 6 << (iVar15 * 4 + 0xcU & 0xff);
code_r0x0015ce6c:
        uVar9 = uVar9 | uVar13;
      }
      else {
        if ((int)data_0015D5B0 < (int)uVar13) {
          if (uVar13 == 0x8583) {
            uVar13 = 3 << (iVar15 * 4 + 0xcU & 0xff);
          }
          else {
            if (uVar13 != 0x8584) {
              if (uVar13 != 0x8585) {
                return;
              }
              uVar9 = uVar9 | 7 << (iVar15 * 4 + 0xcU & 0xff);
              goto code_r0x0015cdbc;
            }
            uVar13 = 5 << (iVar15 * 4 + 0xcU & 0xff);
          }
          goto code_r0x0015ce6c;
        }
        if (uVar13 != 0x302) {
          if (uVar13 == 0x303) {
            uVar13 = 1 << (iVar15 * 4 + 0xcU & 0xff);
          }
          else if (uVar13 == 0x8580) {
            uVar13 = 2 << (iVar15 * 4 + 0xcU & 0xff);
          }
          else {
            if (uVar13 != 0x8581) {
              return;
            }
            uVar13 = 4 << (iVar15 * 4 + 0xcU & 0xff);
          }
          goto code_r0x0015ce6c;
        }
      }
code_r0x0015cdbc:
      iVar15 = iVar15 + 1;
    } while (iVar15 < 3);
    iVar15 = iVar12 * 5;
    *(byte *)(iVar15 + iVar10 + 0x459) = *(byte *)(iVar15 + iVar10 + 0x459) | 6;
    if ((char)puVar11[3] != '\0') {
      iVar23 = iVar10 + iVar12 * 0x14;
      iVar10 = iVar10 + ((int)(iVar15 + 0x33U) >> 5) * 4;
      *(uint *)(iVar23 + 0x5b0) = uVar9 & data_0015D5B4 | *(uint *)(iVar23 + 0x5b0) & 0xff888fff;
      *(uint *)(iVar10 + 0x7d8) = *(uint *)(iVar10 + 0x7d8) | 1 << (iVar15 + 0x33U & 0x1f);
      iVar10 = data_0015CCAC;
      *puVar11 = *puVar11 | 0x80000;
      *(uint *)((int)piVar21 + iVar10 + iVar12 * 0x14) = ~*(uint *)(iVar23 + 0x5b0);
      return;
    }
    puVar8 = (uint *)(iVar10 + iVar12 * 0x14 + 0x5b0);
    uVar13 = *puVar8;
    if ((uVar13 & data_0015D5B4) == (uVar9 & data_0015D5B4)) {
      return;
    }
    *puVar8 = uVar9 & data_0015D5B4 | uVar13 & ~data_0015D5B4;
    iVar10 = iVar10 + ((int)(iVar15 + 0x33U) >> 5) * 4;
    *(uint *)(iVar10 + 0x7d8) = *(uint *)(iVar10 + 0x7d8) | 1 << (iVar15 + 0x33U & 0x1f);
    uVar9 = *puVar11 | 0x80000;
    break;
  case 0x121:
  case 0x122:
  case 0x123:
  case 0x124:
    uVar9 = (param_1 & 0x3ffff) >> 2;
    if (*param_2 == 0x8578) {
      uVar13 = 1 << (uVar9 - 0x119 & 0xff);
    }
    else {
      if (*param_2 != 0x8579) {
        return;
      }
      uVar13 = 0;
    }
    if (param_2[1] == 0x8578) {
      uVar13 = uVar13 | 1 << (uVar9 - 0x115 & 0xff);
    }
    else if (param_2[1] != 0x8579) {
      return;
    }
    uVar9 = 0x1100 << (uVar9 - 0x121 & 0xff);
    bVar14 = (byte)uVar9;
    if ((uVar9 & 0xff) != 0) {
      bVar14 = 1;
    }
    bVar18 = 0;
    if ((uVar9 & 0xff00) != 0) {
      bVar18 = 2;
    }
    if ((uVar9 & 0xff0000) == 0) {
      bVar20 = 0;
    }
    else {
      bVar20 = 4;
    }
    if ((uVar9 & 0xff000000) == 0) {
      bVar19 = 0;
    }
    else {
      bVar19 = 8;
    }
    *(byte *)(iVar10 + 0x476) = bVar19 | bVar14 | bVar18 | bVar20 | *(byte *)(iVar10 + 0x476);
    puVar8 = (uint *)(iVar10 + 0x624);
    if ((char)puVar11[3] != '\0') {
      *puVar8 = *(uint *)(iVar10 + 0x624) & ~uVar9 | uVar9 & uVar13;
      *(uint *)(iVar10 + 0x7e0) = *(uint *)(iVar10 + 0x7e0) | 0x10000;
      *puVar11 = *puVar11 | 0x80000;
      *(uint *)(iVar12 + 0x114c) = ~*puVar8;
      return;
    }
    if ((*(uint *)(iVar10 + 0x624) & uVar9) == (uVar9 & uVar13)) {
      return;
    }
    *puVar8 = *(uint *)(iVar10 + 0x624) & ~uVar9 | uVar9 & uVar13;
    *(uint *)(iVar10 + 0x7e0) = *(uint *)(iVar10 + 0x7e0) | 0x10000;
    uVar9 = *puVar11 | 0x80000;
    break;
  case 0x125:
    uVar9 = *param_2;
    if (uVar9 == 0) {
      *(byte *)(iVar10 + 0x476) = *(byte *)(iVar10 + 0x476) | 1;
      puVar8 = (uint *)(iVar10 + 0x624);
      if ((char)puVar11[3] != '\0') {
        *puVar8 = *(uint *)(iVar10 + 0x624) & 0xfffffff8;
        *(uint *)(iVar10 + 0x7e0) = *(uint *)(iVar10 + 0x7e0) | 0x10000;
        *puVar11 = *puVar11 | 0x80000;
        *(uint *)(iVar12 + 0x114c) = ~*puVar8;
        return;
      }
      if ((*(uint *)(iVar10 + 0x624) & 7) == 0) {
        return;
      }
      *puVar8 = *(uint *)(iVar10 + 0x624) & 0xfffffff8;
      *(uint *)(iVar10 + 0x7e0) = *(uint *)(iVar10 + 0x7e0) | 0x10000;
      uVar9 = *puVar11 | 0x80000;
      break;
    }
    if (uVar9 == 0xb60) {
      *(byte *)(iVar10 + 0x476) = *(byte *)(iVar10 + 0x476) | 1;
      if ((char)puVar11[3] != '\0') {
        *(uint *)(iVar10 + 0x624) = *(uint *)(iVar10 + 0x624) & 0xfffffff8 | 5;
        *(uint *)(iVar10 + 0x7e0) = *(uint *)(iVar10 + 0x7e0) | 0x10000;
        *puVar11 = *puVar11 | 0x80010;
        *(uint *)(iVar12 + 0x114c) = ~*(uint *)(iVar10 + 0x624);
        return;
      }
      if ((*(uint *)(iVar10 + 0x624) & 7) == 5) {
        return;
      }
      *(uint *)(iVar10 + 0x624) = *(uint *)(iVar10 + 0x624) & 0xfffffff8 | 5;
      *(uint *)(iVar10 + 0x7e0) = *(uint *)(iVar10 + 0x7e0) | 0x10000;
      uVar9 = *puVar11 | 0x80010;
      break;
    }
    if (uVar9 != 0x6050) {
      return;
    }
    *(byte *)(iVar10 + 0x476) = *(byte *)(iVar10 + 0x476) | 1;
    if ((char)puVar11[3] != '\0') {
      *(uint *)(iVar10 + 0x624) = *(uint *)(iVar10 + 0x624) | 7;
      *(uint *)(iVar10 + 0x7e0) = *(uint *)(iVar10 + 0x7e0) | 0x10000;
      *puVar11 = *puVar11 | 0x2080010;
      *(uint *)(iVar12 + 0x114c) = ~*(uint *)(iVar10 + 0x624);
      return;
    }
    if ((~*(uint *)(iVar10 + 0x624) & 7) == 0) {
      return;
    }
    *(uint *)(iVar10 + 0x624) = *(uint *)(iVar10 + 0x624) | 7;
    *(uint *)(iVar10 + 0x7e0) = *(uint *)(iVar10 + 0x7e0) | 0x10000;
    uVar9 = *puVar11 | 0x2080000;
    goto code_r0x0015d144;
  case 0x127:
    *(byte *)(iVar10 + 0x476) = *(byte *)(iVar10 + 0x476) | 4;
    if ((char)puVar11[3] != '\0') {
      uVar9 = 0;
      if (*param_2 != 0) {
        uVar9 = 0x10000;
      }
      *(uint *)(iVar10 + 0x624) = *(uint *)(iVar10 + 0x624) & 0xfffeffff | uVar9;
      *(uint *)(iVar10 + 0x7e0) = *(uint *)(iVar10 + 0x7e0) | 0x10000;
      *puVar11 = *puVar11 | 0x80000;
      *(uint *)(iVar12 + 0x114c) = ~*(uint *)(iVar10 + 0x624);
      return;
    }
    if (*param_2 == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = 0x10000;
    }
    if ((*(uint *)(iVar10 + 0x624) & 0x10000) == uVar9) {
      return;
    }
    if (*param_2 == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = 0x10000;
    }
    *(uint *)(iVar10 + 0x624) = uVar9 | *(uint *)(iVar10 + 0x624) & 0xfffeffff;
    *(uint *)(iVar10 + 0x7e0) = *(uint *)(iVar10 + 0x7e0) | 0x10000;
    uVar9 = *puVar11 | 0x80000;
    break;
  case 0x128:
    if ((char)puVar11[3] != '\0') {
      *(uint *)(iVar10 + 0xe64) = *param_2;
      puVar11[0x60] = 0;
      *puVar11 = *puVar11 | 0x10;
      return;
    }
    if (*(uint *)(iVar10 + 0xe64) == *param_2) {
      return;
    }
    *(uint *)(iVar10 + 0xe64) = *param_2;
    uVar9 = *puVar11;
code_r0x0015d144:
    uVar9 = uVar9 | 0x10;
    break;
  default:
    return;
  }
LAB_00159b20:
  *puVar11 = uVar9;
  return;
}

