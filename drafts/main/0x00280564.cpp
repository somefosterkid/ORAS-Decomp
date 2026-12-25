//! 0x00280564 sub_main_00280564
#include "types.h"
extern "C" void *__aeabi_vec_dtor(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010018C(...);
extern "C" void sub_main_001191FC(undefined4 *);
extern "C" undefined4 *sub_main_001722D0(int, int);
extern "C" void sub_main_00228CFC(u8 *, undefined4 *);
extern "C" void sub_main_00254184(...);
extern "C" void sub_main_0027D778(u8 *, undefined1 *);
extern "C" undefined4 *sub_main_0027DAE8(undefined1 *);
extern "C" int sub_main_0027DBB8(undefined1 *);
extern "C" int * sub_main_0056F884(...);
extern "C" void sub_main_00572BBC(...);
extern int data_00280CC8;
extern undefined4 data_00280CCC;
extern int data_00280CD0;
extern int data_00280CD4;
extern int data_00280CD8;
extern int data_00280CDC;
extern int data_00280CE0;
extern "C" void sub_main_00280564(u8 *param_1,undefined4 param_2)
{
  byte bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  undefined4 *ua_r4;
  uint uVar11;
  undefined4 *ua_r5;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint uVar14;
  bool bVar15;
  undefined1 auStack_1e8 [184];
  undefined1 auStack_130 [184];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 *puStack_58;
  undefined4 *puStack_54;
  undefined4 *puStack_50;
  undefined4 *puStack_48;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  int iStack_2c; u8 *iStack_2c_p;
  undefined4 uStack_28;
  
  uStack_34 = 1;
  iStack_2c_p = param_1;
  uStack_28 = param_2;
  puVar3 = (undefined4 *)sub_main_001722D0(param_2,0);
  uVar2 = data_00280CCC;
  iVar5 = data_00280CC8;
  if (!(puVar3 == (undefined4 *)0x0)) {
    puVar12 = (undefined4 *)puVar3[1];
    puVar13 = (undefined4 *)*puVar3;
    puVar4 = puVar13;
    if (puVar13 != puVar12) {
      do {
        (**(code **)*puVar4)(puVar4);
        puVar4 = puVar4 + 0x2e;
      } while (puVar4 != puVar12);
      iVar7 = (int)((longlong)((int)puVar12 - (int)puVar13) * (longlong)iVar5 +
                    ((ulonglong)(uint)((int)puVar12 - (int)puVar13) << 0x20) >> 0x20);
      puVar3[1] = puVar3[1] + ((iVar7 >> 7) - (iVar7 >> 0x1f)) * -0xb8;
    }
    iVar7 = *(int *)(param_1 + 8);
    iVar9 = *(int *)(param_1 + 0xc);
    if (3 < (uint)(*(int *)(iVar7 + 0x10) - iVar9)) {
      puVar8 = (uint *)(*(int *)(iVar7 + 0x18) + *(int *)(iVar7 + 0xc) + iVar9);
      uVar11 = 0;
      uVar10 = *puVar8;
      bVar1 = *(byte *)((int)puVar8 + 3);
      *(int *)(param_1 + 0xc) = iVar9 + 4;
LAB_00280548:
      if ((uVar11 < (uVar10 & 0xffffff | (uint)bVar1 << 0x18)) && (*(char *)(param_1 + 4) == '\0'))
      {
        puVar4 = (undefined4 *)sub_main_0027DAE8(auStack_1e8);
        puVar4[2] = 0;
        *puVar4 = uVar2;
        puVar4[3] = 0;
        sub_main_0027D778(param_1,auStack_1e8);
        if (*(char *)(param_1 + 4) == '\0') goto LAB_002804f8;
        puVar12 = (undefined4 *)*puVar3;
        puVar13 = (undefined4 *)puVar3[1];
        puVar4 = puVar12;
        if (puVar12 != puVar13) {
          do {
            (**(code **)*puVar4)(puVar4);
            puVar4 = puVar4 + 0x2e;
          } while (puVar4 != puVar13);
          iVar5 = (int)((longlong)((int)puVar13 - (int)puVar12) * (longlong)iVar5 +
                        ((ulonglong)(uint)((int)puVar13 - (int)puVar12) << 0x20) >> 0x20);
          puVar3[1] = puVar3[1] + ((iVar5 >> 7) - (iVar5 >> 0x1f)) * -0xb8;
        }
        sub_main_0027DBB8(auStack_1e8);
      }
      goto LAB_00280744;
    }
    *(undefined1 *)(param_1 + 4) = 1;
  }
  else {
    sub_main_0010018C(&puStack_40,data_00280CD0,0xc,1);
    puVar3 = puStack_40;
    if (puStack_40 != puStack_3c) {
      ua_r5 = puStack_3c;
      ua_r4 = puStack_40;
    }
    puStack_48 = puStack_3c;
    if (puStack_40 != puStack_3c) {
      do {
        (**(code **)*ua_r4)(ua_r4);
        ua_r4 = ua_r4 + 0x2e;
      } while (ua_r4 != ua_r5);
      iVar7 = (int)((longlong)((int)puStack_48 - (int)puVar3) * (longlong)iVar5 +
                    ((ulonglong)(uint)((int)puStack_48 - (int)puVar3) << 0x20) >> 0x20);
      puStack_3c = puStack_3c + ((iVar7 >> 7) - (iVar7 >> 0x1f)) * -0x2e;
    }
    iVar7 = *(int *)(param_1 + 8);
    iVar9 = *(int *)(param_1 + 0xc);
    if (3 < (uint)(*(int *)(iVar7 + 0x10) - iVar9)) {
      puVar8 = (uint *)(*(int *)(iVar7 + 0x18) + *(int *)(iVar7 + 0xc) + iVar9);
      uVar11 = 0;
      uVar10 = *puVar8;
      bVar1 = *(byte *)((int)puVar8 + 3);
      *(int *)(param_1 + 0xc) = iVar9 + 4;
LAB_0028071c:
      if ((uVar11 < (uVar10 & 0xffffff | (uint)bVar1 << 0x18)) && (*(char *)(param_1 + 4) == '\0'))
      {
        puVar3 = (undefined4 *)sub_main_0027DAE8(auStack_130);
        puVar3[2] = 0;
        *puVar3 = uVar2;
        puVar3[3] = 0;
        sub_main_0027D778(param_1,auStack_130);
        puVar3 = puStack_3c;
        if (*(char *)(param_1 + 4) == '\0') goto LAB_002806d4;
        puVar4 = puStack_40;
        if (puStack_40 != puStack_3c) {
          do {
            (**(code **)*puVar4)(puVar4);
            puVar4 = puVar4 + 0x2e;
          } while (puVar4 != puVar3);
          iVar5 = (int)((longlong)((int)puVar3 - (int)puStack_40) * (longlong)iVar5 +
                        ((ulonglong)(uint)((int)puVar3 - (int)puStack_40) << 0x20) >> 0x20);
          puStack_3c = puStack_3c + ((iVar5 >> 7) - (iVar5 >> 0x1f)) * -0x2e;
        }
        sub_main_0027DBB8(auStack_130);
      }
      goto LAB_00280730;
    }
    *(undefined1 *)(param_1 + 4) = 1;
LAB_00280730:
    __aeabi_vec_dtor(&puStack_40,data_00280CD4,0xc,1);
  }
LAB_00280744:
  puVar8 = (uint *)sub_main_001722D0(uStack_28,uStack_34);
  iVar5 = data_00280CD8;
  if (puVar8 != (uint *)0x0) {
    uVar10 = *puVar8;
    uVar11 = puVar8[1];
    if (uVar10 != uVar11) {
      if (uVar10 < uVar11) {
        iVar7 = (int)((ulonglong)((longlong)data_00280CD8 * (longlong)(int)(uVar11 - uVar10)) >>
                     0x20);
        uVar14 = (iVar7 >> 1) - (iVar7 >> 0x1f) & 1;
      }
      else {
        uVar14 = 0;
      }
      iVar9 = uVar14 + 1;
      iVar7 = (int)((ulonglong)((longlong)data_00280CD8 * (longlong)(int)(uVar11 - uVar10)) >> 0x20)
      ;
      if (iVar9 < ((iVar7 >> 1) - (iVar7 >> 0x1f)) + 1) {
        iVar7 = (int)((ulonglong)((longlong)data_00280CD8 * (longlong)(int)(uVar11 - uVar10)) >>
                     0x20);
        do {
          iVar9 = iVar9 + 2;
        } while (iVar9 < ((iVar7 >> 1) - (iVar7 >> 0x1f)) + 1);
      }
      iVar7 = (int)((ulonglong)((longlong)data_00280CD8 * (longlong)(int)(uVar11 - uVar10)) >> 0x20)
      ;
      puVar8[1] = puVar8[1] + ((iVar7 >> 1) - (iVar7 >> 0x1f)) * -0xc;
    }
    iVar7 = *(int *)(param_1 + 8);
    iVar9 = *(int *)(param_1 + 0xc);
    if ((uint)(*(int *)(iVar7 + 0x10) - iVar9) < 4) {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    else {
      puVar6 = (uint *)(*(int *)(iVar7 + 0x18) + *(int *)(iVar7 + 0xc) + iVar9);
      uVar11 = 0;
      uVar10 = *puVar6;
      bVar1 = *(byte *)((int)puVar6 + 3);
      *(int *)(param_1 + 0xc) = iVar9 + 4;
      while( true ) {
        if ((uVar10 & 0xffffff | (uint)bVar1 << 0x18) <= uVar11) {
          return;
        }
        if (*(char *)(param_1 + 4) != '\0') {
          return;
        }
        sub_main_001191FC(&uStack_68);
        sub_main_00228CFC(param_1,&uStack_68);
        if (*(char *)(param_1 + 4) != '\0') break;
        puVar3 = (undefined4 *)puVar8[1];
        if (puVar3 == (undefined4 *)puVar8[2]) {
          sub_main_00572BBC(puVar8);
        }
        else {
          puVar8[1] = (uint)(puVar3 + 3);
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = uStack_68;
            puVar3[1] = uStack_64;
            puVar3[2] = uStack_60;
          }
        }
        uVar11 = uVar11 + 1;
      }
      uVar11 = *puVar8;
      uVar14 = puVar8[1];
      uVar10 = uVar11;
      if (uVar11 != uVar14) {
        do {
          uVar10 = uVar10 + 0xc;
        } while (uVar10 != uVar14);
        iVar5 = (int)((ulonglong)((longlong)iVar5 * (longlong)(int)(uVar14 - uVar11)) >> 0x20);
        puVar8[1] = uVar14 + ((iVar5 >> 1) - (iVar5 >> 0x1f)) * -0xc;
      }
    }
    return;
  }
  sub_main_0010018C(&puStack_58,data_00280CDC,0xc,1);
  if (puStack_58 != puStack_54) {
    if (puStack_58 < puStack_54) {
      iVar7 = (int)((ulonglong)((longlong)iVar5 * (longlong)((int)puStack_54 - (int)puStack_58)) >>
                   0x20);
      uVar10 = (iVar7 >> 1) - (iVar7 >> 0x1f) & 1;
    }
    else {
      uVar10 = 0;
    }
    iVar9 = uVar10 + 1;
    iVar7 = (int)((ulonglong)((longlong)iVar5 * (longlong)((int)puStack_54 - (int)puStack_58)) >>
                 0x20);
    if (iVar9 < ((iVar7 >> 1) - (iVar7 >> 0x1f)) + 1) {
      iVar7 = (int)((ulonglong)((longlong)iVar5 * (longlong)((int)puStack_54 - (int)puStack_58)) >>
                   0x20);
      do {
        iVar9 = iVar9 + 2;
      } while (iVar9 < ((iVar7 >> 1) - (iVar7 >> 0x1f)) + 1);
    }
    iVar7 = (int)((ulonglong)((longlong)iVar5 * (longlong)((int)puStack_54 - (int)puStack_58)) >>
                 0x20);
    puStack_54 = puStack_54 + ((iVar7 >> 1) - (iVar7 >> 0x1f)) * -3;
  }
  iVar7 = *(int *)(param_1 + 8);
  iVar9 = *(int *)(param_1 + 0xc);
  if ((uint)(*(int *)(iVar7 + 0x10) - iVar9) < 4) {
    *(undefined1 *)(param_1 + 4) = 1;
  }
  else {
    puVar8 = (uint *)(*(int *)(iVar7 + 0x18) + *(int *)(iVar7 + 0xc) + iVar9);
    uVar11 = 0;
    uVar10 = *puVar8;
    bVar1 = *(byte *)((int)puVar8 + 3);
    *(int *)(param_1 + 0xc) = iVar9 + 4;
    while( true ) {
      if (((uVar10 & 0xffffff | (uint)bVar1 << 0x18) <= uVar11) || (*(char *)(param_1 + 4) != '\0'))
      goto LAB_00280ac0;
      sub_main_001191FC(&uStack_78);
      sub_main_00228CFC(param_1,&uStack_78);
      if (*(char *)(param_1 + 4) != '\0') break;
      if (puStack_54 == puStack_50) {
        sub_main_00572BBC(&puStack_58,puStack_54,&uStack_78);
        puVar3 = puStack_54;
      }
      else {
        puVar3 = puStack_54 + 3;
        if (puStack_54 != (undefined4 *)0x0) {
          *puStack_54 = uStack_78;
          puStack_54[1] = uStack_74;
          puStack_54[2] = uStack_70;
        }
      }
      puStack_54 = puVar3;
      uVar11 = uVar11 + 1;
    }
    puVar3 = puStack_58;
    if (puStack_58 != puStack_54) {
      do {
        puVar3 = puVar3 + 3;
      } while (puVar3 != puStack_54);
      iVar5 = (int)((ulonglong)((longlong)iVar5 * (longlong)((int)puStack_54 - (int)puStack_58)) >>
                   0x20);
      puStack_54 = puStack_54 + ((iVar5 >> 1) - (iVar5 >> 0x1f)) * -3;
    }
  }
LAB_00280ac0:
  __aeabi_vec_dtor(&puStack_58,data_00280CE0,0xc,1);
  return;
LAB_002804f8:
  iVar7 = puVar3[1];
  if (iVar7 == puVar3[2]) {
    sub_main_0056F884(puVar3,iVar7,auStack_1e8);
  }
  else {
    puVar3[1] = iVar7 + 0xb8;
    if (iVar7 != 0) {
      sub_main_00254184(iVar7,auStack_1e8);
    }
  }
  sub_main_0027DBB8(auStack_1e8);
  uVar11 = uVar11 + 1;
  goto LAB_00280548;
LAB_002806d4:
  if (puStack_3c == puStack_38) {
    sub_main_0056F884(&puStack_40,puStack_3c,auStack_130);
  }
  else {
    puVar4 = puStack_3c + 0x2e;
    bVar15 = puStack_3c != (undefined4 *)0x0;
    puStack_3c = puVar4;
    if (bVar15) {
      sub_main_00254184(puVar3,auStack_130);
    }
  }
  sub_main_0027DBB8(auStack_130);
  uVar11 = uVar11 + 1;
  goto LAB_0028071c;
}

