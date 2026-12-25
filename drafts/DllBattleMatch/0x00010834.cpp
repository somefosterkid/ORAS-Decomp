//! DllBattleMatch:0x00010834 sub_DllBattleMatch_00010834
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000006C4(void);
extern "C" int sub_DllBattleMatch_00000B74(void);
extern "C" undefined4 sub_DllBattleMatch_00010834(u8 *param_1)
{
  byte cVar1;
  int iVar2;
  undefined1 uVar3;
  
  sub_DllBattleMatch_000006C4();
  iVar2 = sub_DllBattleMatch_00000B74();
  if (iVar2 == 0) {
    cVar1 = *(char *)(param_1 + 0x48);
    uVar3 = 0x1a;
  }
  else {
    cVar1 = *(char *)(param_1 + 0x48);
    if (*(char *)(param_1 + 0x49) == '\x1d') {
      uVar3 = 0x1e;
    }
    else {
      uVar3 = 0x1d;
    }
  }
  if (cVar1 == '\0') {
    *(undefined1 *)(param_1 + 0x48) = uVar3;
  }
  *(undefined1 *)(param_1 + 0x3c) = 1;
  return 1;
}

