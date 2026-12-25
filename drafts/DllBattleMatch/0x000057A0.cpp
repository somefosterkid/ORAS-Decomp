//@flags: fpreg
//! DllBattleMatch:0x000057A0 sub_DllBattleMatch_000057A0
#include "types.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001EEE0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000001E4(...);
extern "C" undefined8 sub_DllBattleMatch_00000584(...);
extern "C" int sub_DllBattleMatch_000005CC(...);
extern "C" int sub_DllBattleMatch_000005F4(...);
extern "C" int sub_DllBattleMatch_0000067C(...);
extern "C" undefined4 sub_DllBattleMatch_000006AC(...);
extern "C" int sub_DllBattleMatch_000006B4(...);
extern "C" undefined4 sub_DllBattleMatch_000006BC(...);
extern "C" undefined4 sub_DllBattleMatch_000006C4(...);
extern "C" undefined4 sub_DllBattleMatch_000006CC(...);
extern "C" undefined4 sub_DllBattleMatch_000006D4(...);
extern "C" int sub_DllBattleMatch_000006DC(...);
extern "C" undefined4 sub_DllBattleMatch_000006E4(...);
extern "C" int sub_DllBattleMatch_000006EC(...);
extern "C" undefined4 sub_DllBattleMatch_000006F4(...);
extern "C" undefined4 sub_DllBattleMatch_000006FC(...);
extern "C" int sub_DllBattleMatch_00000704(...);
extern "C" void sub_DllBattleMatch_0000EC38(...);
extern int data_000171D0;
extern int data_00013274;
extern "C" undefined4 sub_DllBattleMatch_000057A0(u8 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  Unk_DllBattleMatch_Base *self;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar5_c;
  
  iVar3 = *(int *)(param_1 + 0x14);
  if (*(char *)(iVar3 + 0xc4) == '\0') {
    sub_DllBattleMatch_000005F4(iVar3,*(undefined4 *)(iVar3 + 0xac));
  }
  *(undefined1 *)(iVar3 + 0xc4) = 1;
  *(undefined4 *)(*(int *)(iVar3 + 0xac) + 0x88) = 0;
  uVar1 = sub_DllBattleMatch_000006AC(*(undefined4 *)(iVar3 + 0xac));
  sub_DllBattleMatch_000006B4(uVar1,0);
  iVar3 = *(int *)(param_1 + 0x14);
  if (*(char *)(iVar3 + 0xc5) == '\0') {
    sub_DllBattleMatch_000005F4(iVar3,*(undefined4 *)(iVar3 + 0xb4));
  }
  *(undefined1 *)(iVar3 + 0xc5) = 1;
  self = *(Unk_DllBattleMatch_Base **)(*(int *)(param_1 + 0x14) + 0xac);
  *(Unk_DllBattleMatch_Base **)(param_1 + 0x5c) = self;
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xb4);
  sub_DllBattleMatch_0000EC38(self,0x6c);
  iVar3 = *(int *)(param_1 + 0x14);
  *(undefined1 *)(iVar3 + 0xd0) = 1;
  sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar3 + 0xcc),1, 0);
  uVar1 = sub_DllBattleMatch_000006BC(&data_000171D0 + **(int **)(*(int *)(param_1 + 4) + 0x1c),0);
  *(undefined4 *)(param_1 + 100) = uVar1;
  uVar1 = sub_DllBattleMatch_000006C4();
  uVar2 = sub_DllBattleMatch_000006CC();
  *(undefined4 *)(param_1 + 0x68) = uVar2;
  sub_DllBattleMatch_0000067C(uVar2,param_1 + 0x54);
  uVar2 = sub_DllBattleMatch_000006D4(uVar1);
  iVar3 = sub_DllBattleMatch_000006DC(*(undefined4 *)(param_1 + 0x68),uVar2,0, 0);
  if (iVar3 != 0) {
    uVar2 = sub_DllBattleMatch_000006C4();
    iVar4 = **(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x129a0;
    iVar3 = sub_DllBattleMatch_000001E4(0x207c,*(undefined4 *)(param_1 + 0xc));
    uVar2 = 0;
    if (iVar3 != 0) {
      uVar2 = sub_DllBattleMatch_000006E4();
    }
    *(undefined4 *)(param_1 + 0x6c) = uVar2;
    sub_DllBattleMatch_000006EC(uVar2,param_1 + 0x58);
    uVar2 = sub_DllBattleMatch_000006F4(iVar4);
    uVar1 = sub_DllBattleMatch_000006FC(uVar1);
    uVar5 = sub_DllBattleMatch_00000584(iVar4);
    uVar5_c = uVar5;
    iVar3 = sub_DllBattleMatch_00000704
                      (*(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0xc),(int)uVar5_c,
                       (int)((ulonglong)uVar5_c >> 0x20),uVar2,uVar1);
    if (iVar3 != 0) {
      return 1;
    }
    if (*(int **)(param_1 + 0x6c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x6c) + 0x10))(*(int **)(param_1 + 0x6c));
      *(undefined4 *)(param_1 + 0x6c) = 0;
    }
  
  *(undefined4 *)(param_1 + 0x38) = 8;
  return 1;
} else {
    if (*(int **)(param_1 + 0x68) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x68) + 4))(*(int **)(param_1 + 0x68));
      *(undefined4 *)(param_1 + 0x68) = 0;
    }
  
  *(undefined4 *)(param_1 + 0x38) = 8;
  return 1;
}}

