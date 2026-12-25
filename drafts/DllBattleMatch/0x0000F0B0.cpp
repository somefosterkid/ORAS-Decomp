//@flags: fpreg
//! DllBattleMatch:0x0000F0B0 sub_DllBattleMatch_0000F0B0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllBattleMatch_0001D2BC[];
extern "C" undefined4 sub_DllBattleMatch_0000023C(...);
extern "C" undefined4 sub_DllBattleMatch_000002BC(int, int);
extern "C" int sub_DllBattleMatch_00000314(...);
extern "C" undefined4 sub_DllBattleMatch_0000038C(int, int);
extern "C" int sub_DllBattleMatch_000003FC(u8 *, int, int, int);
extern "C" int sub_DllBattleMatch_000004A4(int, int, int, int, int, int, int, int);
extern "C" int sub_DllBattleMatch_000004AC(int, int);
extern "C" int sub_DllBattleMatch_000004B4(int);
extern "C" undefined4 sub_DllBattleMatch_000004BC(int);
extern "C" int sub_DllBattleMatch_000004C4(int, int, int, int, int, int, int, int, int);
extern "C" int sub_DllBattleMatch_000004CC(int);
extern "C" void sub_DllBattleMatch_0000F0B0(s32 unused1, s32 unused, u8 *param_1, undefined4 param_2, int param_3, undefined4 param_4)
{
  undefined4 param_2_c = param_2;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar2 = sub_DllBattleMatch_0000023C();
  uVar2 = sub_DllBattleMatch_000002BC(uVar2,0);
  uVar3 = sub_DllBattleMatch_0000023C(param_1);
  sub_DllBattleMatch_00000314(uVar3,0,*(undefined4 *)(data_DllBattleMatch_0001D2BC + (param_3 * 0x14)),1);
  uVar3 = sub_DllBattleMatch_0000023C(param_1);
  iVar1 = param_3 * 0x14;
  sub_DllBattleMatch_00000314(uVar3,0,*(undefined4 *)(iVar1 + (data_DllBattleMatch_0001D2BC + 0x4)),1);
  uVar3 = sub_DllBattleMatch_0000023C(param_1);
  sub_DllBattleMatch_00000314(uVar3,0,*(undefined4 *)(iVar1 + (data_DllBattleMatch_0001D2BC + 0x8)),1);
  uVar3 = sub_DllBattleMatch_0000023C(param_1);
  sub_DllBattleMatch_00000314(uVar3,0,*(undefined4 *)(iVar1 + (data_DllBattleMatch_0001D2BC + 0xC)),1);
  uVar3 = sub_DllBattleMatch_0000023C(param_1);
  sub_DllBattleMatch_00000314(uVar3,0,*(undefined4 *)(iVar1 + (data_DllBattleMatch_0001D2BC + 0x10)),1);
  uVar2 = sub_DllBattleMatch_0000038C(uVar2,*(undefined4 *)(data_DllBattleMatch_0001D2BC + (param_3 * 0x14)));
  if (*(int *)(param_1 + 0x84) != 0) {
    sub_DllBattleMatch_000004A4(*(int *)(param_1 + 0x84),param_2_c,param_4,0,uVar2,0,0,0);
  }
  iVar4 = sub_DllBattleMatch_000004AC(param_4,2);
  if (iVar4 != 0) {
    uVar2 = sub_DllBattleMatch_0000023C(param_1);
    sub_DllBattleMatch_00000314(uVar2,0,*(undefined4 *)(iVar1 + (data_DllBattleMatch_0001D2BC + 0x4)));
    uVar2 = sub_DllBattleMatch_0000023C(param_1);
    sub_DllBattleMatch_00000314(uVar2,0,*(undefined4 *)(iVar1 + (data_DllBattleMatch_0001D2BC + 0x8)));
    uVar2 = sub_DllBattleMatch_0000023C(param_1);
    sub_DllBattleMatch_00000314(uVar2,0,*(undefined4 *)(iVar1 + (data_DllBattleMatch_0001D2BC + 0xC)));
  } else {
    iVar4 = sub_DllBattleMatch_000004B4(param_4);
    uVar2 = sub_DllBattleMatch_0000023C(param_1);
    sub_DllBattleMatch_00000314(uVar2,0,*(undefined4 *)(iVar1 + (data_DllBattleMatch_0001D2BC + 0x4)),iVar4 != 0);
    sub_DllBattleMatch_000003FC(param_1,0,*(undefined4 *)(iVar1 + (data_DllBattleMatch_0001D2BC + 0x8)),0x4a);
    uVar2 = sub_DllBattleMatch_000004BC(param_4);
    uVar3 = sub_DllBattleMatch_0000023C(param_1);
    sub_DllBattleMatch_000004C4(uVar3,0,*(undefined4 *)(iVar1 + (data_DllBattleMatch_0001D2BC + 0xC)),0x4b,uVar2,3,0,0,1);
    iVar4 = sub_DllBattleMatch_000004CC(param_4);
    if (iVar4 == 0) {
      sub_DllBattleMatch_000003FC(param_1,0,*(undefined4 *)(iVar1 + (data_DllBattleMatch_0001D2BC + 0x10)),0x4c);
      return;
    }
    if (iVar4 == 1) {
      sub_DllBattleMatch_000003FC(param_1,0,*(undefined4 *)(iVar1 + (data_DllBattleMatch_0001D2BC + 0x10)),0x4d);
      return;
    }
  }
  uVar2 = sub_DllBattleMatch_0000023C(param_1);
  sub_DllBattleMatch_00000314(uVar2,0,*(undefined4 *)(iVar1 + (data_DllBattleMatch_0001D2BC + 0x10)));
  return;
}

