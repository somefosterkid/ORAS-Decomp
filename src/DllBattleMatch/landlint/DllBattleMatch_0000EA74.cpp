//! DllBattleMatch:0x0000EA74 sub_DllBattleMatch_0000EA74
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllBattleMatch_00000564(...);
extern "C" int sub_DllBattleMatch_0000056C(...);
extern "C" int sub_DllBattleMatch_0000057C(...);
extern "C" int sub_DllBattleMatch_000005BC(...);
extern "C" int sub_DllBattleMatch_00000B4C(...);
extern "C" void sub_DllBattleMatch_0000EA74(u8 *param_1,int param_2)
{
  int iVar1;
  
  *(char *)(*(int *)(param_1 + 0x1c) + 2) = (char)param_2;
  sub_DllBattleMatch_00000564(*(undefined4 *)(param_1 + 0x20));
  if (param_2 == 1) {
    iVar1 = sub_DllBattleMatch_000005BC
                      (**(int **)(param_1 + 8) + 0x3994,*(undefined4 *)(param_1 + 0xc));
    sub_DllBattleMatch_0000056C(*(undefined4 *)(param_1 + 0x20),iVar1);
    if (iVar1 != 0) {
      sub_DllBattleMatch_0000057C(iVar1);
      _ZdlPv();
    }
  }
  else {
    sub_DllBattleMatch_0000056C(*(undefined4 *)(param_1 + 0x20),(*(int **)(param_1 + 8))[5]);
  }
  sub_DllBattleMatch_00000B4C(*(undefined4 *)(param_1 + 0x20));
  return;
}

