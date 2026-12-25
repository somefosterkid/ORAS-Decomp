//! 0x001CCA3C sub_main_001CCA3C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001CB034(int, u8 *, undefined4 *);
extern "C" void sub_main_001CBAAC(...);
extern "C" int sub_main_001CBF00(undefined4 *, int);
extern "C" int sub_main_001CBF1C(...);
extern "C" void sub_main_001CC10C(undefined4 *, u8 *, u8 *, undefined4 *);
extern "C" int sub_main_001CD15C(...);
extern "C" int sub_main_001CD3EC(u8 *);
extern "C" int sub_main_001CD888(int, int, undefined4 *);
extern "C" int sub_main_00516E78(undefined4 *, int, int, undefined4 *);
extern "C" int sub_main_001CCA3C(undefined4 param_1,u8 *param_2,u8 *param_3,u8 *param_4,undefined4 *param_5)
{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int uVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iStack_3c;
  
  iStack_3c = 0;
  if (param_5[0x52] != 0) {
    return param_5[0x52];
  }
  iVar2 = sub_main_001CD3EC(param_3);
  iVar3 = param_5[2];
  iVar5 = iVar3 + 1;
  param_5[2] = iVar3 + 2;
  puVar6 = param_5 + iVar5 * 6 + 3;
  if ((*(int *)(param_2 + 8) == 0) ||
     ((*(int *)(param_2 + 8) == 1 && (**(int **)(param_2 + 4) == 0)))) {
    sub_main_001CD888(param_1,0,param_5);
    goto LAB_001ccd54;
  }
  if (*(int *)(param_3 + 8) == 0) {
LAB_001ccb48:
    sub_main_001CD888(param_1,1,param_5);
  }
  else {
    { u8 *sb0 = param_3 + 0x4; if (*(int *)(sb0 + 0x4) == 1) {
      if (**(int **)(sb0 + 0x0) == 0) goto LAB_001ccb48;
      if (**(int **)(sb0 + 0x0) == 1) {
        sub_main_001CB034(param_1,param_2,param_5);
        goto LAB_001ccd54;
      }
    } }
    param_5[iVar5 * 6 + 5] = 0;
    param_5[iVar5 * 6 + 7] = 0;
    if ((0x61 <= (uint)param_5[iVar5 * 6 + 6]) ||
       (iVar4 = sub_main_00516E78(puVar6,0x61,0,param_5), iVar4 == 0)) {
      puVar6 = (undefined4 *)param_5[iVar5 * 6 + 4];
      sub_main_001CBF00(puVar6,*param_5);
      sub_main_001CC10C(puVar6,param_2,param_4 + 4,param_5);
      sub_main_001CD15C(param_5 + iVar3 * 6 + 3,puVar6,puVar6,param_4,param_5);
      if (iVar2 <= 0x11) {
        uVar7 = 1;
      }
      else if (iVar2 < 0x100) {
        if (iVar2 < 0x80) {
          uVar7 = 3;
        }
        else {
          uVar7 = 4;
        }
      }
      else {
        uVar7 = 5;
      }
      iStack_3c = 1;
      iVar5 = 1 << (uVar7 - 1 & 0xff);
      if (1 < iVar5) {
        do {
          puVar8 = puVar6 + iStack_3c * 6;
          sub_main_001CBF00(puVar8,*param_5);
          sub_main_001CD15C(puVar8,puVar8 + -6,param_5 + iVar3 * 6 + 3,param_4,param_5);
          iStack_3c = iStack_3c + 1;
        } while (iStack_3c < iVar5);
      }
      bVar1 = true;
      iVar2 = iVar2 + -1;
      sub_main_001CD888(param_1,1,param_5);
      do {
        while (iVar3 = sub_main_001CBF1C(param_3,iVar2), iVar3 == 0) {
          if (!bVar1) {
            sub_main_001CD15C(param_1,param_1,param_1,param_4,param_5);
          }
          if (iVar2 == 0) goto LAB_001ccd54;
          iVar2 = iVar2 + -1;
        }
        uVar9 = 1;
        iVar3 = 0;
        iVar5 = 1;
        if (1 < uVar7) {
          do {
            if (iVar2 - iVar5 < 0) break;
            iVar4 = sub_main_001CBF1C(param_3);
            if (iVar4 != 0) {
              uVar9 = uVar9 << (iVar5 - iVar3 & 0xffU) | 1;
              iVar3 = iVar5;
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < uVar7);
        }
        if ((!bVar1) && (iVar5 = 0, 0 < iVar3 + 1)) {
          do {
            sub_main_001CD15C(param_1,param_1,param_1,param_4,param_5);
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar3 + 1);
        }
        sub_main_001CD15C(param_1,param_1,puVar6 + ((int)uVar9 >> 1) * 6,param_4,param_5);
        iVar2 = (iVar2 - iVar3) + -1;
        bVar1 = false;
      } while (0 <= iVar2);
    }
  }
LAB_001ccd54:
  iVar2 = 0;
  param_5[2] = param_5[2] + -2;
  if (0 < iStack_3c) {
    do {
      sub_main_001CBAAC(puVar6 + iVar2 * 6,0x100);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iStack_3c);
  }
  return param_5[0x52];
}

