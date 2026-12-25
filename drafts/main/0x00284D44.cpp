//@flags: O2
//! 0x00284D44 sub_main_00284D44
#include "types.h"
extern "C" void *__aeabi_vec_dtor(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010018C(...);
extern "C" void sub_main_001191FC(undefined4 *param_1);
extern "C" undefined4 * sub_main_001722D0(...);
extern "C" void sub_main_00228CFC(...);
extern "C" undefined4 sub_main_0052B8EC(...);
extern "C" void sub_main_00570458(...);
extern "C" void sub_main_00572BBC(...);
extern undefined4 data_0028548C;
extern undefined4 data_00285490;
extern int data_00285494;
extern int data_00285498;
extern int data_0028549C;
extern int data_002854A0;
extern int data_002854A4;
template <class P> static inline int ihvc_ub_main_00284D44_0_c(P p) { return (**(code **)*p)(p); }
extern "C" void sub_main_00284D44(u8 *param_1,undefined4 param_2)
{
  byte bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_ac;
  undefined4 uStack_a0[5];
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 auStack_80 [2];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  undefined4 auStack_50 [2];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  u8 *iStack_2c;
  
  uStack_54 = 1;
  iStack_2c = param_1;
  puVar3 = (undefined4 *)sub_main_001722D0(param_2,0);
  uVar2 = data_0028548C;
  uStack_ac = data_00285490;
  if (!(puVar3 == (undefined4 *)0x0)) {
    puVar11 = (undefined4 *)puVar3[1];
    puVar12 = (undefined4 *)*puVar3;
    puVar8 = puVar12;
    if (puVar12 != puVar11) {
      do {
        ihvc_ub_main_00284D44_0_c(puVar8);
        puVar8 = puVar8 + 8;
      } while (puVar8 != puVar11);
      puVar3[1] = puVar3[1] - ((int)puVar11 - (int)puVar12 & 0xffffffe0U);
    }
    iVar4 = *(int *)(param_1 + 8);
    iVar7 = *(int *)(param_1 + 0xc);
    if ((uint)(*(int *)(iVar4 + 0x10) - iVar7) < 4) {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    else {
      uVar10 = 0;
      puVar5 = (uint *)(*(int *)(iVar4 + 0x18) + *(int *)(iVar4 + 0xc) + iVar7);
      uVar9 = *puVar5;
      bVar1 = *(byte *)((int)puVar5 + 3);
      *(int *)(param_1 + 0xc) = iVar7 + 4;
      while( true ) {
        if (((uVar9 & 0xffffff | (uint)bVar1 << 0x18) <= uVar10) || (*(char *)(param_1 + 4) != '\0')
           ) goto LAB_00284f10;
        uStack_48 = 0;
        uStack_44 = 0;
        auStack_50[0] = uVar2;
        sub_main_0052B8EC(param_1,&uStack_48);
        sub_main_0052B8EC(param_1,&uStack_40);
        sub_main_0052B8EC(param_1,&uStack_38);
        if (*(char *)(param_1 + 4) != '\0') break;
        puVar8 = (undefined4 *)puVar3[1];
        if (puVar8 == (undefined4 *)puVar3[2]) {
          sub_main_00570458(puVar3,puVar8,auStack_50);
        }
        else {
          ((undefined4 * *)puVar3)[1] = puVar8 + 8;
          if (puVar8 != (undefined4 *)0x0) {
            *puVar8 = uStack_ac;
            puVar8[2] = uStack_48;
            puVar8[3] = uStack_44;
            puVar8[4] = uStack_40;
            puVar8[5] = uStack_3c;
            *puVar8 = uVar2;
            puVar8[6] = uStack_38;
            puVar8[7] = uStack_34;
          }
        }
        uVar10 = uVar10 + 1;
      }
      puVar11 = (undefined4 *)puVar3[1];
      puVar12 = (undefined4 *)*puVar3;
      puVar8 = puVar12;
      if (puVar12 != puVar11) {
        do {
          ihvc_ub_main_00284D44_0_c(puVar8);
          puVar8 = puVar8 + 8;
        } while (puVar8 != puVar11);
        puVar3[1] = puVar3[1] - ((int)puVar11 - (int)puVar12 & 0xffffffe0U);
      }
    }
  }
  else {
    sub_main_0010018C(&puStack_60,data_00285494,0xc,1);
    puVar8 = puStack_5c;
    puVar3 = puStack_60;
    puVar11 = puStack_60;
    if (puStack_60 != puStack_5c) {
      do {
        ihvc_ub_main_00284D44_0_c(puVar11);
        puVar11 = puVar11 + 8;
      } while (puVar11 != puVar8);
      puStack_5c = (undefined4 *)((int)puStack_5c - ((int)puVar8 - (int)puVar3 & 0xffffffe0U));
    }
    iVar4 = *(int *)(param_1 + 8);
    iVar7 = *(int *)(param_1 + 0xc);
    if ((uint)(*(int *)(iVar4 + 0x10) - iVar7) < 4) {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    else {
      uVar10 = 0;
      puVar5 = (uint *)(*(int *)(iVar4 + 0x18) + *(int *)(iVar4 + 0xc) + iVar7);
      uVar9 = *puVar5;
      bVar1 = *(byte *)((int)puVar5 + 3);
      *(int *)(param_1 + 0xc) = iVar7 + 4;
      while( true ) {
        if (((uVar9 & 0xffffff | (uint)bVar1 << 0x18) <= uVar10) || (*(char *)(param_1 + 4) != '\0')
           ) goto LAB_00284efc;
        uStack_78 = 0;
        uStack_74 = 0;
        auStack_80[0] = uVar2;
        sub_main_0052B8EC(param_1,&uStack_78);
        sub_main_0052B8EC(param_1,&uStack_70);
        sub_main_0052B8EC(param_1,&uStack_68);
        puVar3 = puStack_5c;
        if (*(char *)(param_1 + 4) != '\0') break;
        if (puStack_5c == puStack_58) {
          sub_main_00570458(&puStack_60,puStack_5c,auStack_80);
          puVar3 = puStack_5c;
        }
        else {
          puVar3 = puStack_5c + 8;
          if (puStack_5c != (undefined4 *)0x0) {
            *puStack_5c = uStack_ac;
            puStack_5c[2] = uStack_78;
            puStack_5c[3] = uStack_74;
            puStack_5c[4] = uStack_70;
            puStack_5c[5] = uStack_6c;
            *puStack_5c = uVar2;
            puStack_5c[6] = uStack_68;
            puStack_5c[7] = uStack_64;
          }
        }
        puStack_5c = puVar3;
        uVar10 = uVar10 + 1;
      }
      puVar8 = puStack_60;
      if (puStack_60 != puStack_5c) {
        do {
          ihvc_ub_main_00284D44_0_c(puVar8);
          puVar8 = puVar8 + 8;
        } while (puVar8 != puVar3);
        puStack_5c = (undefined4 *)((int)puStack_5c - ((int)puVar3 - (int)puStack_60 & 0xffffffe0U))
        ;
      }
    }
LAB_00284efc:
    __aeabi_vec_dtor(&puStack_60,data_00285498,0xc,1);
  }
LAB_00284f10:
  puVar5 = (uint *)sub_main_001722D0(param_2,uStack_54);
  iVar4 = data_0028549C;
  if (puVar5 != (uint *)0x0) {
    uVar9 = *puVar5;
    uVar10 = puVar5[1];
    if (uVar9 != uVar10) {
      if (uVar9 < uVar10) {
        iVar7 = (int)((ulonglong)((longlong)data_0028549C * (longlong)(int)(uVar10 - uVar9)) >> 0x20
                     );
        uVar13 = (iVar7 >> 1) - (iVar7 >> 0x1f) & 1;
      }
      else {
        uVar13 = 0;
      }
      iVar14 = uVar13 + 1;
      iVar7 = (int)((ulonglong)((longlong)data_0028549C * (longlong)(int)(uVar10 - uVar9)) >> 0x20);
      if (iVar14 < ((iVar7 >> 1) - (iVar7 >> 0x1f)) + 1) {
        iVar7 = (int)((ulonglong)((longlong)data_0028549C * (longlong)(int)(uVar10 - uVar9)) >> 0x20
                     );
        do {
          iVar14 = iVar14 + 2;
        } while (iVar14 < ((iVar7 >> 1) - (iVar7 >> 0x1f)) + 1);
      }
      iVar7 = (int)((ulonglong)((longlong)data_0028549C * (longlong)(int)(uVar10 - uVar9)) >> 0x20);
      puVar5[1] = puVar5[1] + ((iVar7 >> 1) - (iVar7 >> 0x1f)) * -0xc;
    }
    iVar7 = *(int *)(param_1 + 8);
    iVar14 = *(int *)(param_1 + 0xc);
    if ((uint)(*(int *)(iVar7 + 0x10) - iVar14) < 4) {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    else {
      uVar10 = 0;
      puVar6 = (uint *)(*(int *)(iVar7 + 0x18) + *(int *)(iVar7 + 0xc) + iVar14);
      uVar9 = *puVar6;
      bVar1 = *(byte *)((int)puVar6 + 3);
      *(int *)(param_1 + 0xc) = iVar14 + 4;
      while( true ) {
        if ((uVar9 & 0xffffff | (uint)bVar1 << 0x18) <= uVar10) {
          return;
        }
        if (*(char *)(param_1 + 4) != '\0') {
          return;
        }
        sub_main_001191FC(&uStack_a0[0]);
        sub_main_00228CFC(param_1,&uStack_a0[0]);
        if (*(char *)(param_1 + 4) != '\0') break;
        puVar3 = (undefined4 *)puVar5[1];
        if (puVar3 == (undefined4 *)puVar5[2]) {
          sub_main_00572BBC(puVar5);
        }
        else {
          puVar5[1] = (uint)(puVar3 + 3);
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = uStack_a0[0];
            puVar3[1] = uStack_9c;
            puVar3[2] = uStack_98;
          }
        }
        uVar10 = uVar10 + 1;
      }
      uVar10 = *puVar5;
      uVar13 = puVar5[1];
      uVar9 = uVar10;
      if (uVar10 != uVar13) {
        do {
          uVar9 = uVar9 + 0xc;
        } while (uVar9 != uVar13);
        iVar4 = (int)((ulonglong)((longlong)iVar4 * (longlong)(int)(uVar13 - uVar10)) >> 0x20);
        puVar5[1] = uVar13 + ((iVar4 >> 1) - (iVar4 >> 0x1f)) * -0xc;
      }
    }
    return;
  }
  sub_main_0010018C(&puStack_c0,data_002854A0,0xc,1);
  if (puStack_c0 != puStack_bc) {
    if (puStack_c0 < puStack_bc) {
      iVar7 = (int)((ulonglong)((longlong)iVar4 * (longlong)((int)puStack_bc - (int)puStack_c0)) >>
                   0x20);
      uVar9 = (iVar7 >> 1) - (iVar7 >> 0x1f) & 1;
    }
    else {
      uVar9 = 0;
    }
    iVar14 = uVar9 + 1;
    iVar7 = (int)((ulonglong)((longlong)iVar4 * (longlong)((int)puStack_bc - (int)puStack_c0)) >>
                 0x20);
    if (iVar14 < ((iVar7 >> 1) - (iVar7 >> 0x1f)) + 1) {
      iVar7 = (int)((ulonglong)((longlong)iVar4 * (longlong)((int)puStack_bc - (int)puStack_c0)) >>
                   0x20);
      do {
        iVar14 = iVar14 + 2;
      } while (iVar14 < ((iVar7 >> 1) - (iVar7 >> 0x1f)) + 1);
    }
    iVar7 = (int)((ulonglong)((longlong)iVar4 * (longlong)((int)puStack_bc - (int)puStack_c0)) >>
                 0x20);
    puStack_bc = puStack_bc + ((iVar7 >> 1) - (iVar7 >> 0x1f)) * -3;
  }
  iVar7 = *(int *)(param_1 + 8);
  iVar14 = *(int *)(param_1 + 0xc);
  if ((uint)(*(int *)(iVar7 + 0x10) - iVar14) < 4) {
    *(undefined1 *)(param_1 + 4) = 1;
  }
  else {
    uVar10 = 0;
    puVar5 = (uint *)(*(int *)(iVar7 + 0x18) + *(int *)(iVar7 + 0xc) + iVar14);
    uVar9 = *puVar5;
    bVar1 = *(byte *)((int)puVar5 + 3);
    *(int *)(param_1 + 0xc) = iVar14 + 4;
    while( true ) {
      if (((uVar9 & 0xffffff | (uint)bVar1 << 0x18) <= uVar10) || (*(char *)(param_1 + 4) != '\0'))
      goto LAB_00285284;
      sub_main_001191FC(&uStack_94);
      sub_main_00228CFC(param_1,&uStack_94);
      if (*(char *)(param_1 + 4) != '\0') break;
      if (puStack_bc == puStack_b8) {
        sub_main_00572BBC(&puStack_c0);
        puVar3 = puStack_bc;
      }
      else {
        puVar3 = puStack_bc + 3;
        if (puStack_bc != (undefined4 *)0x0) {
          *puStack_bc = uStack_94;
          puStack_bc[1] = uStack_90;
          puStack_bc[2] = uStack_8c;
        }
      }
      puStack_bc = puVar3;
      uVar10 = uVar10 + 1;
    }
    puVar3 = puStack_c0;
    if (puStack_c0 != puStack_bc) {
      do {
        puVar3 = puVar3 + 3;
      } while (puVar3 != puStack_bc);
      iVar4 = (int)((ulonglong)((longlong)iVar4 * (longlong)((int)puStack_bc - (int)puStack_c0)) >>
                   0x20);
      puStack_bc = puStack_bc + ((iVar4 >> 1) - (iVar4 >> 0x1f)) * -3;
    }
  }
LAB_00285284:
  __aeabi_vec_dtor(&puStack_c0,data_002854A4,0xc,1);
  return;
}

