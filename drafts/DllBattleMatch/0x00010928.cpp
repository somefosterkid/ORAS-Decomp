//@flags: O2
//! DllBattleMatch:0x00010928 sub_DllBattleMatch_00010928
#include "types.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001EEE0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllBattleMatch_0000023C(...);
extern "C" int sub_DllBattleMatch_00000314(...);
extern "C" int sub_DllBattleMatch_000005CC(...);
extern "C" int sub_DllBattleMatch_000005F4(...);
extern "C" void sub_DllBattleMatch_0000ED14(...);
//! DllBattleMatch:0x00010928 sub_DllBattleMatch_00010928
extern "C" undefined4 sub_DllBattleMatch_00010928(u8 *param_1)
{
  undefined4 uVar1;
  Unk_DllBattleMatch_Base *self;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x14);
  if (*(char *)(iVar2 + 0xc4) == '\0') {
    sub_DllBattleMatch_000005F4(iVar2,*(undefined4 *)(iVar2 + 0xa8));
  }
  *(undefined1 *)(iVar2 + 0xc4) = 1;
  iVar2 = *(int *)(param_1 + 0x14);
  if (*(char *)(iVar2 + 0xc5) == '\0') {
    sub_DllBattleMatch_000005F4(iVar2,*(undefined4 *)(iVar2 + 0xb4));
  }
  *(undefined1 *)(iVar2 + 0xc5) = 1;
  self = *(Unk_DllBattleMatch_Base **)(*(int *)(param_1 + 0x14) + 0xa8);
  *(Unk_DllBattleMatch_Base **)(0x54 + param_1) = self;
  u16 tmp_ld = *(undefined4 *)(param_1 + 0x58);
  tmp_ld = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xb4);
  sub_DllBattleMatch_0000ED14(self,0x15);
  iVar2 = *(int *)(param_1 + 0x14);
  *(undefined1 *)(iVar2 + 0xd0) = 1;
  u8 iVar2_t34 = iVar2;
  sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar2_t34 + 0xcc),1);
  uVar1 = sub_DllBattleMatch_0000023C(tmp_ld);
  sub_DllBattleMatch_00000314(uVar1,0,0x1bc,0);
  return 1;
}

