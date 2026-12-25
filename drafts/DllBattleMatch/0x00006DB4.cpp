//@flags: fpreg
//! DllBattleMatch:0x00006DB4 sub_DllBattleMatch_00006DB4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllBattleMatch_000001BC(u32 a, u32 b, u32 c);
extern "C" undefined4 sub_DllBattleMatch_0000023C(...);
extern "C" int sub_DllBattleMatch_00000314(...);
extern "C" int sub_DllBattleMatch_0000032C(...);
extern "C" int sub_DllBattleMatch_000005CC(...);
extern "C" int sub_DllBattleMatch_0000077C(...);
extern "C" int sub_DllBattleMatch_00000784(...);
extern "C" int sub_DllBattleMatch_0000078C(...);
extern "C" int sub_DllBattleMatch_00000794(...);
extern "C" int sub_DllBattleMatch_0000F068(int param_1);
static undefined4 sub_DllBattleMatch_00006DB4_body(u8 *param_1, s32 k0) {
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  
  bVar4 = *(int *)(param_1 + 0x18) != 0;
  iVar1 = k0;
  if (bVar4) {
    iVar1 = *(int *)(param_1 + 0x74);
  }
  if (bVar4 && iVar1 != 0) {
    iVar1 = sub_DllBattleMatch_0000077C();
    if (iVar1 != 0) {
      sub_DllBattleMatch_00000784();
      return 0;
    }
    sub_DllBattleMatch_0000078C(*(undefined4 *)(param_1 + 0x74));
    sub_DllBattleMatch_00000794(*(undefined4 *)(param_1 + 0x74),param_1 + 0x54);
    if (*(int **)(param_1 + 0x74) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x74) + 4))(*(int **)(param_1 + 0x74));
      *(undefined4 *)(param_1 + 0x74) = k0;
    }
  }
  switch(*(undefined4 *)(param_1 + 0x60)) {
  case 1:
    iVar1 = sub_DllBattleMatch_0000F068(*(undefined4 *)(param_1 + 0x5c));
    if (iVar1 == 0) {
      return 0;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x5c);
    uVar2 = sub_DllBattleMatch_0000023C(uVar3);
    sub_DllBattleMatch_00000314(uVar2, k0, 0x11f);
    uVar2 = sub_DllBattleMatch_0000023C(uVar3);
    sub_DllBattleMatch_00000314(uVar2, k0, 0x1cc);
    break;
  case 0:
  case 2:
  case 3:
  case 4:
    break;
  }
  iVar1 = *(int *)(param_1 + 0x14);
  if (*(char *)(iVar1 + 0xc4) != '\x01') {
    sub_DllBattleMatch_000001BC(k0, k0, k0);
  }
  *(undefined1 *)(iVar1 + 0xc4) = k0;
  sub_DllBattleMatch_0000032C(*(undefined4 *)(iVar1 + 0xa8));
  iVar1 = *(int *)(param_1 + 0x14);
  if (*(char *)(iVar1 + 0xc5) != '\x01') {
    sub_DllBattleMatch_000001BC(k0, k0, k0);
  }
  *(undefined1 *)(iVar1 + 0xc5) = k0;
  sub_DllBattleMatch_0000032C(*(undefined4 *)(iVar1 + 0xbc));
  iVar1 = *(int *)(param_1 + 0x14);
  *(undefined1 *)(iVar1 + 0xd0) = k0;
  sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar1 + 0xcc),k0);
  return 1;
}

extern "C" undefined4 sub_DllBattleMatch_00006DB4(u8 *param_1) {
    return sub_DllBattleMatch_00006DB4_body(param_1, 0);
}

