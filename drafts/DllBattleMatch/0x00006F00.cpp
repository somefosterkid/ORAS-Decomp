//@flags: fpregO2
//! DllBattleMatch:0x00006F00 sub_DllBattleMatch_00006F00
#include "types.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001EEE0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000001BC(u32 a, u32 b, u32 c);
extern "C" int sub_DllBattleMatch_000001E4(...);
extern "C" undefined8 sub_DllBattleMatch_00000584(...);
extern "C" int sub_DllBattleMatch_000005CC(...);
extern "C" int sub_DllBattleMatch_000005F4(...);
extern "C" int sub_DllBattleMatch_000006C4(...);
extern "C" undefined4 sub_DllBattleMatch_0000079C(...);
extern "C" undefined4 sub_DllBattleMatch_000007A4(...);
extern "C" int sub_DllBattleMatch_000007AC(...);
extern "C" int sub_DllBattleMatch_000007B4(...);
extern "C" undefined4 sub_DllBattleMatch_000007BC(...);
extern "C" void sub_DllBattleMatch_0000ED14(...);
extern "C" undefined4 sub_DllBattleMatch_00006F00(u8 *param_1)
{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  Unk_DllBattleMatch_Base *self;
  int iVar4;
  undefined8 uVar5;
  
  iVar4 = *(int *)(param_1 + 0x14);
  if (*(char *)(iVar4 + 0xc4) == '\0') {
    sub_DllBattleMatch_000005F4(iVar4,*(undefined4 *)(iVar4 + 0xa8));
  }
  *(undefined1 *)(iVar4 + 0xc4) = 1;
  iVar4 = *(int *)(param_1 + 0x14);
  if (*(char *)(iVar4 + 0xc5) == '\0') {
    sub_DllBattleMatch_000005F4(iVar4,*(undefined4 *)(iVar4 + 0xbc));
  }
  *(undefined1 *)(iVar4 + 0xc5) = 1;
  self = *(Unk_DllBattleMatch_Base **)(*(int *)(param_1 + 0x14) + 0xa8);
  *(Unk_DllBattleMatch_Base **)(param_1 + 0x58) = self;
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xbc);
  bVar1 = *(byte *)(param_1 + 0x49);
  if (bVar1 == 0x15) {
    sub_DllBattleMatch_0000ED14(self,0x15);
    uVar3 = 3;
  }
  else if (bVar1 <= 0x15) {
    if (bVar1 == 0xe) {
      sub_DllBattleMatch_0000ED14(self,0x6C);
      uVar3 = 4;
    }
    else if (bVar1 == 0xf) {
      sub_DllBattleMatch_0000ED14(self,0x16);
      uVar3 = 2;
    }
    else {
      if (bVar1 != 0x13) goto LAB_00006f88;
      sub_DllBattleMatch_0000ED14(self,0x15);
      uVar3 = 6;
    }
  }
  else {
    if (bVar1 != 0x1b) {
      if (bVar1 == 0x1c) {
        sub_DllBattleMatch_0000ED14(self,0x15);
        *(undefined4 *)(param_1 + 0x60) = 1;
        goto LAB_00006f98;
      }
LAB_00006f88:
      sub_DllBattleMatch_000001BC(0, 0, 0);
      goto LAB_00006f98;
    }
    if (**(char **)(param_1 + 0x1c) == '\x03') {
      sub_DllBattleMatch_0000ED14(self,0x54);
      uVar3 = 5;
    }
    else {
      sub_DllBattleMatch_0000ED14(self,0x6C);
      uVar3 = 0;
    }
  }
  *(undefined4 *)(param_1 + 0x60) = uVar3;
LAB_00006f98:
  iVar4 = *(int *)(param_1 + 0x14);
  *(undefined1 *)(iVar4 + 0xd0) = 1;
  sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar4 + 0xcc),1, 0);
  if (*(int *)(param_1 + 0x18) != 0) {
    uVar5 = sub_DllBattleMatch_00000584(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x129a0);
    *(undefined8 *)(param_1 + 0x68) = uVar5;
    sub_DllBattleMatch_000006C4();
    uVar2 = sub_DllBattleMatch_0000079C(0);
    iVar4 = sub_DllBattleMatch_000001E4(0x34,*(undefined4 *)(param_1 + 0xc));
    uVar3 = 0;
    if (iVar4 != 0) {
      uVar3 = sub_DllBattleMatch_000007A4(0);
    }
    *(undefined4 *)(param_1 + 0x74) = uVar3;
    sub_DllBattleMatch_000007AC(uVar3,param_1 + 0x54);
    if ((iVar4 = sub_DllBattleMatch_000007B4(*(undefined4 *)(param_1 + 0x74),uVar2)) == 0) {
      *(undefined4 *)(param_1 + 0x38) = 0xc;
    }
    uVar3 = sub_DllBattleMatch_000007BC(*(undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x70) = uVar3;
  }
  return 1;
}

