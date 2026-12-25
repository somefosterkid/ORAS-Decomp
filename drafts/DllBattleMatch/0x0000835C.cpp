//! DllBattleMatch:0x0000835C sub_DllBattleMatch_0000835C
#include "types.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001EEE0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000001E4(int, int);
extern "C" undefined4 sub_DllBattleMatch_000002CC(void);
extern "C" undefined8 sub_DllBattleMatch_00000584(...);
extern "C" int sub_DllBattleMatch_000005CC(int, int);
extern "C" int sub_DllBattleMatch_000005F4(int, int);
extern "C" undefined4 sub_DllBattleMatch_000006E4(void);
extern "C" int sub_DllBattleMatch_0000080C(void);
extern "C" undefined4 sub_DllBattleMatch_000008CC(void);
extern "C" undefined4 sub_DllBattleMatch_000008D4(...);
extern "C" int sub_DllBattleMatch_000008DC(int, int, int, int, int, int, int);
extern "C" void sub_DllBattleMatch_0000ED14(Unk_DllBattleMatch_Base *, int);
extern "C" undefined4 sub_DllBattleMatch_0000835C(s32 unused, u8 *param_1)
{
  Unk_DllBattleMatch_Base *self;
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar3 = *(int *)(param_1 + 0x14);
  if (*(char *)(iVar3 + 0xc4) == '\0') {
    sub_DllBattleMatch_000005F4(iVar3,*(undefined4 *)(iVar3 + 0xa8));
  }
  *(undefined1 *)(iVar3 + 0xc4) = 1;
  self = *(Unk_DllBattleMatch_Base **)(*(int *)(param_1 + 0x14) + 0xa8);
  *(Unk_DllBattleMatch_Base **)(param_1 + 0x58) = self;
  sub_DllBattleMatch_0000ED14(self,0x6c);
  iVar3 = *(int *)(param_1 + 0x14);
  *(undefined1 *)(iVar3 + 0xd0) = 1;
  sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar3 + 0xcc),1);
  if (*(int *)(param_1 + 0x18) != 0) {
    iVar3 = sub_DllBattleMatch_000001E4(0x207c,*(undefined4 *)(param_1 + 0xc));
    uVar1 = 0;
    if (iVar3 != 0) {
      uVar1 = sub_DllBattleMatch_000006E4();
    }
    *(undefined4 *)(param_1 + 100) = uVar1;
    iVar3 = sub_DllBattleMatch_000001E4(0xe088,*(undefined4 *)(param_1 + 0xc));
    if (iVar3 != 0) {
      uVar1 = sub_DllBattleMatch_000008CC();
    } else {
      uVar1 = 0;
    }
    *(undefined4 *)(param_1 + 0x7c) = uVar1;
    uVar1 = sub_DllBattleMatch_000008D4(*(undefined4 *)(*(int *)(param_1 + 0x14) + 200));
    iVar3 = sub_DllBattleMatch_0000080C();
    iVar3 = **(int **)(iVar3 + 0x1c);
    sub_DllBattleMatch_0000080C();
    uVar2 = sub_DllBattleMatch_000002CC();
    sub_DllBattleMatch_000008DC
              (*(undefined4 *)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0xc),
               *(undefined4 *)(param_1 + 0x10),uVar2,iVar3 + 0x129a0,1,uVar1);
    uVar4 = sub_DllBattleMatch_00000584(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x129a0);
    *(undefined8 *)(param_1 + 0x68) = uVar4;
  }
  return 1;
}

