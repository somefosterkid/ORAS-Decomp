//@flags: fpreg
//! DllBattleMatch:0x000141C8 sub_DllBattleMatch_000141C8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllBattleMatch_000001BC(u32 a, u32 b, u32 c);
extern "C" undefined4 sub_DllBattleMatch_0000023C(int);
extern "C" int sub_DllBattleMatch_00000314(int, int, int, int);
extern "C" int sub_DllBattleMatch_0000032C(int);
extern "C" int sub_DllBattleMatch_000005CC(int, int);
extern "C" int sub_DllBattleMatch_0000F068(int param_1);
extern "C" undefined4 sub_DllBattleMatch_000141C8(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if ((*(char *)(param_1 + 0x5c) == '\0') ||
     (iVar1 = sub_DllBattleMatch_0000F068(*(undefined4 *)(param_1 + 0x58)), uVar2 = 0, iVar1 != 0))
  {
    iVar1 = *(int *)(param_1 + 0x14);
    if (*(char *)(iVar1 + 0xc4) != '\x01') {
      sub_DllBattleMatch_000001BC(0, 0, 0);
    }
    *(undefined1 *)(iVar1 + 0xc4) = 0;
    sub_DllBattleMatch_0000032C(*(undefined4 *)(iVar1 + 0xa8));
    if (*(char *)(param_1 + 0x5c) != '\0') {
      uVar3 = *(undefined4 *)(param_1 + 0x58);
      uVar2 = sub_DllBattleMatch_0000023C(uVar3);
      sub_DllBattleMatch_00000314(uVar2,0,0x11f,0);
      uVar2 = sub_DllBattleMatch_0000023C(uVar3);
      sub_DllBattleMatch_00000314(uVar2,0,0x1cc,0);
    }
    iVar1 = *(int *)(param_1 + 0x14);
    if (*(char *)(iVar1 + 0xc5) != '\x01') {
      sub_DllBattleMatch_000001BC(0, 0, 0);
    }
    *(undefined1 *)(iVar1 + 0xc5) = 0;
    sub_DllBattleMatch_0000032C(*(undefined4 *)(iVar1 + 0xbc));
    iVar1 = *(int *)(param_1 + 0x14);
    *(undefined1 *)(iVar1 + 0xd0) = 0;
    sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar1 + 0xcc),0);
    uVar2 = 1;
  }
  return uVar2;
}

