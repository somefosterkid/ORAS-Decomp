//@flags: fpreg
//! 0x00254B94 sub_main_00254B94
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int sub_main_001464C4(...);
extern "C" undefined4 sub_main_0017100C(...);
extern "C" void sub_main_001788F4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);
extern "C" void sub_main_00178FC0(...);
extern "C" int sub_main_001797E4(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" undefined4 * sub_main_0018E458(...);
extern "C" void sub_main_00203F54(...);
extern "C" int sub_main_00204134(...);
extern "C" int sub_main_00205DE8(...);
extern "C" undefined4 sub_main_0025776C(...);
extern "C" u8 *sub_main_002667BC(...);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" u8 *sub_main_0056CD10(...);
extern u8 data_00254D7C[];
extern undefined4 data_00254D80[];
extern int data_00254D84;
extern undefined4 data_00254D88;
extern int data_00254D8C;
extern int data_00254D90;
extern int data_00254D94;
extern int data_00254D98;
extern u32 data_00254D9C[];
extern "C" void sub_main_00254B94(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  u8 *iVar4;
  undefined4 uVar5;
  undefined4 uVar5_c;
  int iVar6;
  undefined4 uVar7;
  undefined4 uStack_5c;
  undefined1 auStack_58 [4];
  int iStack_54;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  int *puStack_3c;
  undefined1 auStack_38 [24];
  
  sub_main_0017100C(param_1 + 0x110);
  sub_main_00205DE8(param_1 + 0x110,0x20);
  sub_main_001464C4(param_1 + 0x110,0x80);
  sub_main_001464C4(param_1 + 0x110,0x400);
  uStack_5c = *(undefined4 *)(data_00254D7C + 4);
  puVar3 = (undefined4 *)sub_main_002A1348(auStack_58,&uStack_5c);
  *(undefined4 * *)puVar3 = data_00254D80;
  iVar4 = sub_main_0056CD10(auStack_58);
  uVar2 = data_00254D88;
  iVar1 = data_00254D84;
  if (iVar4 == 0) {
    uStack_44 = *(undefined4 *)(data_00254D84 + 0xd8);
    uStack_40 = *(uint *)(data_00254D84 + 0xdc);
    puStack_3c = &data_00254D90;
    uStack_48 = data_00254D88;
    sub_main_00178FC0(param_1,&uStack_48);
    _ZN22Unk_main_Base_002A146CD1Ev(auStack_58);
    return;
  }
  iVar4 = sub_main_0056CD10(auStack_58);
  if (iVar4 == 0) {
    iStack_54 = 0;
  }
  iVar4 = param_1 + 0x110;
  uVar7 = *(undefined4 *)(param_1 + 0x74);
  sub_main_0018E458(auStack_38,data_00254D8C);
  uVar5 = sub_main_0025776C();
  uVar5_c = uVar5;
  uStack_40 = *(uint *)(iStack_54 + 0x58);
  if ((uStack_40 & 0x3fffff) == 0) {
    sub_main_001788F4(data_00254D98,0xd8,data_00254D94,0);
    uStack_40 = 0;
  }
  iVar6 = sub_main_00204134(iVar4,&uStack_40,uVar5_c);
  sub_main_0018627C(auStack_38);
  if (iVar6 == 1) {
    uStack_44 = uVar7;
    sub_main_001797E4(*(undefined4 *)(param_1 + 0x1a4),&uStack_44,4);
    if (iVar4 != 0) {
      sub_main_00203F54(iVar4,param_1 + 0x1c0);
    }
    iVar4 = sub_main_002667BC(iVar4);
    if (iVar4 != 0) {
      uStack_44 = *data_00254D9C;
      uStack_40 = data_00254D9C[1];
      goto LAB_00254b54;
    }
  }
  uStack_44 = *(undefined4 *)(iVar1 + 0xd0);
  uStack_40 = *(uint *)(iVar1 + 0xd4);
LAB_00254b54:
  uStack_48 = uVar2;
  puStack_3c = &data_00254D90;
  sub_main_00178FC0(param_1,&uStack_48);
  _ZN22Unk_main_Base_002A146CD1Ev(auStack_58);
  return;
}

