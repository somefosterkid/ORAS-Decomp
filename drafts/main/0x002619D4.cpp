//! 0x002619D4 sub_main_002619D4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern "C" void sub_main_00178848(...);
extern "C" int sub_main_0017F378(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" undefined4 sub_main_0018A734(...);
extern "C" int sub_main_0018BF44(...);
extern "C" int sub_main_0018CCFC(...);
extern "C" int sub_main_00205560(...);
extern "C" undefined4 * sub_main_00205618(...);
extern "C" int sub_main_00214CB4(...);
extern "C" int sub_main_00217A94(...);
extern "C" void sub_main_00261FD8(...);
extern "C" undefined4 sub_main_002AF340(...);
extern "C" int sub_main_004AAAA8(...);
extern "C" undefined4 * sub_main_004AAC40(...);
extern "C" undefined4 * sub_main_004AAD00(...);
extern "C" void sub_main_0056EF04(...);
extern u8 data_005D50E0[];
extern undefined4 data_006124E0;
extern int data_005DAC84;
template <class P> static inline int ihvc_ub_main_002619D4_0x2c_c(P p) { return (**(code **)(*p + 0x2c))(p); }
extern "C" void sub_main_002619D4(u8 *param_1,undefined4 param_2)
{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  short sVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uStack_220;
  int iStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined1 auStack_1d8 [4];
  int iStack_1d4;
  undefined1 uStack_173;
  undefined4 uStack_170;
  undefined1 auStack_16c [148];
  undefined4 uStack_d8;
  undefined1 auStack_d4 [148];
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  
  iVar7 = sub_main_00217A94(param_1 + 0x34);
  iVar3 = ((int)&data_006124E0);
  if (iVar7 != 0) {
    uVar10 = *(uint *)(((int)&data_006124E0) + 0x134);
    sub_main_00178848(&uStack_220);
    if ((int)uVar10 < 0) {
      iStack_21c = iStack_21c - (((int)-uVar10 >> 0x1f) + (uint)(uStack_220 < -uVar10));
    }
    else {
      iStack_21c = iStack_21c + ((int)uVar10 >> 0x1f) + (uint)CARRY4(uStack_220,uVar10);
    }
    *(uint *)(iVar7 + 0x70) = uStack_220 + uVar10;
    *(int *)(iVar7 + 0x74) = iStack_21c;
    return;
  }
  sub_main_00205560(auStack_1d8,param_2);
  iVar7 = sub_main_0018BF44();
  if (iVar7 == 0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = *(int **)(iVar7 + 0xa0);
  }
  uVar4 = data_006124E0;
  iVar7 = ihvc_ub_main_002619D4_0x2c_c(piVar8);
  uVar9 = ((undefined4)0x15F90);
  if ((*(char *)(iVar7 + 8) == '\0') ||
     (iVar7 = sub_main_004AAAA8(auStack_1d8,*(int *)(iVar3 + 0x164) + 0x84,0), iVar7 == 0))
  goto LAB_00261b08;
  bVar1 = false;
  sub_main_004AAC40(auStack_30,auStack_1d8);
  iVar7 = sub_main_0017F378(uStack_2c,&data_005DAC84);
  if ((iVar7 == 0) &&
     (sVar6 = sub_main_004AAAA8(auStack_1d8,*(int *)(iVar3 + 0x164) + 0x94,0), sVar6 != 0)) {
    sub_main_004AAD00(auStack_40,auStack_1d8);
    bVar1 = true;
    iVar7 = sub_main_0017F378(uStack_3c,&data_005DAC84);
    if ((iVar7 != 0) ||
       (sVar6 = sub_main_004AAAA8(auStack_1d8,*(int *)(iVar3 + 0x164) + 0x7c,0), sVar6 == 0))
    goto LAB_002619a4;
    bVar2 = false;
  }
  else {
LAB_002619a4:
    bVar2 = true;
  }
  if (bVar1) {
    sub_main_0018627C(auStack_40);
  }
  sub_main_0018627C(auStack_30);
  if (bVar2) {
    uStack_220 = 0xc;
    uVar9 = sub_main_002AF340(&uStack_d8,auStack_1d8,*(undefined4 *)(iVar3 + 0x134),uVar9);
    sub_main_0056EF04(param_1 + 0x54,uVar9);
    uStack_d8 = uVar4;
    sub_main_00205618(auStack_d4);
    sub_main_00205618(auStack_1d8);
    return;
  }
  sub_main_004AAC40(auStack_40,auStack_1d8);
  uVar5 = uStack_3c;
  sub_main_0018CCFC(auStack_1d8);
  piVar8 = (int *)0x0;
  uStack_173 = 0;
  sub_main_0018A734(iStack_1d4,uVar5);
  sub_main_0018627C(auStack_40);
  uVar10 = sub_main_004AAAA8(auStack_1d8,*(int *)(iVar3 + 0x164) + 0x94,0);
  sub_main_0018CCFC(auStack_1d8);
  uVar5 = ((undefined4)data_005D50E0);
  *(ushort *)(iStack_1d4 + 6) = (ushort)((uVar10 & 0xff) << 8) | (ushort)(uVar10 >> 8) & 0xff;
  uStack_173 = 0;
  uStack_1f8 = uVar5;
  uStack_1f0 = 0;
  uStack_1f4 = 0x200;
  sub_main_004AAC40(auStack_40,auStack_1d8);
  sub_main_0018A734(&uStack_1f8,uStack_3c);
  sub_main_0018627C(auStack_40);
  uVar10 = sub_main_004AAAA8(auStack_1d8,*(int *)(iVar3 + 0x164) + 0x94,0);
  uStack_1f4 = ((u32)((ushort)((uVar10 & 0xff) << 8) | (ushort)(uVar10 >> 8) & 0xff) << 16 | (u32)(u16)((undefined2)uStack_1f4));
  uStack_218 = uVar5;
  uStack_210 = 0;
  uStack_214 = 0x200;
  sub_main_004AAD00(auStack_40,auStack_1d8);
  sub_main_0018A734(&uStack_218,uStack_3c);
  sub_main_0018627C(auStack_40);
  uVar10 = sub_main_004AAAA8(auStack_1d8,*(int *)(iVar3 + 0x164) + 0x7c,0);
  uStack_214 = ((u32)((ushort)((uVar10 & 0xff) << 8) | (ushort)(uVar10 >> 8) & 0xff) << 16 | (u32)(u16)((undefined2)uStack_214));
  iVar7 = sub_main_0018BF44();
  if (iVar7 != 0) {
    piVar8 = *(int **)(iVar7 + 0xa0);
  }
  iVar7 = ihvc_ub_main_002619D4_0x2c_c(piVar8);
  sub_main_00214CB4(*(int *)(iVar7 + 4) + 0x10,&uStack_1f8,&uStack_218,1);
  sub_main_00261FD8(param_1,&uStack_218);
LAB_00261b08:
  uStack_220 = 0xc;
  uVar9 = sub_main_002AF340(&uStack_170,auStack_1d8,*(undefined4 *)(iVar3 + 0x134),uVar9);
  sub_main_0056EF04(param_1 + 0x38,uVar9);
  uStack_170 = uVar4;
  sub_main_00205618(auStack_16c);
  sub_main_00205618(auStack_1d8);
  return;
}

