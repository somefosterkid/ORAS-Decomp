//! 0x0024EE78 sub_main_0024EE78
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001464C4(...);
extern "C" void sub_main_00147120(...);
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" void sub_main_001788F4(...);
extern "C" int sub_main_001797E4(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" undefined4 * sub_main_0018E458(...);
extern "C" int sub_main_00204134(...);
extern "C" undefined4 * sub_main_0020422C(...);
extern "C" int sub_main_00204290(...);
extern "C" int sub_main_00205DE8(...);
extern "C" void sub_main_00238F30(...);
extern "C" void sub_main_0024E9E8(...);
extern "C" void sub_main_0024EA90(...);
extern "C" undefined4 sub_main_0025776C(...);
extern "C" uint sub_main_002667BC(...);
extern "C" undefined4 sub_main_00271944(...);
extern "C" undefined4 sub_main_0028E078(...);
extern "C" void sub_main_0028E330(...);
extern "C" undefined1 sub_main_0028E648(...);
extern "C" int sub_main_002A1704(...);
extern "C" int sub_main_002AB204(...);
extern "C" int sub_main_004ACA78(...);
extern "C" int sub_main_004B14CC(...);
extern "C" int sub_main_004B1534(...);
extern "C" undefined4 * sub_main_0053B058(...);
extern "C" int sub_main_0053B0D0(...);
extern undefined4 data_0024F4D0;
extern int data_0024F4D4;
extern undefined4 data_0024F4D8;
extern int data_0024F4DC;
extern int data_0024F4E0;
extern int data_0024F4E4;
extern int data_0024F4E8;
extern "C" undefined4 sub_main_0024EE78(u8 *param_1,u8 *param_2,undefined4 *param_3,char *param_4,uint *param_5, uint *param_6,u8 *param_7)
{
  undefined4 uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint *puVar9;
  int iVar10;
  undefined1 *puStack_158;
  uint *puStack_154;
  undefined1 *puStack_150;
  undefined1 *puStack_14c;
  undefined4 *puStack_148;
  char *pcStack_144;
  uint auStack_140 [3];
  undefined4 uStack_134;
  undefined1 auStack_130 [4];
  undefined4 auStack_12c [3];
  undefined1 auStack_120 [4];
  undefined1 auStack_11c [4];
  undefined1 auStack_118 [40];
  undefined1 auStack_f0 [44];
  undefined4 uStack_c4;
  undefined1 auStack_a8 [16];
  int iStack_98;
  uint uStack_60;
  uint uStack_5c;
  undefined4 *puStack_58;
  undefined1 *puStack_54;
  uint uStack_50;
  uint auStack_4c [3];
  undefined4 uStack_40;
  undefined4 auStack_3c [3];
  undefined1 auStack_30 [12];
  
  { u8 *sb0 = param_1 + 0x58; uVar8 = data_0024F4D0;
  uVar3 = *(uint *)(sb0 + 0x0);
  if ((uVar3 & 0x3fffff) == 0) {
    sub_main_001788F4(data_0024F4D4,0xd8,data_0024F4D0,0);
    uVar3 = 0;
  }
  iVar6 = data_0024F4DC;
  uVar1 = data_0024F4D8;
  iVar10 = 0;
  if (*param_5 != uVar3) {
    uVar8 = sub_main_00171F48();
    iVar4 = sub_main_001712AC(data_0024F4E0,3,uVar8);
    iVar6 = 0;
    if (iVar4 != 0) {
      iVar6 = *(int *)(iVar4 + 0xc);
    }
    if (iVar4 != 0 && iVar6 != 0) {
      iVar10 = *(int *)(iVar6 + 0xc);
    }
    sub_main_001736A0(auStack_12c,iVar10 + 0x58);
    iVar6 = data_0024F4DC;
    uVar3 = *(uint *)(param_2 + 0x70);
    iVar10 = sub_main_00171F48();
    if (iVar10 == 0) {
      puVar9 = (uint *)(iVar6 + 0xc);
    }
    else {
      puVar9 = (uint *)(*(int *)(iVar6 + 8) + iVar10 * 4);
    }
    auStack_140[0] = *puVar9;
    if (uVar3 == auStack_140[0]) {
      iVar10 = sub_main_002AB204();
      iVar4 = sub_main_004B1534();
      iVar6 = data_0024F4DC;
      if ((iVar4 != 0) ||
         ((uVar2 = *(ushort *)(iVar10 + 0x98) & 0xff, uVar2 != 1 && (uVar2 != 2 && uVar2 != 3)))) {
        iVar10 = sub_main_00171F48();
        if (iVar10 == 0) {
          puVar7 = (undefined4 *)(iVar6 + 0xc);
        }
        else {
          puVar7 = (undefined4 *)(*(int *)(iVar6 + 8) + iVar10 * 4);
        }
        *param_3 = *puVar7;
        *param_4 = *(char *)(param_1 + 0x2c) + '\x01';
        auStack_12c[0] = uVar1;
        sub_main_0017363C(auStack_12c);
        return 0;
      }
    }
    sub_main_00205DE8(param_2,0x3e00);
    auStack_140[1] = 0;
    sub_main_00205DE8(param_2,0x800);
    sub_main_002A1704(param_2 + 0x68,auStack_140 + 1);
    sub_main_001464C4(param_2,0x400);
    sub_main_001464C4(param_2,0x80);
    sub_main_001464C4(param_2,0x100);
    iVar6 = data_0024F4E8;
    iVar4 = sub_main_00171F48();
    iVar10 = data_0024F4E8;
    if (iVar4 == 0) {
      iVar6 = iVar6 + 0x10;
    }
    else {
      iVar6 = *(int *)(iVar6 + 8) + iVar4 * 0xd8;
    }
    iVar6 = *(int *)(iVar6 + 0x74);
    iVar4 = sub_main_00171F48();
    if (iVar4 == 0) {
      iVar10 = iVar10 + 0x10;
    }
    else {
      iVar10 = *(int *)(iVar10 + 8) + iVar4 * 0xd8;
    }
    { u8 *sb0 = param_2 + 0x58; sub_main_00147120(auStack_140 + 2,iVar6 + *(int *)(iVar10 + 0x6c));
    *(uint *)(sb0 + 0x0) = auStack_140[2];
    *(undefined4 *)(sb0 + 0x4) = uStack_134; }
    sub_main_00205DE8(param_2,0x20);
    auStack_140[0] = *param_5;
    sub_main_0024EA90(auStack_140,auStack_118,auStack_130);
    iVar6 = data_0024F4DC;
    iVar10 = sub_main_00171F48();
    if (iVar10 == 0) {
      puVar9 = (uint *)(iVar6 + 0xc);
    }
    else {
      puVar9 = (uint *)(*(int *)(iVar6 + 8) + iVar10 * 4);
    }
    puStack_158 = auStack_120;
    auStack_140[0] = *puVar9;
    puStack_150 = auStack_118;
    puStack_14c = auStack_11c;
    auStack_120[0] = *(undefined1 *)(param_7 + 4);
    puStack_154 = auStack_140;
    puStack_148 = param_3;
    pcStack_144 = param_4;
    sub_main_00271944(param_1,param_2,param_5,param_6);
    auStack_12c[0] = uVar1;
    sub_main_0017363C(auStack_12c);
    return 0;
  }
  iVar4 = sub_main_00171F48();
  if (iVar4 == 0) {
    puStack_58 = (undefined4 *)(iVar6 + 0xc);
  }
  else {
    puStack_58 = (undefined4 *)(*(int *)(iVar6 + 8) + iVar4 * 4);
  }
  puStack_58 = (undefined4 *)*puStack_58;
  puStack_54 = (undefined1 *)*param_6;
  sub_main_0024E9E8(&uStack_40,param_1,&puStack_54,&puStack_58);
  *param_3 = uStack_40;
  *param_4 = *(char *)(param_1 + 0x2c) + '\x01';
  uVar5 = sub_main_00171F48();
  iVar4 = sub_main_001712AC(data_0024F4E0,3,uVar5);
  iVar6 = 0;
  if (iVar4 != 0) {
    iVar6 = *(int *)(iVar4 + 0xc);
  }
  if (iVar4 != 0 && iVar6 != 0) {
    iVar10 = *(int *)(iVar6 + 0xc);
  }
  sub_main_001736A0(auStack_3c,iVar10 + 0x58);
  sub_main_0053B058(auStack_a8);
  sub_main_0028E330(param_1 + 0xa0);
  puStack_58 = (undefined4 *)*param_6;
  sub_main_0028E078(param_1 + 0xa0,&puStack_58);
  while (iVar6 = data_0024F4DC, iStack_98 != 0) {
    iVar6 = sub_main_004ACA78(auStack_a8);
    iVar10 = sub_main_004B1534();
    if ((iVar10 == 0) &&
       (uVar2 = *(ushort *)(iVar6 + 0x98) & 0xff, (uVar2 == 1 || uVar2 == 2) || uVar2 == 3)) {
      iVar6 = sub_main_004ACA78(auStack_a8);
      uVar3 = *(uint *)(iVar6 + 0x58);
      if ((uVar3 & 0x3fffff) == 0) {
        sub_main_001788F4(data_0024F4D4,0xd8,uVar8,0);
        uVar3 = 0;
      }
      if (uVar3 != *param_6) {
        sub_main_004ACA78(auStack_a8);
        iVar6 = sub_main_004B14CC();
        if (iVar6 != 1) {
          uStack_5c = 0;
          sub_main_0020422C(&puStack_158,&uStack_5c,1);
          sub_main_00205DE8(&puStack_158,0x20);
          sub_main_001464C4(&puStack_158,4);
          iVar6 = sub_main_004ACA78(auStack_a8);
          uVar3 = *(uint *)(iVar6 + 0x58);
          if ((*(uint *)(iVar6 + 0x58) & 0x3fffff) == 0) {
            sub_main_001788F4(data_0024F4D4,0xd8,uVar8,0);
            uStack_5c = 0;
            uVar3 = uStack_5c;
          }
          uStack_5c = uVar3;
          if (uStack_5c == 0) {
            sub_main_00205DE8(&puStack_158,0x800);
          }
          else {
            sub_main_001464C4();
          }
          sub_main_002A1704(auStack_f0,&uStack_5c);
          sub_main_0018E458(auStack_30,data_0024F4E4);
          uVar5 = sub_main_0025776C();
          uVar3 = *(uint *)(param_1 + 0x58);
          if ((*(uint *)(sb0 + 0x0) & 0x3fffff) == 0) {
            sub_main_001788F4(data_0024F4D4,0xd8,uVar8,0);
            uStack_60 = 0;
            uVar3 = uStack_60;
          }
          uStack_60 = uVar3;
          iVar6 = sub_main_00204134(&puStack_158,&uStack_60,uVar5);
          sub_main_0018627C(auStack_30);
          if (iVar6 == 1) {
            uStack_50 = *param_6;
            sub_main_001797E4(uStack_c4,&uStack_50,4);
            sub_main_002667BC(&puStack_158);
          }
          iVar6 = sub_main_004ACA78(auStack_a8);
          uVar3 = *(uint *)(iVar6 + 0x58);
          if ((uVar3 & 0x3fffff) == 0) {
            sub_main_001788F4(data_0024F4D4,0xd8,uVar8,0);
            uVar3 = 0;
          }
          uStack_5c = *param_6;
          uStack_50 = uStack_5c;
          auStack_4c[0] = uVar3;
          uVar5 = sub_main_0028E078(param_1 + 0xa0,&uStack_50);
          sub_main_0028E648(uVar5,auStack_4c,0xf0);
          sub_main_00204290(&puStack_158);
        }
      }
    }
    sub_main_00238F30(auStack_a8,0);
  } }
  puStack_58 = (undefined4 *)*param_6;
  iVar10 = sub_main_00171F48();
  if (iVar10 == 0) {
    puVar7 = (undefined4 *)(iVar6 + 0xc);
  }
  else {
    puVar7 = (undefined4 *)(*(int *)(iVar6 + 8) + iVar10 * 4);
  }
  puStack_150 = (undefined1 *)*puVar7;
  puStack_148 = puStack_58;
  puStack_54 = puStack_150;
  uVar8 = sub_main_0028E078(param_1 + 0xa0,&puStack_148);
  sub_main_0028E648(uVar8,&puStack_150,1);
  sub_main_0053B0D0(auStack_a8);
  auStack_3c[0] = uVar1;
  sub_main_0017363C(auStack_3c);
  return 1;
}

