//! 0x002A3310 sub_main_002A3310
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int sub_main_00160984(...);
extern "C" int sub_main_00171F48(...);
extern "C" int sub_main_001797E4(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" undefined4 * sub_main_0018E458(...);
extern "C" undefined4 sub_main_002438D0(...);
extern "C" undefined4 sub_main_00244264(...);
extern "C" undefined4 sub_main_00244864(...);
extern "C" undefined2 sub_main_0025776C(...);
extern "C" void sub_main_00271D68(...);
extern "C" undefined4 sub_main_002B28D0(...);
extern "C" int sub_main_004ACC60(...);
extern "C" int sub_main_004ACCE8(...);
extern undefined4 data_002A3568;
extern int data_002A356C;
extern int data_002A3570;
extern int data_005D52F4;
extern int data_006699FC;
extern int data_00599624;
extern "C" undefined4 sub_main_002A3310(u8 *param_1,uint *param_2,uint *param_3,int param_4)
{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint auStack_90 [3];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  
  uVar6 = 1;
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_3c = 1;
  uStack_48 = data_002A3568;
  if ((*(int *)(param_1 + 0x20) != 0) &&
     (iVar1 = sub_main_004ACCE8(param_1), iVar4 = data_002A356C, iVar1 != 1)) {
       undefined2 auStack_78 [8];
       undefined1 auStack_80 [8];
       undefined1 auStack_84 [4];
    uVar8 = *param_2;
    uVar7 = *param_3;
    auStack_84[0] = (undefined1)param_4;
    iVar1 = sub_main_00171F48();
    if (iVar1 == 0) {
      puVar2 = (uint *)(iVar4 + 0xc);
    }
    else {
      puVar2 = (uint *)(*(int *)(iVar4 + 8) + iVar1 * 4);
    }
    uVar9 = *puVar2;
    sub_main_0018E458(auStack_80,data_002A3570);
    auStack_78[0] = sub_main_0025776C();
    sub_main_0018627C(auStack_80);
    uVar3 = sub_main_00244864(param_1,auStack_78);
    auStack_90[0] = uVar8;
    sub_main_001797E4(uVar3,auStack_90,4);
    auStack_90[0] = uVar7;
    sub_main_001797E4(uVar3,auStack_90,4);
    sub_main_00160984(uVar3,auStack_84);
    auStack_90[0] = uVar9;
    sub_main_001797E4(uVar3,auStack_90,4);
    sub_main_002438D0(param_1,0,uVar3);
LAB_002a3364:
    _ZN22Unk_main_Base_002A146CD1Ev(&uStack_48);
    return uVar6;
  }
  iVar4 = sub_main_004ACCE8(param_1);
  if ((iVar4 != 0) && (iVar1 = sub_main_004ACC60(param_1), iVar4 = data_002A356C, iVar1 == 0)) {
    iVar1 = sub_main_00171F48();
    if (iVar1 == 0) {
      puVar2 = (uint *)(iVar4 + 0xc);
    }
    else {
      puVar2 = (uint *)(*(int *)(iVar4 + 8) + iVar1 * 4);
    }
    if (*param_3 != *puVar2) {
      if (param_4 != 0) {
        auStack_90[0] = *param_3;
        sub_main_002B28D0(param_1 + 0x34,auStack_90);
      }
      iVar5 = *(int *)(param_1 + 0x48);
      uVar7 = *param_3;
      iVar4 = iVar5;
      iVar1 = *(int *)(iVar5 + 4);
      while (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0x10) < uVar7) {
          iVar1 = *(int *)(iVar1 + 0xc);
        }
        else {
          iVar4 = iVar1;
          iVar1 = *(int *)(iVar1 + 8);
        }
      }
      if ((iVar4 != iVar5) && (*(uint *)(iVar4 + 0x10) <= uVar7)) {
        iVar5 = iVar4;
      }
      if (iVar5 == *(int *)(param_1 + 0x48)) {
        uint auStack_38 [6];
        uint auStack_50 [2];
        undefined1 auStack_68 [24];
        auStack_38[0] = *param_2;
        auStack_90[0] = 1;
        auStack_90[1] = 1;
        auStack_50[0] = uVar7;
        sub_main_00271D68(auStack_90 + 2,auStack_38,param_1,auStack_50);
        uVar6 = sub_main_00244264(param_1,auStack_90 + 2);
        auStack_90[2] = data_005D52F4;
        iVar4 = _ZN22Unk_main_Base_002A146CD1Ev(auStack_68);
        *(undefined4 *)(iVar4 + -0x20) = data_006699FC;
        iVar4 = _ZN22Unk_main_Base_002A146CD1Ev(iVar4 + -0x10);
        *(undefined4 *)(iVar4 + -0x10) = data_00599624;
      }
      goto LAB_002a3364;
    }
  }
  _ZN22Unk_main_Base_002A146CD1Ev(&uStack_48);
  return 0;
}

