//! DllBattleMatch:0x0000EE0C sub_DllBattleMatch_0000EE0C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllBattleMatch_0000023C(...);
extern "C" undefined4 sub_DllBattleMatch_000002BC(int);
extern "C" int sub_DllBattleMatch_00000314(...);
extern "C" undefined4 sub_DllBattleMatch_0000038C(int, int);
extern "C" int sub_DllBattleMatch_000003FC(u8 *, int, int, int);
extern "C" int sub_DllBattleMatch_000004A4(int, int, int, int, int, int, int, int);
extern "C" int sub_DllBattleMatch_000004AC(int, int);
extern "C" int sub_DllBattleMatch_000004B4(int);
extern "C" undefined4 sub_DllBattleMatch_000004BC(int);
extern "C" int sub_DllBattleMatch_000004C4(int, int, int, int, int, int, int, int, int);
extern "C" int sub_DllBattleMatch_000004CC(int);
extern code * data_00000318;
extern code * data_00000400;
extern int data_0000F050;
extern "C" void sub_DllBattleMatch_0000EE0C(s32 unused, u8 *param_1, undefined4 param_2, int param_3, undefined4 param_4)
{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = sub_DllBattleMatch_0000023C();
  uVar1 = sub_DllBattleMatch_000002BC(uVar1);
  uVar2 = sub_DllBattleMatch_0000023C(param_1);
  iVar3 = data_0000F050;
  sub_DllBattleMatch_00000314(uVar2,0,*(undefined4 *)(data_0000F050 + param_3 * 0x14),1);
  uVar2 = sub_DllBattleMatch_0000023C(param_1);
  iVar4 = iVar3 + param_3 * 0x14;
  sub_DllBattleMatch_00000314(uVar2,0,*(undefined4 *)(iVar4 + 4),1);
  uVar2 = sub_DllBattleMatch_0000023C(param_1);
  sub_DllBattleMatch_00000314(uVar2,0,*(undefined4 *)(iVar4 + 8),1);
  uVar2 = sub_DllBattleMatch_0000023C(param_1);
  sub_DllBattleMatch_00000314(uVar2,0,*(undefined4 *)(iVar4 + 0xc),1);
  uVar2 = sub_DllBattleMatch_0000023C(param_1);
  sub_DllBattleMatch_00000314(uVar2,0,*(undefined4 *)(iVar4 + 0x10),1);
  uVar1 = sub_DllBattleMatch_0000038C(uVar1,*(undefined4 *)(iVar3 + param_3 * 0x14));
  if (*(int *)(param_1 + 0x84) != 0) {
    sub_DllBattleMatch_000004A4(*(int *)(param_1 + 0x84),param_2,param_4,0,uVar1,0,0,0);
  }
  iVar3 = sub_DllBattleMatch_000004AC(param_4,2);
  if (iVar3 == 0) {
    iVar3 = sub_DllBattleMatch_000004B4(param_4);
    uVar1 = sub_DllBattleMatch_0000023C(param_1);
    sub_DllBattleMatch_00000314(uVar1,0,*(undefined4 *)(iVar4 + 4),iVar3 != 0);
    sub_DllBattleMatch_000003FC(param_1,0,*(undefined4 *)(iVar4 + 8),0x4a);
    uVar1 = sub_DllBattleMatch_000004BC(param_4);
    uVar2 = sub_DllBattleMatch_0000023C(param_1);
    sub_DllBattleMatch_000004C4(uVar2,0,*(undefined4 *)(iVar4 + 0xc),0x4b,uVar1,3,0,0,1);
    iVar3 = sub_DllBattleMatch_000004CC(param_4);
    if (iVar3 == 0) {
      uVar1 = *(undefined4 *)(iVar4 + 0x10);
      uVar2 = 0x4c;
    }
    else {
      if (iVar3 != 1) { uVar1 = sub_DllBattleMatch_0000023C(param_1); /* WARNING: Could not recover jumptable at 0x00000314. Too many branches */ /* WARNING: Treating indirect jump as call */ (*data_00000318)(uVar1,0,*(undefined4 *)(iVar4 + 0x10)); return; }
      uVar1 = *(undefined4 *)(iVar4 + 0x10);
      uVar2 = 0x4d;
    }
                    /* WARNING: Could not recover jumptable at 0x000003fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*data_00000400)(param_1,0,uVar1,uVar2);
    return;
  }
  uVar1 = sub_DllBattleMatch_0000023C(param_1);
  sub_DllBattleMatch_00000314(uVar1,0,*(undefined4 *)(iVar4 + 4));
  uVar1 = sub_DllBattleMatch_0000023C(param_1);
  sub_DllBattleMatch_00000314(uVar1,0,*(undefined4 *)(iVar4 + 8));
  uVar1 = sub_DllBattleMatch_0000023C(param_1);
  sub_DllBattleMatch_00000314(uVar1,0,*(undefined4 *)(iVar4 + 0xc));
  uVar1 = sub_DllBattleMatch_0000023C(param_1);
                    /* WARNING: Could not recover jumptable at 0x00000314. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*data_00000318)(uVar1,0,*(undefined4 *)(iVar4 + 0x10));
  return;
}

