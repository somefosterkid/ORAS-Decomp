//@flags: fpreg
//! 0x00122D94 sub_main_00122D94
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0012EBF4(int param_1);
extern "C" uint sub_main_0012FE90(int param_1,uint param_2);
extern "C" short * sub_main_0012FF20(int param_1,int param_2);
extern int data_00596240;
extern int data_005961CA;
extern int data_005961CC;
extern int data_005961CE;
extern int data_005961D0;
static void sub_main_00122D94_body(uint *param_1, u8 k0) {
  undefined1 uVar1;
  ushort uVar2;
  uint uVar3;
  short *psVar4;
  uint uVar5;
  int iVar6;
  ushort uVar7;
  uint uVar8;
  
  uVar3 = *param_1;
  iVar6 = *(int *)(uVar3 + 0x40);
  if (iVar6 != 0) {
    uVar3 = (uint)*(byte *)(uVar3 + 0x44);
  }
  if ((iVar6 == 0 || uVar3 == 2) && (iVar6 != 0)) {
    uVar7 = (ushort)(byte)param_1[9];
    if (uVar7 == 9) {
      uVar3 = 0x40000000;
      uVar8 = 0;
      do {
        iVar6 = uVar8 * 10;
        if ((short)param_1[5] == *(short *)(&data_00596240 + iVar6)) {
          if ((&data_005961CA)[iVar6] == '\0') {
            uVar5 = sub_main_0012FE90(param_1[1],*(undefined2 *)(&data_005961CC + iVar6));
            if (*(ushort *)(&data_005961CE + iVar6) == uVar5) goto LAB_00122d10;
          }
          else {
            psVar4 = (short *)sub_main_0012FF20(param_1[1],*(undefined2 *)(&data_005961CC + iVar6));
            if (*psVar4 == *(short *)(&data_005961CE + iVar6)) {
LAB_00122d10:
              uVar7 = *(ushort *)(&data_005961D0 + iVar6) & 0xff;
              if (uVar7 != 9) goto LAB_00122d34;
              break;
            }
          }
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < 0x30);
      uVar7 = (ushort)*(byte *)((int)param_1 + 0x1e);
    }
    else {
      uVar3 = param_1[10];
    }
LAB_00122d34:
    uVar1 = (undefined1)uVar7;
    if (param_1[0xc] != 0) {
      param_1[0xb] = 0;
      uVar8 = param_1[4];
      if (*(char *)(uVar8 + 0x21) != '\0') {
        if ((*(char *)(uVar8 + 0x20) == '\0') || (1 < *(byte *)(uVar8 + 0x10))) {
          *(undefined1 *)(uVar8 + 0x18) = uVar1;
          *(undefined4 *)(uVar8 + 0x1c) = 0;
        }
        else {
          *(undefined1 *)(uVar8 + 0x11) = uVar1;
          *(undefined1 *)(uVar8 + 0x18) = k0;
        }
      }
      if (*(int *)(*param_1 + 0x40) != 0) {
        *(undefined4 *)(*param_1 + 0x20) = 0;
      }
      *(char *)((int)param_1 + 0x1d) = (char)param_1[7];
      *(undefined1 *)(param_1 + 7) = uVar1;
      param_1[8] = 0;
      param_1[0xc] = 0;
    }
    uVar2 = 0;
    if (uVar7 != 9) {
      uVar2 = (ushort)(byte)param_1[7];
    }
    if ((uVar7 != 9 && uVar2 != uVar7) && (param_1[0xb] == 0x3f800000)) {
      param_1[0xb] = 0;
      uVar8 = param_1[4];
      if (*(char *)(uVar8 + 0x21) != '\0') {
        if ((*(char *)(uVar8 + 0x20) == '\0') || (1 < *(byte *)(uVar8 + 0x10))) {
          *(undefined1 *)(uVar8 + 0x18) = uVar1;
          *(uint *)(uVar8 + 0x1c) = uVar3;
        }
        else {
          *(undefined1 *)(uVar8 + 0x11) = uVar1;
          *(undefined1 *)(uVar8 + 0x18) = k0;
        }
      }
      if (*(int *)(*param_1 + 0x40) != 0) {
        *(uint *)(*param_1 + 0x20) = uVar3;
      }
      uVar8 = param_1[7];
      *(undefined1 *)(param_1 + 7) = uVar1;
      param_1[8] = uVar3;
      *(char *)((int)param_1 + 0x1d) = (char)uVar8;
    }
    sub_main_0012EBF4(param_1[4]);
    if ((int)param_1[0xb] < 0x3f800000) {
      if ((float)param_1[8] == 0.0) {
        param_1[0xb] = 0x3f800000;
      }
      else {
        param_1[0xb] = (uint)((1.0 / (float)param_1[6]) / (float)param_1[8] + (float)param_1[0xb]);
      }
      if (0x3f7fffff < (int)param_1[0xb]) {
        param_1[0xb] = 0x3f800000;
        param_1[8] = 0;
      }
    }
  }
  return;
}

extern "C" void sub_main_00122D94(uint *param_1) {
    sub_main_00122D94_body(param_1, 9);
}

