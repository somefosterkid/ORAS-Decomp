//@flags: fpreg
//! DllBattleMatch:0x00008154 sub_DllBattleMatch_00008154
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_00000194(...);
extern "C" void sub_DllBattleMatch_000001BC(u32 a, u32 b, u32 c);
extern "C" undefined4 sub_DllBattleMatch_000001D4(...);
extern "C" int sub_DllBattleMatch_0000032C(...);
extern "C" int sub_DllBattleMatch_000005CC(...);
extern "C" int sub_DllBattleMatch_0000068C(...);
extern "C" int sub_DllBattleMatch_00000694(...);
extern "C" int sub_DllBattleMatch_0000069C(...);
extern "C" int sub_DllBattleMatch_000006A4(...);
extern "C" int sub_DllBattleMatch_000007EC(...);
extern "C" int sub_DllBattleMatch_000007F4(...);
extern "C" int sub_DllBattleMatch_0000080C(...);
extern "C" int sub_DllBattleMatch_00000824(...);
extern "C" int sub_DllBattleMatch_0000082C(...);
extern "C" int sub_DllBattleMatch_00000834(...);
extern "C" int sub_DllBattleMatch_000008AC(...);
extern "C" int sub_DllBattleMatch_000008B4(...);
extern "C" int sub_DllBattleMatch_000008BC(...);
extern "C" int sub_DllBattleMatch_000008C4(...);
extern "C" undefined4 sub_DllBattleMatch_00008154(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    if (*(int *)(param_1 + 100) != 0) {
      iVar1 = sub_DllBattleMatch_0000068C();
      if (iVar1 != 0) {
        sub_DllBattleMatch_00000694(*(undefined4 *)(param_1 + 100));
        return 0;
      }
      sub_DllBattleMatch_000007EC();
      uVar2 = sub_DllBattleMatch_000001D4(0xd);
      sub_DllBattleMatch_000007F4(uVar2,0x2000);
      if (*(int *)(param_1 + 0x90) != 0) {
        iVar1 = sub_DllBattleMatch_0000080C();
        iVar3 = **(int **)(iVar1 + 0x1c) + 0x1c8d4;
        iVar1 = sub_DllBattleMatch_00000824(iVar3,0x41);
        sub_DllBattleMatch_00000834(iVar3,0x41,iVar1 - *(int *)(param_1 + 0x90));
        sub_DllBattleMatch_0000082C(iVar3,0x3f,*(undefined4 *)(param_1 + 0x90));
        *(undefined4 *)(param_1 + 0x90) = 0;
      }
      if (*(int *)(param_1 + 0x8c) != 0) {
        iVar1 = sub_DllBattleMatch_0000080C();
        uVar4 = 0;
        iVar1 = **(int **)(iVar1 + 0x1c);
        while (uVar4 < *(uint *)(param_1 + 0x8c)) {
            sub_DllBattleMatch_000008AC(iVar1 + 0x1fde0);
            uVar4 = uVar4 + 1;
          }
        *(undefined4 *)(param_1 + 0x8c) = 0;
      }
      sub_DllBattleMatch_000008B4(*(undefined4 *)(param_1 + 0x7c));
      iVar1 = sub_DllBattleMatch_0000080C();
      sub_DllBattleMatch_000008BC(**(int **)(iVar1 + 0x1c) + 0x1fde0);
      sub_DllBattleMatch_0000069C(*(undefined4 *)(param_1 + 100));
      sub_DllBattleMatch_000006A4(*(undefined4 *)(param_1 + 100));
      sub_DllBattleMatch_000008C4(*(undefined4 *)(param_1 + 0x7c));
    }
    if (*(int **)(param_1 + 0x7c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x7c) + 4))(*(int **)(param_1 + 0x7c));
      *(undefined4 *)(param_1 + 0x7c) = 0;
    }
    if (*(int **)(param_1 + 100) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 100) + 0x10))(*(int **)(param_1 + 100));
      *(undefined4 *)(param_1 + 100) = 0;
    }
  }
  if (*(int *)(param_1 + 0x70) != 0) {
    sub_DllBattleMatch_00000194();
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  if (*(int *)(param_1 + 0x74) != 0) {
    sub_DllBattleMatch_00000194();
    *(undefined4 *)(param_1 + 0x74) = 0;
  }
  if (*(int *)(param_1 + 0x78) != 0) {
    sub_DllBattleMatch_00000194();
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x14);
  if (*(char *)(iVar1 + 0xc4) != '\x01') {
    sub_DllBattleMatch_000001BC(0, 0, 0);
  }
  *(undefined1 *)(iVar1 + 0xc4) = 0;
  sub_DllBattleMatch_0000032C(*(undefined4 *)(iVar1 + 0xa8));
  iVar1 = *(int *)(param_1 + 0x14);
  *(undefined1 *)(iVar1 + 0xd0) = 0;
  sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar1 + 0xcc),0);
  return 1;
}

