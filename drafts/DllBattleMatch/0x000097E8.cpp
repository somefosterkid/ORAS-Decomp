//@flags: fpreg
//! DllBattleMatch:0x000097E8 sub_DllBattleMatch_000097E8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000001E4(...);
extern "C" undefined8 sub_DllBattleMatch_00000584(int);
extern "C" int sub_DllBattleMatch_000005F4(int, int);
extern "C" int sub_DllBattleMatch_0000067C(int, int);
extern "C" undefined4 sub_DllBattleMatch_000006AC(int);
extern "C" int sub_DllBattleMatch_000006B4(int, int);
extern "C" undefined4 sub_DllBattleMatch_000006BC(...);
extern "C" undefined4 sub_DllBattleMatch_000006C4(void);
extern "C" undefined4 sub_DllBattleMatch_000006CC(void);
extern "C" undefined4 sub_DllBattleMatch_000006D4(int);
extern "C" int sub_DllBattleMatch_000006DC(int, int, int, int);
extern "C" undefined4 sub_DllBattleMatch_000006E4(void);
extern "C" int sub_DllBattleMatch_000006EC(int, int);
extern "C" undefined4 sub_DllBattleMatch_000006F4(int);
extern "C" undefined4 sub_DllBattleMatch_000006FC(int);
extern "C" int sub_DllBattleMatch_00000704(int, int, int, int, int, int);
extern int data_000099B4;
extern int data_000171D0;
extern "C" undefined4 sub_DllBattleMatch_000097E8(int param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar3 = *(int *)(param_1 + 0x14);
  if (*(char *)(iVar3 + 0xc4) == '\0') {
    sub_DllBattleMatch_000005F4(iVar3,*(undefined4 *)(iVar3 + 0xac));
  }
  *(undefined1 *)(iVar3 + 0xc4) = 1;
  *(int *)(*(int *)(iVar3 + 0xac) + 0x88) = param_1 + 0x54;
  uVar1 = sub_DllBattleMatch_000006AC(*(undefined4 *)(iVar3 + 0xac));
  sub_DllBattleMatch_000006B4(uVar1,0);
  iVar3 = *(int *)(param_1 + 0x14);
  if (*(char *)(iVar3 + 0xc5) == '\0') {
    sub_DllBattleMatch_000005F4(iVar3,*(undefined4 *)(iVar3 + 0xb4));
  }
  *(undefined1 *)(iVar3 + 0xc5) = 1;
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xac);
  *(undefined4 *)(param_1 + 100) = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xb4);
  uVar1 = sub_DllBattleMatch_000006BC(&data_000171D0 + **(int **)(*(int *)(param_1 + 4) + 0x1c),0);
  *(undefined4 *)(param_1 + 0x68) = uVar1;
  uVar1 = sub_DllBattleMatch_000006C4();
  uVar2 = sub_DllBattleMatch_000006CC();
  *(undefined4 *)(param_1 + 0x70) = uVar2;
  sub_DllBattleMatch_0000067C(uVar2,param_1 + 0x58);
  uVar2 = sub_DllBattleMatch_000006D4(uVar1);
  iVar3 = sub_DllBattleMatch_000006DC(*(undefined4 *)(param_1 + 0x70),uVar2,0, 0);
  if (iVar3 != 0) {
    iVar4 = **(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x129a0;
    iVar3 = sub_DllBattleMatch_000001E4(&data_000099B4,*(undefined4 *)(param_1 + 0xc));
    if (iVar3 != 0) {
      uVar2 = sub_DllBattleMatch_000006E4();
    } else {
      uVar2 = 0;
    }
    *(undefined4 *)(param_1 + 0x74) = uVar2;
    sub_DllBattleMatch_000006EC(uVar2,param_1 + 0x5c);
    uVar2 = sub_DllBattleMatch_000006F4(iVar4);
    uVar1 = sub_DllBattleMatch_000006FC(uVar1);
    uVar5 = sub_DllBattleMatch_00000584(iVar4);
    iVar3 = sub_DllBattleMatch_00000704
                      (*(undefined4 *)(param_1 + 0x74),*(undefined4 *)(param_1 + 0xc),(int)uVar5,
                       (int)((ulonglong)uVar5 >> 0x20),uVar1,uVar2);
    if (iVar3 != 0) {
      return 1;
    }
    if (*(int **)(param_1 + 0x74) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x74) + 0x10))(*(int **)(param_1 + 0x74));
      *(undefined4 *)(param_1 + 0x74) = 0;
    }
  
  *(undefined4 *)(param_1 + 0x38) = 0x10;
  return 1;
} else {
    if (*(int **)(param_1 + 0x70) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x70) + 4))(*(int **)(param_1 + 0x70));
      *(undefined4 *)(param_1 + 0x70) = 0;
    }
  
  *(undefined4 *)(param_1 + 0x38) = 0x10;
  return 1;
}}

