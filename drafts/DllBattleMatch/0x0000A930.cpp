//@flags: O2
//! DllBattleMatch:0x0000A930 sub_DllBattleMatch_0000A930
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F0F4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_00000194(...);
extern "C" int sub_DllBattleMatch_000001BC(...);
extern "C" int sub_DllBattleMatch_0000032C(...);
extern "C" int sub_DllBattleMatch_00000984(...);
extern "C" int sub_DllBattleMatch_0000EC90(...);
extern "C" undefined4 sub_DllBattleMatch_0000A930(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = sub_DllBattleMatch_0000EC90(*(Unk_DllHologramMail_vtable_0000F0F4 **)(param_1 + 0x14));
  uVar2 = 0;
  if (iVar1 != 0) {
    sub_DllBattleMatch_00000984(*(undefined4 *)(param_1 + 100),param_1 + 0x58);
    iVar1 = *(int *)(param_1 + 0x14);
    if (*(char *)(iVar1 + 0xc5) != '\x01') {
      sub_DllBattleMatch_000001BC(0,0);
    }
    *(undefined1 *)(iVar1 + 0xc5) = 0;
    sub_DllBattleMatch_0000032C(*(undefined4 *)(iVar1 + 0xbc));
    if (*(int *)(param_1 + 0x7c) != 0) {
      sub_DllBattleMatch_00000194();
      *(undefined4 *)(param_1 + 0x7c) = 0;
    }
    if (*(int *)(param_1 + 0x78) != 0) {
      sub_DllBattleMatch_00000194();
      *(undefined4 *)(param_1 + 0x78) = 0;
    }
    if (*(int *)(param_1 + 0x74) != 0) {
      sub_DllBattleMatch_00000194();
      *(undefined4 *)(param_1 + 0x74) = 0;
    }
    if (*(int *)(param_1 + 0x70) != 0) {
      sub_DllBattleMatch_00000194();
      *(undefined4 *)(param_1 + 0x70) = 0;
    }
    if (*(int *)(param_1 + 0x6c) != 0) {
      sub_DllBattleMatch_00000194();
      *(undefined4 *)(param_1 + 0x6c) = 0;
    }
    if (*(int *)(param_1 + 0x68) != 0) {
      sub_DllBattleMatch_00000194();
      *(undefined4 *)(param_1 + 0x68) = 0;
    }
    uVar2 = 1;
  }
  return uVar2;
}

