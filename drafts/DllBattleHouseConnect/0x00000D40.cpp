//! DllBattleHouseConnect:0x00000D40 sub_DllBattleHouseConnect_00000D40
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllBattleHouseConnect_000001C0(void);
extern "C" int sub_DllBattleHouseConnect_000001D0(void);
extern "C" int sub_DllBattleHouseConnect_000001F8(int, int);
extern "C" int sub_DllBattleHouseConnect_00000250(int, int);
extern "C" int sub_DllBattleHouseConnect_00000258(int, int, int, int);
extern "C" int sub_DllBattleHouseConnect_00000260(int, u8 *);
extern "C" int sub_DllBattleHouseConnect_00000288(void);
extern "C" int sub_DllBattleHouseConnect_00000290(int, undefined4 *);
extern "C" int sub_DllBattleHouseConnect_00000298(int, int);
extern "C" undefined4 sub_DllBattleHouseConnect_000002A0(int);
extern "C" int sub_DllBattleHouseConnect_000002A8(...);
extern "C" undefined4 sub_DllBattleHouseConnect_000002B0(int, int);
extern "C" int sub_DllBattleHouseConnect_000002B8(int, int);
extern "C" int sub_DllBattleHouseConnect_000002C0(int, int);
extern "C" int sub_DllBattleHouseConnect_000002C8(...);
extern "C" int sub_DllBattleHouseConnect_000002D0(u8 *, int);
extern "C" int *sub_DllBattleHouseConnect_000002D8(int, u8 *);
extern "C" int sub_DllBattleHouseConnect_000002E0(int, int);
extern undefined4 data_00000F48;
extern undefined4 data_00000F4C;
extern int data_00000F50;
extern "C" undefined4 sub_DllBattleHouseConnect_00000D40(u8 *param_1,undefined4 param_2)
{
  undefined4 param_2_c = param_2;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar2_c;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined1 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  sub_DllBattleHouseConnect_00000288();
  uStack_30 = data_00000F48;
  uStack_2c = data_00000F48;
  uStack_28 = data_00000F48;
  uStack_24 = data_00000F4C;
  sub_DllBattleHouseConnect_00000290(2,&uStack_30);
  sub_DllBattleHouseConnect_00000298(2,8);
  uVar1 = sub_DllBattleHouseConnect_000002A0(0x17);
  iVar6 = data_00000F50;
  uVar2 = sub_DllBattleHouseConnect_000002A0(0x16);
  uVar2_c = uVar2;
  iVar9 = data_00000F50 + -1;
  sub_DllBattleHouseConnect_000002A8
            (param_1 + 0x28,uVar2_c,uVar1,iVar9,0x60000,data_00000F50,0x120000);
  if (*(char *)(*(int *)(param_1 + 0x40) + 0x20) == '\0') {
    uVar1 = sub_DllBattleHouseConnect_000002B0(0x7a0,*(undefined4 *)(param_1 + 0x2c));
    *(undefined4 *)(param_1 + 0xe8) = uVar1;
    uVar1 = sub_DllBattleHouseConnect_000002B0(0x7a0,*(undefined4 *)(param_1 + 0x2c));
    *(undefined4 *)(param_1 + 0xec) = uVar1;
    sub_DllBattleHouseConnect_000002B8(*(undefined4 *)(param_1 + 0xe8),0x7a0);
    sub_DllBattleHouseConnect_000002B8(*(undefined4 *)(param_1 + 0xec),0x7a0);
    iVar8 = *(int *)(param_1 + 0xe8);
    puVar3 = (undefined4 *)**(int **)(param_1 + 0x40);
    *(undefined1 *)(iVar8 + 0x61c) = *(undefined1 *)(puVar3 + 1);
    uVar1 = puVar3[2];
    *(undefined4 *)(iVar8 + 0x62c) = 0x1a;
    { int sb0 = iVar8 + 0xA8; *(undefined4 *)(sb0 + 0x580) = uVar1;
    *(undefined4 *)(sb0 + 0x57C) = 1;
    *(undefined4 *)(sb0 + 0x578) = 0; }
    sub_DllBattleHouseConnect_000002C0(*puVar3,iVar8);
    iVar4 = sub_DllBattleHouseConnect_000001D0();
    sub_DllBattleHouseConnect_000002C8(**(int **)(iVar4 + 0x1c) + 0x129a0,iVar8 + 0x630);
  }
  **(undefined4 **)(*(int *)(param_1 + 0x40) + 0x10) = 1;
  *(undefined4 *)(param_1 + 0x50) = param_2_c;
  *(undefined1 *)(param_1 + 0x4c) = 1;
  sub_DllBattleHouseConnect_000002D0(param_1 + 0x60,0x58);
  *(int *)(param_1 + 0xb0) = iVar6;
  *(undefined4 *)(param_1 + 0x6c) = 1;
  *(u8 * *)(param_1 + 0xa8) = param_1 + 0x24;
  *(int *)(param_1 + 0xac) = iVar9;
  *(undefined1 *)(param_1 + 0xb4) = 0;
  piVar5 = (int *)sub_DllBattleHouseConnect_000002D8(param_2_c,param_1 + 0x60);
  *(int **)(param_1 + 0x5c) = piVar5;
  (**(code **)(*piVar5 + 8))(piVar5,param_2_c);
  uVar7 = 0;
  if (*(char *)(*(int *)(param_1 + 0x40) + 0x20) == '\x01') {
    if (*(char *)(*(int *)(param_1 + 0x40) + 0x14) == '\0') {
      uVar7 = 2;
    }
    else {
      uVar7 = 1;
    }
  }
  sub_DllBattleHouseConnect_000002E0(*(undefined4 *)(param_1 + 0x5c),uVar7);
  iVar6 = sub_DllBattleHouseConnect_00000250(0x30,*(undefined4 *)(param_1 + 0x2c));
  uVar1 = 0;
  if (iVar6 != 0) {
    uVar1 = sub_DllBattleHouseConnect_00000258
                      (iVar6,*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30),0x7a0);
  }
  *(undefined4 *)(param_1 + 0x58) = uVar1;
  sub_DllBattleHouseConnect_00000260(uVar1,param_1 + 0x20);
  uVar1 = sub_DllBattleHouseConnect_000001C0();
  sub_DllBattleHouseConnect_000001F8(uVar1,*(undefined4 *)(param_1 + 0x58));
  return 1;
}

