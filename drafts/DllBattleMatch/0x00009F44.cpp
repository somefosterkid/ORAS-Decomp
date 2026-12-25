//! DllBattleMatch:0x00009F44 sub_DllBattleMatch_00009F44
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000001C4(int, int);
extern "C" int sub_DllBattleMatch_0000023C(void);
extern "C" int sub_DllBattleMatch_000005D4(int);
extern "C" int sub_DllBattleMatch_000005DC(void);
extern "C" undefined1 sub_DllBattleMatch_00009F44(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0x60) == '\x01') {
    uVar2 = *(undefined4 *)(param_1 + 0x58);
    sub_DllBattleMatch_000005D4(uVar2);
    sub_DllBattleMatch_0000023C();
    iVar1 = sub_DllBattleMatch_000005DC();
    if (iVar1 != 4) {
      return 0;
    }
    sub_DllBattleMatch_000001C4(uVar2,1);
    *(undefined1 *)(param_1 + 0x60) = 0;
  }
  if (*(char *)(param_1 + 0x3c) != '\x01') {
    return 0;
  }
  return 1;
}

