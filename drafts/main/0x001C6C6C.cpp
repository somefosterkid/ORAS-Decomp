//@flags: fpregO2
//! 0x001C6C6C sub_main_001C6C6C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001D1FF8(void);
extern int data_001C7054;
static inline undefined1 ihget_ub_main_001C6C6C_0_c(u8 * p) { return *(undefined1 *)(p + 1); }
extern "C" undefined4 sub_main_001C6C6C(int *param_1,u8 *param_2)
{
  s8 uVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  uVar1 = ihget_ub_main_001C6C6C_0_c(param_2);
  sub_main_001D1FF8();
  iVar11 = data_001C7054;
  switch(uVar1) {
  default:
    return 0;
  case 0:
    iVar11 = *param_1;
    if (0 < iVar11) {
      uVar3 = 0;
      do {
        if ((uVar3 & 1) == 0) {
          *(byte *)(param_1[2] + uVar3) = ~*(byte *)(param_1[2] + uVar3);
        }
        iVar11 = iVar11 + -1;
        uVar3 = uVar3 + 1;
      } while (iVar11 != 0);
    }
    break;
  case 1:
    iVar11 = param_1[1];
    uVar3 = 0;
    sub_main_001D1FF8();
    if (0 < iVar11) {
      do {
        iVar5 = 0;
        iVar10 = iVar11;
        do {
          if ((uVar3 & 1) == 0) {
            iVar9 = iVar11 * uVar3 + param_1[2];
            *(byte *)(iVar5 + iVar9) = ~*(byte *)(iVar5 + iVar9);
          }
          iVar10 = iVar10 + -1;
          iVar5 = iVar5 + 1;
        } while (0 < iVar10);
        uVar3 = uVar3 + 1;
      } while ((int)uVar3 < iVar11);
    }
    break;
  case 2:
    uVar3 = param_1[1];
    iVar10 = 0;
    sub_main_001D1FF8();
    if (0 < (int)uVar3) {
      uVar7 = uVar3 & 1;
      do {
        iVar5 = (int)((ulonglong)((longlong)iVar11 * (longlong)iVar10) >> 0x20);
        if ((iVar5 - (iVar5 >> 0x1f)) * -3 + iVar10 == 0) {
          iVar5 = 0;
          if ((int)uVar3 <= 0) {
            uVar2 = 0;
          }
          else {
            uVar2 = uVar7;
            if (uVar7 == 1) {
              iVar5 = 1;
              *(byte *)(iVar10 + param_1[2]) = ~*(byte *)(iVar10 + param_1[2]);
            }
          }
          for (; (int)uVar2 < (int)uVar3; uVar2 = uVar2 + 2) {
            iVar9 = iVar5 * uVar3 + param_1[2];
            *(byte *)(iVar10 + iVar9) = ~*(byte *)(iVar10 + iVar9);
            iVar9 = (iVar5 + 1) * uVar3 + param_1[2];
            iVar5 = iVar5 + 2;
            *(byte *)(iVar10 + iVar9) = ~*(byte *)(iVar10 + iVar9);
          }
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < (int)uVar3);
    }
    break;
  case 3:
    iVar5 = param_1[1];
    iVar10 = 0;
    sub_main_001D1FF8();
    if (0 < iVar5) {
      do {
        iVar6 = 0;
        iVar9 = iVar10;
        iVar12 = iVar5;
        do {
          iVar8 = (int)((ulonglong)((longlong)iVar11 * (longlong)iVar9) >> 0x20);
          if ((iVar8 - (iVar8 >> 0x1f)) * -3 + iVar9 == 0) {
            iVar8 = iVar5 * iVar10 + param_1[2];
            *(byte *)(iVar6 + iVar8) = ~*(byte *)(iVar6 + iVar8);
          }
          iVar12 = iVar12 + -1;
          iVar9 = iVar9 + 1;
          iVar6 = iVar6 + 1;
        } while (0 < iVar12);
        iVar10 = iVar10 + 1;
      } while (iVar10 < iVar5);
    }
    break;
  case 4:
    iVar5 = param_1[1];
    iVar10 = 0;
    sub_main_001D1FF8();
    if (0 < param_1[1]) {
      do {
        iVar6 = (int)((ulonglong)((longlong)iVar11 * (longlong)iVar10) >> 0x20);
        iVar12 = param_1[1];
        iVar9 = 0;
        do {
          if ((iVar6 - (iVar6 >> 0x1f) & 1U) == -((iVar9 << 0x1e) >> 0x1f)) {
            iVar8 = iVar9 * iVar5 + param_1[2];
            *(byte *)(iVar10 + iVar8) = ~*(byte *)(iVar10 + iVar8);
          }
          iVar12 = iVar12 + -1;
          iVar9 = iVar9 + 1;
        } while (0 < iVar12);
        iVar10 = iVar10 + 1;
      } while (iVar10 < param_1[1]);
    }
    break;
  case 5:
    iVar10 = param_1[1];
    uVar3 = 0;
    sub_main_001D1FF8();
    if (0 < param_1[1]) {
      do {
        iVar5 = param_1[1];
        pbVar4 = (byte *)(iVar10 * uVar3 + param_1[2]);
        uVar7 = 0;
        do {
          if (((uVar7 & uVar3 & 1) == 0) &&
             (iVar9 = (int)((ulonglong)((longlong)iVar11 * (longlong)(int)(uVar7 * uVar3)) >> 0x20),
             uVar7 * uVar3 + (iVar9 - (iVar9 >> 0x1f)) * -3 == 0)) {
            *pbVar4 = ~*pbVar4;
          }
          iVar5 = iVar5 + -1;
          pbVar4 = pbVar4 + 1;
          uVar7 = uVar7 + 1;
        } while (0 < iVar5);
        uVar3 = uVar3 + 1;
      } while ((int)uVar3 < param_1[1]);
    }
    break;
  case 6:
    iVar10 = param_1[1];
    uVar3 = 0;
    sub_main_001D1FF8();
    if (0 < iVar10) {
      do {
        uVar7 = 0;
        pbVar4 = (byte *)(iVar10 * uVar3 + param_1[2]);
        iVar5 = iVar10;
        do {
          iVar9 = (int)((ulonglong)((longlong)iVar11 * (longlong)(int)(uVar7 * uVar3)) >> 0x20);
          if (((uVar7 * uVar3 + (iVar9 - (iVar9 >> 0x1f)) * -3 ^ uVar7 & uVar3) & 1) == 0) {
            *pbVar4 = ~*pbVar4;
          }
          iVar5 = iVar5 + -1;
          pbVar4 = pbVar4 + 1;
          uVar7 = uVar7 + 1;
        } while (0 < iVar5);
        uVar3 = uVar3 + 1;
      } while ((int)uVar3 < iVar10);
    }
    break;
  case 7:
    iVar10 = param_1[1];
    uVar3 = 0;
    if (0 < iVar10) {
      do {
        iVar9 = param_1[1];
        iVar5 = 0;
        uVar7 = uVar3;
        do {
          iVar12 = (int)((ulonglong)((longlong)iVar11 * (longlong)(int)(uVar3 * iVar5)) >> 0x20);
          if (((uVar3 * iVar5 + (iVar12 - (iVar12 >> 0x1f)) * -3 ^ uVar7) & 1) == 0) {
            iVar12 = iVar10 * uVar3 + param_1[2];
            *(byte *)(iVar5 + iVar12) = ~*(byte *)(iVar5 + iVar12);
          }
          iVar9 = iVar9 + -1;
          uVar7 = uVar7 + 1;
          iVar5 = iVar5 + 1;
        } while (0 < iVar9);
        uVar3 = uVar3 + 1;
      } while ((int)uVar3 < param_1[1]);
    }
    break;
  }
  return 1;
}

