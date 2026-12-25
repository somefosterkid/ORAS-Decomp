//! DllBattleMatch:0x00008898 sub_DllBattleMatch_00008898
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_00000404(...);
extern "C" void sub_DllBattleMatch_0000F3B0(int, int);
extern "C" void sub_DllBattleMatch_00008898(u8 *param_1)
{
  int iVar1;
  undefined1 uVar2;
  
  sub_DllBattleMatch_0000F3B0(*(undefined4 *)(param_1 + 0x58),3);
  *(undefined1 *)(param_1 + 0x4a) = 7;
  iVar1 = sub_DllBattleMatch_00000404
                    (**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x3994,
                     *(undefined4 *)(param_1 + 0xc));
  if (iVar1 == 0) {
    uVar2 = 4;
  }
  else {
    uVar2 = 5;
  }
  if (*(char *)(param_1 + 0x48) == '\0') {
    *(undefined1 *)(param_1 + 0x48) = uVar2;
  }
  *(undefined1 *)(param_1 + 0x3c) = 1;
  return;
}

