//@flags: O2
//! 0x00505DB4 sub_main_00505DB4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001D3630(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern int data_00506120;
extern "C" int sub_main_00505DB4(int *param_1,int *param_2)
{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  uint auStack_230 [129];
  int *piStack_2c;
  int *piStack_28;
  
  piStack_28 = param_2;
  piStack_2c = param_1;
  if ((param_1[0xc] & 0x8000U) != 0) {
    return 0x16;
  }
  if ((short)param_2[1] == -0xe20) {
    if (('\n' < *(char *)((int)param_2 + 6)) || (*(char *)((int)param_2 + 7) < '\x06')) {
      return 0x12;
    }
    if (((*(short *)((int)param_2 + 10) == 0x18) ||
        ((*(short *)((int)param_2 + 10) == 8 && (*(ushort *)(param_2[0xd] + (int)param_2) < 0x40))))
       && (0 < param_2[6])) {
      if ((*(ushort *)(param_2 + 2) & 4) != 0) {
        iVar3 = param_2[3];
        iVar10 = 0;
        uVar5 = *param_2 - iVar3;
        uVar2 = param_2[5] - iVar3;
        iVar4 = 0;
        iVar7 = 0;
        while (0 < (int)uVar5) {
          uVar12 = 0;
          uVar6 = 0;
          do {
            uVar5 = uVar5 - 1;
            uVar8 = uVar6 & 0xff;
            uVar12 = uVar12 | (*(byte *)((int)param_2 + uVar5 + iVar3) & 0x7f) << uVar8;
            uVar6 = uVar6 + 7;
            if ((int)uVar5 < 1) break;
          } while ((*(byte *)((int)param_2 + uVar5 + iVar3 + -1) & 0x80) != 0);
          bVar1 = *(byte *)((int)param_2 + uVar5 + iVar3);
          uVar8 = bVar1 & 0x40;
          bVar13 = (bVar1 & 0x40) != 0;
          if (bVar13) {
            uVar8 = 0x27 - uVar6;
          }
          if (bVar13 && 7 < (int)uVar8) {
            iVar9 = (0x27 - uVar6) + ((uint)((int)(0x27 - uVar6) >> 0x1f) >> 0x1d);
            bVar13 = iVar9 * 0x10000000 < 0;
            if (bVar13) {
              uVar12 = uVar12 | 0xff << (uVar6 & 0xff);
            }
            uVar8 = (uint)bVar13;
            for (iVar9 = iVar9 >> 4; iVar9 != 0; iVar9 = iVar9 + -1) {
              uVar11 = uVar6 + uVar8 * 8;
              uVar8 = uVar8 + 2;
              uVar12 = uVar12 | 0xff << (uVar11 & 0xff) | 0xff << (uVar11 + 8 & 0xff);
            }
          }
          for (; (iVar7 != 0 && ((int)uVar5 < (int)auStack_230[iVar10 * 2]));
              iVar10 = (iVar10 + 1) % 0x40) {
            iVar7 = iVar7 + -1;
            *(uint *)((int)param_2 + auStack_230[iVar10 * 2] + iVar3) = auStack_230[iVar10 * 2 + 1];
          }
          uVar2 = uVar2 - 4;
          if ((uVar2 != uVar5 && (int)uVar5 <= (int)uVar2) || (uVar2 == uVar5 && uVar2 == 0)) {
            *(uint *)((int)param_2 + uVar2 + iVar3) = uVar12;
          }
          else {
            auStack_230[iVar4 * 2] = uVar2;
            auStack_230[iVar4 * 2 + 1] = uVar12;
            iVar7 = iVar7 + 1;
            iVar4 = (iVar4 + 1) % 0x40;
          }
        }
      }
      *piStack_2c = (int)param_2;
      iVar4 = param_2[4];
      iVar10 = param_2[5];
      piStack_2c[9] = iVar10 - iVar4;
      iVar7 = param_2[6];
      iVar3 = param_2[4];
      piStack_2c[8] = iVar10 - iVar4;
      iVar10 = (iVar7 - iVar3) + -4;
      piStack_2c[0xb] = iVar10;
      piStack_2c[10] = iVar10;
      if (piStack_2c[3] == 0) {
        piStack_2c[3] = data_00506120;
      }
      if (piStack_2c[1] == 0) {
        piStack_2c[1] = (int)param_2 + param_2[3];
      }
      if (piStack_2c[0x1d] == 0) {
        piStack_2c[0x1d] = param_2[4] - param_2[3];
      }
      iVar10 = piStack_2c[2];
      if (iVar10 == 0) {
        iVar10 = (int)param_2 + param_2[4];
      }
      else if (((piStack_2c[0xc] & 0x20U) == 0) && (piStack_2c[5] == 0)) {
        sub_main_00300CDC(iVar10,param_2[4] + (int)param_2,param_2[5] - param_2[4]);
      }
      *(undefined4 *)((param_2[6] - param_2[4]) + iVar10 + -4) = 0;
      if ((*(ushort *)(param_2 + 2) & 1) == 0) {
        iVar10 = sub_main_001D3630(piStack_2c);
        if (iVar10 != 0) {
          return iVar10;
        }
      }
      else {
        iVar10 = 0;
        while (iVar10 < (int)((uint)(param_2[0xd] - param_2[0xe]) >> 3)) {
          iVar4 = (*(code *)piStack_2c[5])(piStack_2c,iVar10);
          if (iVar4 == 0) {
            iVar4 = sub_main_001D3630();
          }
          iVar10 = iVar10 + 1;
          if (iVar4 != 0) {
            return iVar4;
          }
        }
      }
      return 0;
    }
  }
  return 0x11;
}

