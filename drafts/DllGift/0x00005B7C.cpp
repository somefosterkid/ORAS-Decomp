//@flags: fpregO2
//! DllGift:0x00005B7C sub_DllGift_00005B7C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllGift_0000A400[];
extern "C" int sub_DllGift_000002B8(...);
extern "C" int sub_DllGift_000002C8(...);
extern "C" int sub_DllGift_00000438(...);
extern "C" int sub_DllGift_00000540(...);
extern "C" uint sub_DllGift_00000548(...);
extern "C" int sub_DllGift_00000550(...);
extern "C" uint sub_DllGift_00000558(...);
extern "C" int sub_DllGift_00000560(...);
extern "C" int sub_DllGift_00000568(...);
extern "C" undefined1 sub_DllGift_00000570(...);
template <class P> static inline int ihvc_DllGift_00005B7C_8_c(P p) { return (**(code **)(*p + 8))(p); }
template <class P> static inline int ihvc_DllGift_00005B7C_0xc_c(P p) { return (**(code **)(*p + 0xc))(p); }
static inline char ihget_DllGift_00005B7C_0_c(u8 * p) { return *(char *)(p + 0x11); }
static inline undefined4 ihget_DllGift_00005B7C_1_c(u8 * p) { return *(undefined4 *)(p + 0x438); }
static inline char ihget_DllGift_00005B7C_2_c(u8 * p) { return *(char *)(p + 0x10); }
static inline short ihget_DllGift_00005B7C_3_c(int p) { return *(short *)(p + 0x19c0); }
static inline byte ihget_DllGift_00005B7C_4_c(int p) { return *(byte *)(p + 0x19c2); }
static inline int ihget_DllGift_00005B7C_5_c(u8 * p) { return *(int *)(p + 0x38); }
static inline int ihget_DllGift_00005B7C_6_c(u8 * p) { return *(int *)(p + 0x438); }
static inline int ihget_DllGift_00005B7C_7_c(u8 * p) { return *(int *)(p + 0x43c); }
static inline char ihget_DllGift_00005B7C_8_c(int p) { return *(char *)(p + 0x259); }
static inline int ihget_DllGift_00005B7C_9_c(u8 * p) { return *(int *)(p + 0xc); }
extern "C" undefined4 sub_DllGift_00005B7C(u8 *param_1,int param_2,s32 param_3,undefined4 param_4)
{
  ushort uVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  
  if (ihget_DllGift_00005B7C_0_c(param_1) != '\0') {
    return 0;
  }
  *(undefined1 *)(param_1 + 0x11) = 1;
  piVar14 = (int *)(param_1 + 0x438);
  sub_DllGift_000002B8(ihget_DllGift_00005B7C_1_c(param_1),0x310,param_3,param_4,param_4);
  iVar15 = 0;
  if (param_3 < 0x310) {
    return 0;
  }
  uVar9 = (uint)((ulonglong)param_3 * (ulonglong)((int)0x5397829D) >> 0x28);
  if (param_3 == 0x310 || uVar9 == 1) {
    sub_DllGift_00000540(ihget_DllGift_00005B7C_1_c(param_1),param_2,0x310);
  }
  else {
    if (ihget_DllGift_00005B7C_2_c(param_1) == '\x02' || ihget_DllGift_00005B7C_2_c(param_1) == '\x04') {
      *(undefined1 *)(param_1 + 0x11) = 1;
      *(undefined4 *)(param_1 + 0x43c) = 0;
      return 0;
    }
    iVar15 = 1;
    iVar13 = 0;
    sub_DllGift_000002B8(param_1 + 0x38,0x400);
    iVar5 = 1;
    if (*(int *)(data_DllGift_0000A400 + 0x380) != 0x1a) {
      if (*(int *)(data_DllGift_0000A400 + 900) == 0x1a) {
        iVar5 = 2;
      }
      else if (*(int *)(data_DllGift_0000A400 + 0x388) == 0x1a) {
        iVar5 = 3;
      }
      else if (*(int *)(data_DllGift_0000A400 + 0x38c) == 0x1a) {
        iVar5 = 4;
      }
    }
    uVar11 = 0;
    if (uVar9 == 0) {
LAB_00005dd4:
      if (ihget_DllGift_00005B7C_2_c(param_1) == '\x01') {
        *(undefined1 *)(param_1 + 0x11) = 0;
        *(undefined4 *)(param_1 + 0x43c) = 0;
        return 1;
      }
      *(undefined1 *)(param_1 + 0x11) = 1;
      *(undefined4 *)(param_1 + 0x43c) = 0;
      return 0;
    }
    do {
      puVar12 = (uint *)(param_2 + uVar11 * 0x310);
      if ((((*puVar12 & 1 << (iVar5 - 1U & 0xff)) != 0) || (*puVar12 == 0)) &&
         (uVar6 = sub_DllGift_00000548(),
         *(byte *)((int)puVar12 + 0x1ff) == uVar6 || *(byte *)((int)puVar12 + 0x1ff) == 0)) {
        iVar7 = sub_DllGift_000002C8();
        iVar7 = ihvc_DllGift_00005B7C_0xc_c((int *)(**(int **)(iVar7 + 0x1c) + 0x1a420));
        bVar2 = false;
        iVar8 = 0;
        do {
          iVar10 = iVar7 + iVar8 * 4;
          if ((ihget_DllGift_00005B7C_3_c(iVar10) == (short)puVar12[0x82]) &&
             ((uint)ihget_DllGift_00005B7C_4_c(iVar10) == (int)*(char *)((int)puVar12 + 0x201))) {
            bVar2 = true;
            break;
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < 0x32);
        if ((short)puVar12[0x82] == 0 || !bVar2) {
          iVar7 = iVar13 * 4;
          iVar13 = iVar13 + 1;
          *(uint *)(param_1 + iVar7 + 0x38) = uVar11;
        }
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < uVar9);
    if (iVar13 == 1) {
      iVar5 = ihget_DllGift_00005B7C_5_c(param_1);
    }
    else {
      if (iVar13 < 2) goto LAB_00005dd4;
      iVar5 = sub_DllGift_00000438(iVar13);
      iVar5 = *(int *)(param_1 + iVar5 * 4 + 0x38);
    }
    sub_DllGift_00000550(ihget_DllGift_00005B7C_1_c(param_1),param_2 + iVar5 * 0x310,0x310);
  }
  *(undefined4 *)(param_1 + 0x43c) = 0;
  uVar3 = ((undefined4)0xFFFF);
  uVar1 = *(ushort *)(ihget_DllGift_00005B7C_6_c(param_1) + 0x202);
  *(undefined2 *)(ihget_DllGift_00005B7C_6_c(param_1) + 0x202) = 0;
  uVar9 = sub_DllGift_00000558(*piVar14,0x310,uVar3);
  if (uVar1 != uVar9) {
    *(undefined4 *)(param_1 + 0x43c) = 0x1d;
    return 0;
  }
  iVar5 = 1;
  if (*(int *)(data_DllGift_0000A400 + 0x390) != 0x1a) {
    if (*(int *)(data_DllGift_0000A400 + 0x394) == 0x1a) {
      iVar5 = 2;
    }
    else if (*(int *)(data_DllGift_0000A400 + 0x398) == 0x1a) {
      iVar5 = 3;
    }
    else if (*(int *)(data_DllGift_0000A400 + 0x39c) == 0x1a) {
      iVar5 = 4;
    }
  }
  uVar11 = **(uint **)(param_1 + 0x438);
  uVar9 = sub_DllGift_00000548();
  if (((*(int *)*piVar14 == 0) || ((uVar11 & 1 << (iVar5 - 1U & 0xff)) != 0)) &&
     (uVar11 = (uint)*(byte *)(*piVar14 + 0x1ff), uVar11 == uVar9 || uVar11 == 0)) {
    uVar9 = 0;
    iVar5 = sub_DllGift_000002C8();
    iVar5 = ihvc_DllGift_00005B7C_0xc_c((int *)(**(int **)(iVar5 + 0x1c) + 0x1a420));
    uVar11 = 0;
    uVar6 = (uint)*(ushort *)(*piVar14 + 0x208);
    do {
      if (uVar6 < uVar11 * 0x20 + 0x20) {
        bVar2 = false;
        uVar9 = uVar11;
        if (0x3f < uVar11) goto LAB_00005f18;
        break;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < 0x40);
    bVar2 = false;
    if ((*(uint *)(iVar5 + uVar9 * 4) & 1 << (uVar6 & 0x1f)) == 0) {
      bVar2 = true;
    }
LAB_00005f18:
    if ((((iVar15 == 0) && (uVar6 != 0)) ||
        ((*(byte *)(ihget_DllGift_00005B7C_6_c(param_1) + 0x25a) & 1) != 0)) && (!bVar2)) {
      *(undefined4 *)(param_1 + 0x43c) = 0x1f;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x43c) = 0x1e;
  }
  if ((*(char *)(ihget_DllGift_00005B7C_6_c(param_1) + 0x259) == '\x01') &&
     (*(int *)(ihget_DllGift_00005B7C_6_c(param_1) + 0x270) == 0x2d6)) {
    iVar15 = sub_DllGift_000002C8();
    iVar15 = sub_DllGift_00000560(**(int **)(iVar15 + 0x1c) + 0x27ed8);
    if (iVar15 != 0) {
      *(undefined4 *)(param_1 + 0x43c) = 0x1f;
      goto LAB_00005f90;
    }
  }
  if (ihget_DllGift_00005B7C_7_c(param_1) == 0) {
    *(undefined1 *)(ihget_DllGift_00005B7C_6_c(param_1) + 0x25b) =
         *(undefined1 *)(ihget_DllGift_00005B7C_6_c(param_1) + 0x1fe);
    iVar15 = *piVar14;
    if (ihget_DllGift_00005B7C_8_c(iVar15) == '\0') {
      piVar14 = (int *)sub_DllGift_00000568
                                 (iVar15 + 0x270,*(undefined4 *)(ihget_DllGift_00005B7C_9_c(param_1) + 4),1);
      uVar4 = sub_DllGift_00000570();
      *(undefined1 *)(iVar15 + 0x2a9) = uVar4;
      if (piVar14 != (int *)0x0) {
        ihvc_DllGift_00005B7C_8_c(piVar14);
      }
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
    return 0;
  }
LAB_00005f90:
  if ((ihget_DllGift_00005B7C_2_c(param_1) == '\x01') &&
     ((*(byte *)(ihget_DllGift_00005B7C_6_c(param_1) + 0x25a) & 1) == 0)) {
    *(undefined1 *)(param_1 + 0x11) = 0;
    *(undefined4 *)(param_1 + 0x43c) = 0;
    return 1;
  }
  return 0;
}

