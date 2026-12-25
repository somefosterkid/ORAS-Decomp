//@flags: fpreg
//! DllBattleMatch:0x00016A74 sub_DllBattleMatch_00016A74
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000001E4(...);
extern "C" int sub_DllBattleMatch_00000314(...);
extern "C" int sub_DllBattleMatch_000003FC(...);
extern "C" int sub_DllBattleMatch_000005CC(...);
extern "C" int sub_DllBattleMatch_000005F4(...);
extern "C" undefined4 sub_DllBattleMatch_000006AC(...);
extern "C" int sub_DllBattleMatch_000006B4(...);
extern "C" int sub_DllBattleMatch_00000904(...);
extern "C" void sub_DllBattleMatch_0000CECC(int param_1);
extern "C" undefined4 sub_DllBattleMatch_00016A74(int param_1)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x14);
  if (*(char *)(iVar3 + 0xc4) == '\0') {
    sub_DllBattleMatch_000005F4(iVar3,*(undefined4 *)(iVar3 + 0xb0));
  }
  *(undefined1 *)(iVar3 + 0xc4) = 1;
  *(int *)(*(int *)(iVar3 + 0xb0) + 0x88) = param_1 + 0x54;
  iVar3 = *(int *)(param_1 + 0x14);
  if (*(char *)(iVar3 + 0xc5) == '\0') {
    sub_DllBattleMatch_000005F4(iVar3,*(undefined4 *)(iVar3 + 0xbc));
  }
  *(undefined1 *)(iVar3 + 0xc5) = 1;
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xb0);
  uVar1 = sub_DllBattleMatch_000006AC();
  sub_DllBattleMatch_000006B4(uVar1,0);
  { int sb0 = param_1 + 0x54; iVar3 = *(int *)(sb0 + 0x4);
  if (*(int *)(iVar3 + 0x8c) == 0) {
    iVar2 = sub_DllBattleMatch_000001E4(0x24,*(undefined4 *)(*(int *)(iVar3 + 0x74) + 4));
    uVar1 = 0;
    if (iVar2 != 0) {
      uVar1 = sub_DllBattleMatch_00000904
                        (iVar2,*(undefined4 *)(*(int *)(iVar3 + 0x74) + 4),
                         *(undefined4 *)(*(int *)(iVar3 + 0x74) + 8),6,0,0);
    }
    *(undefined4 *)(iVar3 + 0x8c) = uVar1;
  }
  sub_DllBattleMatch_0000CECC(*(undefined4 *)(param_1 + 0x58));
  iVar3 = *(int *)(sb0 + 0x4); }
  sub_DllBattleMatch_000003FC(iVar3,1,3,0x6c);
  sub_DllBattleMatch_00000314(*(undefined4 *)(iVar3 + 0x5c),1,0, 0);
  sub_DllBattleMatch_00000314(*(undefined4 *)(iVar3 + 0x5c),1,0x9b,0);
  sub_DllBattleMatch_00000314(*(undefined4 *)(iVar3 + 0x5c),1,0xa6,0);
  iVar3 = *(int *)(param_1 + 0x14);
  *(undefined1 *)(iVar3 + 0xd0) = 1;
  sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar3 + 0xcc),1);
  return 1;
}

