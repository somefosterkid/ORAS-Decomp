//@flags: fpregO2
//! 0x005227CC sub_main_005227CC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_005227CC(int param_1,int param_2,int param_3)
{
  int iVar4;
  uint uVar5;
  int iVar10;
  int iVar11;
  
  iVar11 = 7;
  iVar4 = 4;
  uVar5 = 0xffffffff;
  iVar10 = 0;
  if (*(ushort *)(param_2 + 2) == 0) {
    iVar11 = 0x8a;
    iVar4 = 3;
  }
  if (0 < param_3 + 1) {
    uint uVar8;
    int iVar7;
    uint *puVar3;
    puVar3 = (uint *)(param_1 + 0x16bc);
    iVar7 = 0;
    uVar8 = (uint)*(ushort *)(param_2 + 2);
    do {
      uint uVar9;
      int iVar2;
      iVar2 = iVar7 + 1;
      uVar9 = (uint)*(ushort *)(param_2 + iVar10 * 4 + 6);
      if ((iVar11 <= iVar2) || (uVar8 != uVar9)) {
        if (iVar2 < iVar4) {
          if (iVar2 < 2) {
            iVar2 = 1;
          }
          iVar11 = iVar2 + 1;
          if (1 < iVar11) {
            iVar2 = param_1 + uVar8 * 4;
          }
          iVar4 = 1;
          if (1 < iVar11) {
            do {
              uint uVar6;
              ushort uVar1;
              uVar5 = (uint)*(ushort *)(iVar2 + 0xa7e);
              uVar6 = *puVar3;
              uVar1 = *(ushort *)(iVar2 + 0xa7c);
              if ((int)(0x10 - uVar5) < (int)uVar6) {
                uVar6 = (uint)*(ushort *)(param_1 + 0x16b8) | (uint)uVar1 << (uVar6 & 0xff);
                *(short *)(param_1 + 0x16b8) = (short)uVar6;
                *(char *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) = (char)uVar6;
                iVar7 = *(int *)(param_1 + 0x14) + 1;
                *(int *)(param_1 + 0x14) = iVar7;
                *(char *)(*(int *)(param_1 + 8) + iVar7) =
                     (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
                *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
                *(ushort *)(param_1 + 0x16b8) = uVar1 >> (0x10 - *puVar3 & 0xff);
                *puVar3 = *puVar3 + (uVar5 - 0x10);
              }
              else {
                *(ushort *)(param_1 + 0x16b8) =
                     *(ushort *)(param_1 + 0x16b8) | uVar1 << (uVar6 & 0xff);
                *puVar3 = uVar6 + uVar5;
              }
              iVar4 = iVar4 + 1;
            } while (iVar4 < iVar11);
          }
        }
        else if (uVar8 == 0) {
          if (iVar2 < 0xb) {
            uint uVar6;
            ushort uVar1;
            uVar5 = (uint)*(ushort *)(param_1 + 0xac2);
            uVar6 = *puVar3;
            uVar1 = *(ushort *)(param_1 + 0xac0);
            if ((int)(0x10 - uVar5) < (int)uVar6) {
              uVar6 = (uint)*(ushort *)(param_1 + 0x16b8) | (uint)uVar1 << (uVar6 & 0xff);
              *(short *)(param_1 + 0x16b8) = (short)uVar6;
              *(char *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) = (char)uVar6;
              iVar11 = *(int *)(param_1 + 0x14) + 1;
              *(int *)(param_1 + 0x14) = iVar11;
              *(char *)(*(int *)(param_1 + 8) + iVar11) =
                   (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
              *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
              uVar5 = *puVar3 + (uVar5 - 0x10);
              *(ushort *)(param_1 + 0x16b8) = uVar1 >> (0x10 - *puVar3 & 0xff);
              *puVar3 = uVar5;
            }
            else {
              uVar5 = uVar5 + uVar6;
              *(ushort *)(param_1 + 0x16b8) =
                   *(ushort *)(param_1 + 0x16b8) | uVar1 << (uVar6 & 0xff);
              *puVar3 = uVar5;
            }
            uVar6 = iVar7 - 2;
            if ((int)uVar5 < 0xe) {
              *(ushort *)(param_1 + 0x16b8) =
                   *(ushort *)(param_1 + 0x16b8) | (ushort)(uVar6 << (uVar5 & 0xff));
              *puVar3 = uVar5 + 3;
            }
            else {
              uVar5 = (uint)*(ushort *)(param_1 + 0x16b8) | uVar6 << (uVar5 & 0xff);
              *(short *)(param_1 + 0x16b8) = (short)uVar5;
              *(char *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) = (char)uVar5;
              iVar11 = *(int *)(param_1 + 0x14) + 1;
              *(int *)(param_1 + 0x14) = iVar11;
              *(char *)(*(int *)(param_1 + 8) + iVar11) =
                   (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
              *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
              *(short *)(param_1 + 0x16b8) = (short)((uVar6 & 0xffff) >> (0x10 - *puVar3 & 0xff));
              *puVar3 = *puVar3 - 0xd;
            }
          }
          else {
            uint uVar6;
            ushort uVar1;
            uVar5 = (uint)*(ushort *)(param_1 + 0xac6);
            uVar6 = *puVar3;
            uVar1 = *(ushort *)(param_1 + 0xac4);
            if ((int)(0x10 - uVar5) < (int)uVar6) {
              uVar6 = (uint)*(ushort *)(param_1 + 0x16b8) | (uint)uVar1 << (uVar6 & 0xff);
              *(short *)(param_1 + 0x16b8) = (short)uVar6;
              *(char *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) = (char)uVar6;
              iVar11 = *(int *)(param_1 + 0x14) + 1;
              *(int *)(param_1 + 0x14) = iVar11;
              *(char *)(*(int *)(param_1 + 8) + iVar11) =
                   (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
              *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
              uVar5 = *puVar3 + (uVar5 - 0x10);
              *(ushort *)(param_1 + 0x16b8) = uVar1 >> (0x10 - *puVar3 & 0xff);
              *puVar3 = uVar5;
            }
            else {
              uVar5 = uVar5 + uVar6;
              *(ushort *)(param_1 + 0x16b8) =
                   *(ushort *)(param_1 + 0x16b8) | uVar1 << (uVar6 & 0xff);
              *puVar3 = uVar5;
            }
            uVar6 = iVar7 - 10;
            if ((int)uVar5 < 10) {
              *(ushort *)(param_1 + 0x16b8) =
                   *(ushort *)(param_1 + 0x16b8) | (ushort)(uVar6 << (uVar5 & 0xff));
              *puVar3 = uVar5 + 7;
            }
            else {
              uVar5 = (uint)*(ushort *)(param_1 + 0x16b8) | uVar6 << (uVar5 & 0xff);
              *(short *)(param_1 + 0x16b8) = (short)uVar5;
              *(char *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) = (char)uVar5;
              iVar11 = *(int *)(param_1 + 0x14) + 1;
              *(int *)(param_1 + 0x14) = iVar11;
              *(char *)(*(int *)(param_1 + 8) + iVar11) =
                   (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
              *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
              *(short *)(param_1 + 0x16b8) = (short)((uVar6 & 0xffff) >> (0x10 - *puVar3 & 0xff));
              *puVar3 = *puVar3 - 9;
            }
          }
        }
        else {
          uint uVar6;
          ushort uVar1;
          if (uVar8 != uVar5) {
            iVar11 = param_1 + uVar8 * 4;
            uVar6 = *puVar3;
            uVar5 = (uint)*(ushort *)(iVar11 + 0xa7e);
            uVar1 = *(ushort *)(iVar11 + 0xa7c);
            iVar2 = iVar7;
            if ((int)(0x10 - uVar5) < (int)uVar6) {
              uVar6 = (uint)*(ushort *)(param_1 + 0x16b8) | (uint)uVar1 << (uVar6 & 0xff);
              *(short *)(param_1 + 0x16b8) = (short)uVar6;
              *(char *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) = (char)uVar6;
              iVar11 = *(int *)(param_1 + 0x14) + 1;
              *(int *)(param_1 + 0x14) = iVar11;
              *(char *)(*(int *)(param_1 + 8) + iVar11) =
                   (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
              *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
              *(ushort *)(param_1 + 0x16b8) = uVar1 >> (0x10 - *puVar3 & 0xff);
              *puVar3 = *puVar3 + (uVar5 - 0x10);
            }
            else {
              *(ushort *)(param_1 + 0x16b8) =
                   *(ushort *)(param_1 + 0x16b8) | uVar1 << (uVar6 & 0xff);
              *puVar3 = uVar5 + uVar6;
            }
          }
          uVar5 = (uint)*(ushort *)(param_1 + 0xabe);
          uVar6 = *puVar3;
          uVar1 = *(ushort *)(param_1 + 0xabc);
          if ((int)(0x10 - uVar5) < (int)uVar6) {
            uVar6 = (uint)*(ushort *)(param_1 + 0x16b8) | (uint)uVar1 << (uVar6 & 0xff);
            *(short *)(param_1 + 0x16b8) = (short)uVar6;
            *(char *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) = (char)uVar6;
            iVar11 = *(int *)(param_1 + 0x14) + 1;
            *(int *)(param_1 + 0x14) = iVar11;
            *(char *)(*(int *)(param_1 + 8) + iVar11) =
                 (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
            *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
            uVar5 = *puVar3 + (uVar5 - 0x10);
            *(ushort *)(param_1 + 0x16b8) = uVar1 >> (0x10 - *puVar3 & 0xff);
            *puVar3 = uVar5;
          }
          else {
            uVar5 = uVar5 + uVar6;
            *(ushort *)(param_1 + 0x16b8) = *(ushort *)(param_1 + 0x16b8) | uVar1 << (uVar6 & 0xff);
            *puVar3 = uVar5;
          }
          uVar6 = iVar2 - 3;
          if ((int)uVar5 < 0xf) {
            *(ushort *)(param_1 + 0x16b8) =
                 *(ushort *)(param_1 + 0x16b8) | (ushort)(uVar6 << (uVar5 & 0xff));
            *puVar3 = uVar5 + 2;
          }
          else {
            uVar5 = (uint)*(ushort *)(param_1 + 0x16b8) | uVar6 << (uVar5 & 0xff);
            *(short *)(param_1 + 0x16b8) = (short)uVar5;
            *(char *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) = (char)uVar5;
            iVar11 = *(int *)(param_1 + 0x14) + 1;
            *(int *)(param_1 + 0x14) = iVar11;
            *(char *)(*(int *)(param_1 + 8) + iVar11) =
                 (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
            *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
            *(short *)(param_1 + 0x16b8) = (short)((uVar6 & 0xffff) >> (0x10 - *puVar3 & 0xff));
            *puVar3 = *puVar3 - 0xe;
          }
        }
        iVar2 = 0;
        uVar5 = uVar8;
        if (uVar9 == 0) {
          iVar11 = 0x8a;
        }
        else {
          if (uVar8 != uVar9) {
            iVar11 = 7;
            iVar4 = 4;
            goto LAB_00522b14;
          }
          iVar11 = 6;
        }
        iVar4 = 3;
      }
LAB_00522b14:
      iVar10 = iVar10 + 1;
      iVar7 = iVar2;
      uVar8 = uVar9;
    } while (iVar10 < param_3 + 1);
  }
  return;
}

