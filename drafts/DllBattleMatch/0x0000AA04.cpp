//! DllBattleMatch:0x0000AA04 sub_DllBattleMatch_0000AA04
#include "types.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001EEE0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000003FC(...);
extern "C" undefined4 sub_DllBattleMatch_00000454(...);
extern "C" int sub_DllBattleMatch_000005F4(...);
extern "C" undefined4 sub_DllBattleMatch_000006AC(...);
extern "C" int sub_DllBattleMatch_000006B4(...);
extern "C" undefined4 sub_DllBattleMatch_0000098C(...);
extern "C" int sub_DllBattleMatch_00000994(...);
extern "C" int sub_DllBattleMatch_0000099C(...);
extern "C" int sub_DllBattleMatch_000009A4(...);
extern "C" void sub_DllBattleMatch_0000EC38(...);
extern "C" void sub_DllBattleMatch_0000ED6C(...);
extern "C" void sub_DllBattleMatch_0000F3B0(...);
extern "C" undefined4 sub_DllBattleMatch_0000AA04(int param_1)
{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x14);
  if (*(char *)(iVar2 + 0xc4) == '\0') {
    sub_DllBattleMatch_000005F4(iVar2,*(undefined4 *)(iVar2 + 0xac));
  }
  *(undefined1 *)(iVar2 + 0xc4) = 1;
  *(int *)(*(int *)(iVar2 + 0xac) + 0x88) = param_1 + 0x54;
  uVar1 = sub_DllBattleMatch_000006AC(*(undefined4 *)(iVar2 + 0xac));
  sub_DllBattleMatch_000006B4(uVar1,0);
  iVar2 = *(int *)(param_1 + 0x14);
  if (*(char *)(iVar2 + 0xc5) == '\0') {
    sub_DllBattleMatch_000005F4(iVar2,*(undefined4 *)(iVar2 + 0xbc));
  }
  *(undefined1 *)(iVar2 + 0xc5) = 1;
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xac);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xbc);
  uVar1 = sub_DllBattleMatch_0000098C();
  *(undefined4 *)(param_1 + 100) = uVar1;
  sub_DllBattleMatch_00000994(uVar1,param_1 + 0x58);
  if ((iVar2 = sub_DllBattleMatch_0000099C()) != 0) {
    sub_DllBattleMatch_0000EC38(*(Unk_DllBattleMatch_Base **)(param_1 + 0x5c),0x83);
    uVar1 = *(undefined4 *)(param_1 + 0x5c);
    sub_DllBattleMatch_000003FC(uVar1,1,7,0x30);
    sub_DllBattleMatch_000003FC(uVar1,1,9,0x31);
    sub_DllBattleMatch_0000F3B0(*(undefined4 *)(param_1 + 0x5c),0x15, 0);
    uVar1 = 0;
  } else {
    sub_DllBattleMatch_0000ED6C(*(Unk_DllBattleMatch_Base **)(param_1 + 0x5c),0x82,1);
    uVar1 = 2;
  }
  *(undefined4 *)(param_1 + 0x38) = uVar1;
  uVar1 = sub_DllBattleMatch_00000454(*(undefined4 *)(param_1 + 0xc),0x200);
  *(undefined4 *)(param_1 + 0x68) = uVar1;
  uVar1 = sub_DllBattleMatch_00000454(*(undefined4 *)(param_1 + 0xc),0x100);
  *(undefined4 *)(param_1 + 0x6c) = uVar1;
  uVar1 = sub_DllBattleMatch_00000454(*(undefined4 *)(param_1 + 0xc),0x200);
  *(undefined4 *)(param_1 + 0x70) = uVar1;
  uVar1 = sub_DllBattleMatch_00000454(*(undefined4 *)(param_1 + 0xc),0x200);
  *(undefined4 *)(param_1 + 0x74) = uVar1;
  uVar1 = sub_DllBattleMatch_00000454(*(undefined4 *)(param_1 + 0xc),0x200);
  *(undefined4 *)(param_1 + 0x78) = uVar1;
  uVar1 = sub_DllBattleMatch_00000454(*(undefined4 *)(param_1 + 0xc),0x200);
  *(undefined4 *)(param_1 + 0x7c) = uVar1;
  sub_DllBattleMatch_000009A4(*(undefined4 *)(param_1 + 0x68),0x200);
  sub_DllBattleMatch_000009A4(*(undefined4 *)(param_1 + 0x6c),0x100);
  sub_DllBattleMatch_000009A4(*(undefined4 *)(param_1 + 0x70),0x200);
  sub_DllBattleMatch_000009A4(*(undefined4 *)(param_1 + 0x74),0x200);
  sub_DllBattleMatch_000009A4(*(undefined4 *)(param_1 + 0x78),0x200);
  sub_DllBattleMatch_000009A4(*(undefined4 *)(param_1 + 0x7c),0x200);
  return 1;
}

