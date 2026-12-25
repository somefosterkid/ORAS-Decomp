//@flags: O2
//! 0x00190C80 sub_main_00190C80
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_main_002FEF64(...);
extern "C" char * sub_main_00190C80(char *param_1,undefined1 *param_2)
{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  uint auStack_28 [4];
  undefined1 uVar4;
  undefined1 uVar5;
  
  cVar2 = *param_1;
  iVar14 = 0;
  piVar7 = (int *)sub_main_002FEF64();
  iVar15 = *piVar7;
LAB_00190d24:
  iVar12 = (int)cVar2;
  if (*(char *)(iVar15 + iVar12) != ' ') {
    return (char *)0x0;
  }
  iVar8 = 10;
  pcVar13 = param_1;
  if (iVar12 == 0x30) {
    pcVar13 = param_1 + 1;
    iVar12 = (int)*pcVar13;
    if ((iVar12 == 0x78) || (iVar12 == 0x58)) {
      pcVar13 = param_1 + 2;
      iVar12 = (int)*pcVar13;
      iVar8 = 0x10;
    }
    else {
      iVar8 = 8;
    }
  }
  uVar9 = 0;
  do {
    bVar1 = *(byte *)(iVar15 + iVar12);
    uVar11 = (uint)bVar1;
    if (uVar11 == 0x20) {
      uVar9 = (uVar9 * iVar8 + iVar12) - 0x30;
    }
    else {
      if ((iVar8 != 0x10) || (((uVar11 ^ uVar11 << 2) & 0x80) == 0)) break;
      if ((bVar1 & 8) == 0) {
        iVar10 = 0x41;
      }
      else {
        iVar10 = 0x61;
      }
      uVar9 = uVar9 * 0x10 + (iVar12 - iVar10) + 10;
    }
    pcVar13 = pcVar13 + 1;
    iVar12 = (int)*pcVar13;
  } while( true );
  auStack_28[iVar14] = uVar9;
  iVar14 = iVar14 + 1;
  if (iVar12 != 0x2e) {
    if (0x7f < iVar12) {
      return (char *)0x0;
    }
    uVar3 = (undefined1)(uVar9 >> 8);
    uVar4 = (undefined1)(uVar9 >> 0x10);
    uVar5 = (undefined1)uVar9;
    if (iVar14 == 1) {
      *param_2 = (char)(uVar9 >> 0x18);
      param_2[1] = uVar4;
      param_2[2] = uVar3;
    }
    else {
      uVar6 = (undefined1)auStack_28[0];
      if (iVar14 != 2) {
        if (iVar14 == 3) {
          if (uVar9 < 0x10000) {
            *param_2 = uVar6;
            param_2[2] = uVar3;
            param_2[3] = uVar5;
            param_2[1] = (char)auStack_28[1];
            return pcVar13;
          }
          return (char *)0x0;
        }
        if (iVar14 == 4) {
          if (uVar9 < 0x100) {
            *param_2 = uVar6;
            param_2[1] = (char)auStack_28[1];
            param_2[3] = uVar5;
            param_2[2] = (char)auStack_28[2];
            return pcVar13;
          }
          return (char *)0x0;
        }
        return (char *)0x0;
      }
      if (0xffffff < uVar9) {
        return (char *)0x0;
      }
      param_2[1] = uVar4;
      *param_2 = uVar6;
      param_2[2] = uVar3;
    }
    param_2[3] = uVar5;
    return pcVar13;
  }
  if (3 < iVar14) {
    return (char *)0x0;
  }
  if (0xff < uVar9) {
    return (char *)0x0;
  }
  param_1 = pcVar13 + 1;
  cVar2 = *param_1;
  goto LAB_00190d24;
}

