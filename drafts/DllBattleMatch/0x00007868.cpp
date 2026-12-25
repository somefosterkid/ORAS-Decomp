//@flags: fpreg
//! DllBattleMatch:0x00007868 sub_DllBattleMatch_00007868
#include "types.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001EEE0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000001BC(u32 a, u32 b, u32 c);
extern "C" int sub_DllBattleMatch_000005CC(...);
extern "C" int sub_DllBattleMatch_000005F4(...);
extern "C" undefined4 sub_DllBattleMatch_000006AC(...);
extern "C" int sub_DllBattleMatch_000006B4(...);
extern "C" int sub_DllBattleMatch_000007DC(...);
extern "C" void sub_DllBattleMatch_0000EC38(...);
extern "C" undefined4 sub_DllBattleMatch_00007868(int param_1)
{
  int param_1_c = param_1;
  undefined1 uVar1;
  undefined4 uVar2;
  Unk_DllBattleMatch_Base *self;
  int iVar3;
  
  iVar3 = *(int *)(param_1_c + 0x14);
  if (*(char *)(iVar3 + 0xc4) == '\0') {
    sub_DllBattleMatch_000005F4(iVar3,*(undefined4 *)(iVar3 + 0xac));
  }
  *(undefined1 *)(iVar3 + 0xc4) = 1;
  *(int *)(*(int *)(iVar3 + 0xac) + 0x88) = param_1_c + 0x54;
  uVar2 = sub_DllBattleMatch_000006AC(*(undefined4 *)(iVar3 + 0xac));
  sub_DllBattleMatch_000006B4(uVar2,0);
  iVar3 = *(int *)(param_1_c + 0x14);
  if (*(char *)(iVar3 + 0xc5) == '\0') {
    sub_DllBattleMatch_000005F4(iVar3,*(undefined4 *)(iVar3 + 0xb4));
  }
  *(undefined1 *)(iVar3 + 0xc5) = 1;
  self = *(Unk_DllBattleMatch_Base **)(*(int *)(param_1_c + 0x14) + 0xac);
  *(Unk_DllBattleMatch_Base **)(param_1_c + 0x58) = self;
  *(undefined4 *)(param_1_c + 0x5c) = *(undefined4 *)(*(int *)(param_1_c + 0x14) + 0xb4);
  if (*(char *)(param_1_c + 0x49) == '\x1d') {
    sub_DllBattleMatch_0000EC38(self,0x54);
    iVar3 = *(int *)(param_1_c + 0x14);
    *(undefined1 *)(iVar3 + 0xd0) = 1;
    sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar3 + 0xcc),1);
    sub_DllBattleMatch_000007DC(param_1_c + 0x40);
    *(undefined4 *)(param_1_c + 0x38) = 9;
  }
  else {
    sub_DllBattleMatch_0000EC38(self,0x15);
    iVar3 = *(int *)(param_1_c + 0x14);
    *(undefined1 *)(iVar3 + 0xd0) = 1;
    sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar3 + 0xcc),1);
  }
  switch(*(undefined1 *)(*(int *)(param_1_c + 0x1c) + 1)) {
  case 0:
    *(undefined1 *)(param_1_c + 0x61) = 1;
    return 1;
  case 1:
    uVar1 = 2;
    break;
  case 2:
    uVar1 = 3;
    break;
  case 3:
    uVar1 = 4;
    break;
  case 4:
    uVar1 = 5;
    break;
  default:
    sub_DllBattleMatch_000001BC(0, 0, 0);
    *(undefined1 *)(param_1_c + 0x61) = 1;
    return 1;
  }
  *(undefined1 *)(param_1_c + 0x61) = uVar1;
  return 1;
}

