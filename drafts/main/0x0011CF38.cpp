//@flags: O2
//! 0x0011CF38 sub_main_0011CF38
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005A4302[];
extern u8 data_006174CC[];
extern u8 data_006174D0[];
extern "C" void sub_main_00129A4C(...);
extern "C" void sub_main_00129F4C(...);
extern "C" void sub_main_0013015C(int);
extern "C" int * sub_main_00130300(...);
extern "C" void sub_main_0013155C(...);
extern "C" undefined4 sub_main_0013EFB8(int, int);
extern "C" int sub_main_00142C0C(int, int);
extern "C" undefined4 sub_main_00145DBC(void);
extern "C" undefined4 sub_main_00145DCC(void);
extern "C" void sub_main_00157FF4(void);
static void sub_main_0011CF38_body(int param_1, uint param_2, undefined4 param_3, undefined4 param_4, float in_s0, s32 k0) {
  uint param_2_c = param_2;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;

  float fVar9;
  undefined4 auStack_64 [2];
  uint auStack_5c [10];
  int iStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  iVar1 = ((int)data_005A4302);
  if (*(char *)(param_1 + 0x73) != '\0') {
    uVar4 = k0;
    fVar9 = 0.0f;
    iStack_34 = param_1;
    uStack_30 = param_2_c;
    uStack_2c = param_3;
    uStack_28 = param_4;
    if (*(int *)(param_1 + 0x6c) != 0) {
      do {
        if ((*(uint *)(param_1 + 0x74) & 1 << (uVar4 & 0xff)) != 0) {
          if (!(uVar4 == 2)) {
LAB_0011ced8:
            if (uVar4 == 4) {
              uVar5 = *(uint *)(param_1 + 0x80);
            }
            else if (uVar4 < 3) {
              uVar5 = *(uint *)(param_1 + (uint)*(byte *)(iVar1 + uVar4) * 4 + 0x80);
            }
            else {
              uVar5 = *(uint *)(param_1 + 0x84);
            }
            if (uVar5 != 0xffffffff) {
              piVar7 = *(int **)(param_1 + 0xc);
              if (uVar5 < (uint)piVar7[1]) {
                sub_main_0013015C(*(undefined4 *)(*piVar7 + uVar5 * 0x1c));
                piVar7[4] = uVar5;
              }
              iVar6 = param_1 + uVar4 * 4;
              if (((uint)*(ushort *)(*(int **)(param_1 + 8) + 1) <= *(uint *)(iVar6 + 0x28)) ||
                 (iVar8 = **(int **)(param_1 + 8) + *(uint *)(iVar6 + 0x28) * 0x40,
                 *(char *)(iVar8 + 4) == '\0')) {
                iVar8 = k0;
              }
              sub_main_00157FF4();
              sub_main_00129A4C(param_1,uVar4);
              if (((2 < *(uint *)(param_1 + 0x6c)) && (uVar4 == 0)) &&
                 ((*(char *)(param_1 + 0x71) == '\0' ||
                  ((*(char *)(param_1 + 0x72) != '\0' || (in_s0 == fVar9)))))) {
                sub_main_00129A4C(param_1,2,k0);
              }
              if (*(uint *)(iVar6 + 0x94) < (uint)(*(int **)(param_1 + 4))[1]) {
                sub_main_00129F4C(**(int **)(param_1 + 4) + *(uint *)(iVar6 + 0x94) * 0x2c,iVar8);
              }
              *(undefined4 *)(iVar6 + 0xa0) = *(undefined4 *)(iVar6 + 0x94);
            }
LAB_0011cff0:
            if (uVar4 == 2) {
              if ((*(char *)(param_1 + 0x71) != '\0') && (*(char *)(param_1 + 0x72) == '\0'))
              goto LAB_0011d010;
              goto LAB_0011d028;
            }
          }
          else {
            if ((*(char *)(param_1 + 0x71) == '\0') || (*(char *)(param_1 + 0x72) != '\0'))
            goto LAB_0011cff0;
            if (in_s0 != fVar9) goto LAB_0011ced8;
LAB_0011d010:
            if ((*(char *)(param_1 + 0xc0) != '\0') || (in_s0 == fVar9)) {
LAB_0011d028:
              *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_1 + 0x94);
            }
          }
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(param_1 + 0x6c));
    }
    auStack_5c[1] = uStack_2c;
    auStack_5c[2] = uStack_28;
    auStack_5c[0] = param_2_c;
    sub_main_0013EFB8(param_1,4);
    iVar6 = k0;
    do {
      uVar4 = auStack_5c[iVar6];
      if ((*(uint *)(param_1 + 0x74) & 1 << (uVar4 & 0xff)) != 0) {
        if (uVar4 == 4) {
          iVar8 = *(int *)(param_1 + 0x80);
        }
        else if (uVar4 < 3) {
          iVar8 = *(int *)(param_1 + (uint)*(byte *)(iVar1 + uVar4) * 4 + 0x80);
        }
        else {
          iVar8 = *(int *)(param_1 + 0x84);
        }
        if ((iVar8 != -1) &&
           ((uVar4 != 2 ||
            (((*(char *)(param_1 + 0x71) != '\0' && (*(char *)(param_1 + 0x72) == '\0')) &&
             (in_s0 != fVar9)))))) {
          piVar7 = *(int **)(param_1 + 0xc);
          if (uVar4 == 4) {
            uVar4 = *(uint *)(param_1 + 0x80);
          }
          else if (uVar4 < 3) {
            uVar4 = *(uint *)(param_1 + (uint)*(byte *)(iVar1 + uVar4) * 4 + 0x80);
          }
          else {
            uVar4 = *(uint *)(param_1 + 0x84);
          }
          if (uVar4 < (uint)piVar7[1]) {
            iVar8 = uVar4 * 7;
            sub_main_0013015C(*(undefined4 *)(*piVar7 + uVar4 * 0x1c));
            sub_main_00130300(((int)0x202),auStack_5c + 3);
            sub_main_00130300(((int)0x203),auStack_64);
            if (piVar7[4] != -1) {
              sub_main_0013015C(*(undefined4 *)(*piVar7 + piVar7[4] * 0x1c));
            }
            sub_main_00130300(((int)0x202),((int)data_006174CC));
            sub_main_00130300(((int)0x203),((int)data_006174D0));
            sub_main_0013155C(*(undefined4 *)(*piVar7 + iVar8 * 4),k0,auStack_5c[3],k0,auStack_64[0],k0
                              ,k0);
          }
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 3);
    *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0x80);
    if (*(char *)(param_1 + 0x72) == '\x01') {
      *(undefined1 *)(param_1 + 0x72) = 2;
    }
    uVar2 = sub_main_00145DBC();
    uVar3 = sub_main_00145DCC();
    sub_main_00142C0C(uVar3,uVar2);
    *(undefined1 *)(param_1 + 0x73) = k0;
  }
  return;
}

extern "C" void sub_main_0011CF38(int param_1, uint param_2, undefined4 param_3, undefined4 param_4, float in_s0) {
    sub_main_0011CF38_body(param_1, param_2, param_3, param_4, in_s0, 0);
}

