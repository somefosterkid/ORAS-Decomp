//! DllBattleMatch:0x00018204 sub_DllBattleMatch_00018204
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000005CC(...);
extern "C" int sub_DllBattleMatch_000005F4(...);
extern "C" int sub_DllBattleMatch_0000067C(...);
extern "C" int sub_DllBattleMatch_000006C4(...);
extern "C" int sub_DllBattleMatch_000006CC(...);
extern "C" undefined4 sub_DllBattleMatch_000006D4(...);
extern "C" int sub_DllBattleMatch_000006DC(...);
extern "C" undefined4 sub_DllBattleMatch_00000C34(...);
extern "C" int sub_DllBattleMatch_00000C94(...);
extern "C" int sub_DllBattleMatch_00000C9C(...);
extern "C" void sub_DllBattleMatch_0000EB7C(int param_1,undefined4 param_2);
extern "C" undefined4 sub_DllBattleMatch_00018204(int param_1)
{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x38) = 0;
  iVar2 = *(int *)(param_1 + 0x14);
  if (*(char *)(iVar2 + 0xc4) == '\0') {
    sub_DllBattleMatch_000005F4(iVar2,*(undefined4 *)(iVar2 + 0xa4));
  }
  *(undefined1 *)(iVar2 + 0xc4) = 1;
  *(int *)(*(int *)(iVar2 + 0xa4) + 0x88) = param_1 + 0x54;
  iVar2 = *(int *)(param_1 + 0x14);
  if (*(char *)(iVar2 + 0xc5) == '\0') {
    sub_DllBattleMatch_000005F4(iVar2,*(undefined4 *)(iVar2 + 0xb4));
  }
  *(undefined1 *)(iVar2 + 0xc5) = 1;
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xa4);
  *(undefined4 *)(param_1 + 100) = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xb4);
  uVar1 = sub_DllBattleMatch_00000C34();
  sub_DllBattleMatch_00000C94(uVar1,*(undefined4 *)(param_1 + 0xc));
  uVar1 = sub_DllBattleMatch_00000C34();
  sub_DllBattleMatch_00000C9C(uVar1,param_1 + 0x5c);
  iVar2 = sub_DllBattleMatch_000006CC();
  *(int *)(param_1 + 0x68) = iVar2;
  if (iVar2 != 0) {
    sub_DllBattleMatch_0000067C(iVar2,param_1 + 0x58);
    sub_DllBattleMatch_000006C4();
    uVar1 = sub_DllBattleMatch_000006D4();
    iVar2 = sub_DllBattleMatch_000006DC(*(undefined4 *)(param_1 + 0x68),uVar1,0);
    if (iVar2 == 0) {
      if (*(int **)(param_1 + 0x68) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x68) + 4))(*(int **)(param_1 + 0x68));
        *(undefined4 *)(param_1 + 0x68) = 0;
      }
      *(undefined4 *)(param_1 + 0x38) = 7;
    }
    else {
      sub_DllBattleMatch_0000EB7C(*(undefined4 *)(param_1 + 0x60),0x56);
      iVar2 = *(int *)(param_1 + 0x14);
      *(undefined1 *)(iVar2 + 0xd0) = 1;
      sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar2 + 0xcc),1);
    }
  }
  return 1;
}

