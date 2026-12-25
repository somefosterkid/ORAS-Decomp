//! DllBattleMatch:0x00017720 sub_DllBattleMatch_00017720
#include "types.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001EEE0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000001E4(int, int);
extern "C" undefined8 sub_DllBattleMatch_00000584(int);
extern "C" int sub_DllBattleMatch_000005CC(int, int);
extern "C" int sub_DllBattleMatch_000005F4(int, int);
extern "C" undefined4 sub_DllBattleMatch_000006AC(int);
extern "C" int sub_DllBattleMatch_000006B4(int, int);
extern "C" undefined4 sub_DllBattleMatch_000006C4(void);
extern "C" undefined4 sub_DllBattleMatch_000006E4(void);
extern "C" int sub_DllBattleMatch_000006EC(int, u8 *);
extern "C" undefined4 sub_DllBattleMatch_000006F4(int);
extern "C" undefined4 sub_DllBattleMatch_000006FC(int);
extern "C" int sub_DllBattleMatch_00000704(int, int, int, int, int, int);
extern "C" undefined4 sub_DllBattleMatch_00000C34(void);
extern "C" int sub_DllBattleMatch_00000C94(int, int);
extern "C" int sub_DllBattleMatch_00000C9C(int, u8 *);
extern "C" void sub_DllBattleMatch_0000EC38(Unk_DllBattleMatch_Base *, int);
extern "C" undefined4 sub_DllBattleMatch_00017720(u8 *param_1)
{
  u8 *param_1_c = param_1;
  undefined4 uVar1;
  Unk_DllBattleMatch_Base *self;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar3 = *(int *)(param_1_c + 0x14);
  if (*(char *)(iVar3 + 0xc4) == '\0') {
    sub_DllBattleMatch_000005F4(iVar3,*(undefined4 *)(iVar3 + 0xac));
  }
  *(undefined1 *)(iVar3 + 0xc4) = 1;
  *(undefined4 *)(*(int *)(iVar3 + 0xac) + 0x88) = 0;
  uVar1 = sub_DllBattleMatch_000006AC(*(undefined4 *)(iVar3 + 0xac));
  sub_DllBattleMatch_000006B4(uVar1,0);
  self = *(Unk_DllBattleMatch_Base **)(*(int *)(param_1_c + 0x14) + 0xac);
  *(Unk_DllBattleMatch_Base **)(param_1_c + 0x5c) = self;
  sub_DllBattleMatch_0000EC38(self,0x71);
  iVar3 = *(int *)(param_1_c + 0x14);
  *(undefined1 *)(iVar3 + 0xd0) = 1;
  sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar3 + 0xcc),1);
  uVar1 = sub_DllBattleMatch_00000C34();
  sub_DllBattleMatch_00000C94(uVar1,*(undefined4 *)(param_1_c + 0xc));
  uVar1 = sub_DllBattleMatch_00000C34();
  sub_DllBattleMatch_00000C9C(uVar1,param_1_c + 0x54);
  uVar2 = sub_DllBattleMatch_000006C4();
  iVar3 = sub_DllBattleMatch_000001E4(0x207c,*(undefined4 *)(param_1_c + 0xc));
  if (iVar3 != 0) {
    uVar1 = sub_DllBattleMatch_000006E4();
  } else {
    uVar1 = 0;
  }
  *(undefined4 *)(param_1_c + 0x60) = uVar1;
  sub_DllBattleMatch_000006EC(uVar1,param_1_c + 0x58);
  iVar3 = **(int **)(param_1_c + 8) + 0x129a0;
  uVar1 = sub_DllBattleMatch_000006F4(iVar3);
  uVar2 = sub_DllBattleMatch_000006FC(uVar2);
  uVar4 = sub_DllBattleMatch_00000584(iVar3);
  iVar3 = sub_DllBattleMatch_00000704
                    (*(undefined4 *)(param_1_c + 0x60),*(undefined4 *)(param_1_c + 0xc),(int)uVar4,
                     (int)((ulonglong)uVar4 >> 0x20),uVar2,uVar1);
  if (iVar3 == 0) {
    *(undefined4 *)(param_1_c + 0x38) = 7;
  }
  return 1;
}

