//! 0x00246FAC sub_main_00246FAC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int sub_main_001712AC(int param_1,uint param_2,uint param_3);
extern "C" int sub_main_00171F48(void);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(undefined4 *param_1,int param_2);
extern "C" void sub_main_001788F4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);
extern "C" undefined4 * sub_main_00206148(...);
extern "C" undefined4 sub_main_00244264(...);
extern "C" void sub_main_0024479C(...);
extern "C" undefined4 sub_main_0024CFD0(...);
extern "C" int sub_main_002A1704(...);
extern "C" int sub_main_002A47D8(int param_1,undefined4 *param_2,int param_3);
extern "C" int sub_main_002A8FB4(void);
extern "C" int sub_main_004ACBD8(...);
extern int data_0066AB78;
extern int data_002472A4;
extern undefined4 data_00599324;
extern int data_006699FC;
extern int data_005DAC48;
extern int data_005D6A7C;
extern int data_005DAD0C;
extern int data_002472BC;
extern int data_005D6A34;
extern int data_002472C4;
extern int data_002472C8;
extern undefined4 data_005D4FDC;
extern int data_005D73F0;
extern int data_002472D4;
extern undefined4 data_002472D8[];
extern int data_002472DC;
extern int data_002472E0;
extern "C" undefined4 sub_main_00246FAC(u8 *param_1,undefined4 param_2)
{
  u8 *param_1_c = param_1;
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uStack_64;
  undefined4 auStack_60 [4];
  undefined1 auStack_50 [8];
  undefined4 uStack_48;
  undefined1 uStack_44;
  undefined4 auStack_40 [3];
  uint auStack_34 [2];
  undefined4 auStack_2c [4];
  undefined4 uStack_1c;
  
  iVar5 = data_0066AB78;
  auStack_34[0] = *(uint *)(param_1_c + 0x58) & 0x3fffff;
  if (auStack_34[0] == 0) {
    uVar1 = *(uint *)(param_1_c + 0x58) >> 0x16;
    iVar2 = sub_main_00171F48();
    if (iVar2 == 0) {
      piVar3 = (int *)(iVar5 + 0xc);
    }
    else {
      piVar3 = (int *)(*(int *)(iVar5 + 8) + iVar2 * 4);
    }
    if (uVar1 < *(uint *)*piVar3) {
      uVar4 = *(undefined4 *)(((uint *)*piVar3)[1] + uVar1 * 4);
    }
    else {
      uVar4 = 0;
    }
    iVar5 = sub_main_002A47D8(uVar4,auStack_34,param_2);
    if (iVar5 == 0) {
      sub_main_001788F4(data_005DAC48,data_006699FC,0xe000000c,0);
      return 0;
    }
  }
  uVar4 = sub_main_00171F48();
  iVar2 = sub_main_001712AC(data_002472A4,3,uVar4);
  iVar6 = 0;
  iVar5 = 0;
  if (iVar2 != 0) {
    iVar5 = *(int *)(iVar2 + 0xc);
  }
  if (iVar2 != 0 && iVar5 != 0) {
    iVar6 = *(int *)(iVar5 + 0xc);
  }
  sub_main_001736A0(auStack_2c,iVar6 + 0x58);
  uVar4 = data_00599324;
  if ((*(ushort *)(param_1_c + 0x30) & 1) == 0) {
    sub_main_001788F4(data_005DAC48,data_005D6A7C,0xe000000e,0);
    auStack_2c[0] = uVar4;
    sub_main_0017363C(auStack_2c);
    return 0;
  }
  iVar5 = sub_main_004ACBD8(param_1_c);
  if ((iVar5 == 0) && (iVar5 = sub_main_002A8FB4(), iVar5 == 0)) {
    sub_main_001788F4(data_005DAC48,data_002472C4,data_005D6A34,0);
    auStack_2c[0] = uVar4;
    sub_main_0017363C(auStack_2c);
    return 0;
  }
  iVar5 = data_005D73F0;
  uVar8 = data_005D4FDC;
  if ((*(ushort *)(param_1_c + 0x30) & 4) == 0) {
    sub_main_001788F4(data_005DAC48,0x810,data_002472C8,0);
    auStack_2c[0] = uVar4;
    sub_main_0017363C(auStack_2c);
    return 0;
  }
  if ((*(ushort *)(param_1_c + 0x30) & 0x20) != 0) {
    sub_main_001788F4(data_005DAC48,data_002472BC,data_005DAD0C,0);
    auStack_2c[0] = uVar4;
    sub_main_0017363C(auStack_2c);
    return 0;
  }
  if ((*(uint *)(param_1_c + 0x58) & 0x3fffff) == 0) {
    *(uint *)(param_1_c + 0x58) = auStack_34[0] | *(uint *)(param_1_c + 0x58) & 0xffc00000;
    uStack_48 = uVar8;
    uStack_44 = 2;
    iVar2 = sub_main_00171F48();
    if (iVar2 == 0) {
      puVar7 = (undefined4 *)(iVar5 + 0xc);
    }
    else {
      puVar7 = (undefined4 *)(*(int *)(iVar5 + 8) + iVar2 * 4);
    }
    uStack_64 = *puVar7;
    uVar8 = sub_main_0024CFD0(auStack_60,&uStack_64,&uStack_48);
    sub_main_0024479C(param_1_c,uVar8);
    auStack_60[0] = data_002472D4;
    auStack_40[0] = 0;
    sub_main_002A1704(auStack_60,auStack_40);
    _ZN22Unk_main_Base_002A146CD1Ev(auStack_60);
  }
  iVar5 = data_005D73F0;
  iVar2 = sub_main_00171F48();
  if (iVar2 == 0) {
    puVar7 = (undefined4 *)(iVar5 + 0xc);
  }
  else {
    puVar7 = (undefined4 *)(*(int *)(iVar5 + 8) + iVar2 * 4);
  }
  uStack_1c = *puVar7;
  puVar7 = (undefined4 *)sub_main_00206148(auStack_60,&uStack_1c,param_1_c);
  *(undefined4 * *)puVar7 = data_002472D8;
  *(undefined1 *)(puVar7 + 8) = 1;
  puVar7[9] = 0;
  uVar8 = sub_main_00244264(param_1_c,auStack_60);
  auStack_60[0] = data_002472DC;
  iVar5 = _ZN22Unk_main_Base_002A146CD1Ev(auStack_50);
  *(undefined4 *)(iVar5 + -0x10) = data_002472E0;
  auStack_2c[0] = uVar4;
  sub_main_0017363C(auStack_2c);
  return uVar8;
}

