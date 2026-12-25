//@flags: fpreg
//! DllColosseum:0x00000630 sub_DllColosseum_00000630
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 *sub_DllColosseum_00000180(int);
extern "C" int sub_DllColosseum_00000188(int);
extern "C" undefined4 *sub_DllColosseum_00000198(int, int, int);
extern "C" int sub_DllColosseum_00000408(int, int, int, int, int);
extern "C" undefined4 * sub_DllColosseum_00000630(int param_1,uint param_2,undefined1 *param_3)
{
  byte bVar1;
  char cVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 uVar8;


  uint uVar9;

  undefined4 in_lr;
  bool bVar10;
  
  puVar3 = (undefined4 *)sub_DllColosseum_00000180(*(undefined4 *)(param_1 + 8));
  switch(*param_3) {
  case 0:
    break;
  case 1:
    if (((param_2 == 0) && (puVar3 != (undefined4 *)0x0)) &&
       (puVar3 = (undefined4 *)0x0, *(int *)(param_1 + 4) != 0)) {
      sub_DllColosseum_00000188((int)*(short *)(param_3 + 10));
      puVar3 = (undefined4 *)(*(code *)0x0)(*(undefined4 *)(param_1 + 4));
      return puVar3;
    }
    break;
  case 2:
    if (((param_2 == 0) && (puVar3 != (undefined4 *)0x0)) &&
       (puVar3 = *(undefined4 **)(param_1 + 0x20), puVar3 != (undefined4 *)0x0)) {
      *puVar3 = *(undefined4 *)(param_3 + 0xc);
    }
    break;
  case 3:
    if (puVar3 != (undefined4 *)0x0) {
      return puVar3;
    }
    if ((param_2 & 0xff) < 4) {
      iVar6 = param_1 + (param_2 & 0xff);
      uVar9 = (uint)*(char *)(iVar6 + 0xc);
      if (uVar9 == 0xffffffff) goto code_r0x000006f0;
      uVar4 = (uint)(byte)param_3[1];
      if (uVar9 == uVar4) {
        *(undefined1 *)(param_1 + param_2 + 0xc) = 0xff;
        goto code_r0x000008b8;
      }
      if (3 < uVar4) {
        sub_DllColosseum_00000198(0, 0, 0);
      }
      uVar9 = 0;
      do {
        if ((uVar9 & 0xff) < 4) {
          uVar5 = (uint)*(char *)(param_1 + (uVar9 & 0xff) + 0xc);
        }
        else {
          sub_DllColosseum_00000198(0, 0, 0);
          uVar5 = 0xffffffff;
        }
        if (uVar5 == uVar4) {
          if ((char)uVar9 != -1) goto code_r0x000008b8;
          break;
        }
        uVar9 = uVar9 + 1;
      } while ((int)uVar9 < 4);
      *(undefined1 *)(param_1 + param_2 + 0xc) = param_3[1];
      uVar9 = (uint)(byte)param_3[1];
      uVar8 = *(undefined1 *)(param_1 + (param_2 & 0xff) + 0x10);
      uVar4 = 0;
      if (((int)*(char *)(param_1 + 0x10) != uVar9) &&
         (bVar10 = (int)*(char *)(param_1 + 0x11) == uVar9, uVar4 = (uint)bVar10, !bVar10)) {
        if ((int)*(char *)(param_1 + 0x12) == uVar9) {
          uVar4 = 2;
        }
        else if ((int)*(char *)(param_1 + 0x13) == uVar9) {
          uVar4 = 3;
        }
      }
      *(undefined1 *)(iVar6 + 0x10) = param_3[1];
    }
    else {
      sub_DllColosseum_00000198(0, 0, 0);
code_r0x000006f0:
      bVar1 = param_3[1];
      if (3 < bVar1) {
        sub_DllColosseum_00000198(0, 0, 0);
      }
      uVar9 = 0;
      do {
        if ((uVar9 & 0xff) < 4) {
          uVar4 = (uint)*(char *)((uVar9 & 0xff) + param_1 + 0xc);
        }
        else {
          sub_DllColosseum_00000198(0, 0, 0);
          uVar4 = 0xffffffff;
        }
        if (uVar4 == bVar1) {
          if ((char)uVar9 != -1) goto code_r0x000008b8;
          break;
        }
        uVar9 = uVar9 + 1;
      } while ((int)uVar9 < 4);
      *(undefined1 *)(param_1 + param_2 + 0xc) = param_3[1];
      uVar9 = (uint)(byte)param_3[1];
      uVar8 = *(undefined1 *)(param_1 + (param_2 & 0xff) + 0x10);
      uVar4 = 0;
      if (((int)*(char *)(param_1 + 0x10) != uVar9) &&
         (bVar10 = (int)*(char *)(param_1 + 0x11) == uVar9, uVar4 = (uint)bVar10, !bVar10)) {
        if ((int)*(char *)(param_1 + 0x12) == uVar9) {
          uVar4 = 2;
        }
        else if ((int)*(char *)(param_1 + 0x13) == uVar9) {
          uVar4 = 3;
        }
      }
      *(undefined1 *)(param_1 + (param_2 & 0xff) + 0x10) = param_3[1];
    }
    *(undefined1 *)(uVar4 + param_1 + 0x10) = uVar8;
code_r0x000008b8:
    iVar6 = 0;
    do {
      iVar7 = param_1 + iVar6 * 0x10;
      cVar2 = *(char *)(iVar7 + 0x24);
      if (cVar2 == '\0' || cVar2 == '\x04') {
        *(undefined4 *)(param_1 + iVar6 * 0x10 + 0x26) = *(undefined4 *)(param_1 + 0xc);
        *(undefined4 *)(iVar7 + 0x2a) = *(undefined4 *)(param_1 + 0x10);
        break;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 3);
    iVar6 = 0;
    if (*(char *)(param_1 + 0x24) == '\0' || *(char *)(param_1 + 0x24) == '\x04') {
      *(undefined1 *)(param_1 + 0x24) = 4;
    }
    else {
      iVar6 = 1;
      if (*(char *)(param_1 + 0x34) == '\0' || *(char *)(param_1 + 0x34) == '\x04') {
        *(undefined1 *)(param_1 + 0x34) = 4;
      }
      else {
        iVar6 = 2;
        if (*(char *)(param_1 + 0x44) != '\0' && *(char *)(param_1 + 0x44) != '\x04') {
          return sub_DllColosseum_00000198(0, 0, 0);
        }
        *(undefined1 *)(param_1 + 0x44) = 4;
      }
    }
    iVar7 = param_1 + iVar6 * 0x10;
    iVar6 = sub_DllColosseum_00000408
                      (*(undefined4 *)(param_1 + 8),iVar7 + 0x24,0x10,*(undefined4 *)(param_1 + 8),in_lr);
    if (iVar6 == 0) {
      *(undefined1 *)(param_1 + 0x54) = 1;
      return (undefined4 *)0x0;
    }
    *(undefined4 *)(iVar7 + 0x24) = 0;
    *(undefined4 *)(iVar7 + 0x28) = 0;
    *(undefined4 *)(iVar7 + 0x2c) = 0;
    *(undefined4 *)(iVar7 + 0x30) = 0;
    return (undefined4 *)0x1;
  case 4:
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_3 + 2);
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_3 + 6);
      *(undefined1 *)(param_1 + 0x14) = 1;
      return (undefined4 *)0x1;
    }
    break;
  case 5:
    if (param_2 == 0) {
      if (puVar3 != (undefined4 *)0x0) {
        *(undefined1 *)(param_1 + 0x1c) = 1;
      }
      return (undefined4 *)(uint)(puVar3 != (undefined4 *)0x0);
    }
    break;
  case 6:
    if ((param_2 != 0) && (puVar3 == (undefined4 *)0x0)) {
      puVar3 = (undefined4 *)(*(int *)(param_1 + 0x18) + 1);
      *(undefined4 **)(param_1 + 0x18) = puVar3;
      return puVar3;
    }
    break;
  case 7:
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_3 + 6);
      *(undefined1 *)(param_1 + 0x15) = 1;
      return (undefined4 *)0x1;
    }
    break;
  case 8:
    if ((param_2 != 0) && (puVar3 == (undefined4 *)0x0)) {
      puVar3 = (undefined4 *)(*(int *)(param_1 + 0x18) + -1);
      *(undefined4 **)(param_1 + 0x18) = puVar3;
      if ((int)puVar3 < 0) goto LAB_0000099c;
    }
    break;
  case 9:
    *(undefined1 *)(param_1 + 0x1d) = 1;
    return (undefined4 *)0x1;
  default:
LAB_0000099c:
    puVar3 = (undefined4 *)sub_DllColosseum_00000198(0, 0, 0);
    return puVar3;
  }
  return puVar3;
}

