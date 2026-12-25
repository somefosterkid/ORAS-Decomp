//! DllBattleMatch:0x000010DC sub_DllBattleMatch_000010DC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000001BC(u32 a, u32 b, u32 c);
extern "C" int sub_DllBattleMatch_000001C4(...);
extern "C" int sub_DllBattleMatch_000001CC(int, int, int);
extern "C" int sub_DllBattleMatch_00002934(int);
extern "C" void sub_DllBattleMatch_000010DC(u8 *param_1)
{
  int iVar1;
  
  iVar1 = sub_DllBattleMatch_00002934(*(undefined4 *)(param_1 + 4));
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 4);
    if (*(int *)(iVar1 + 0x1c) == 0) {
      sub_DllBattleMatch_000001BC(0, 0, 0);
    }
    switch(*(undefined1 *)(*(int *)(iVar1 + 0x1c) + 0x48)) {
    case 0x2f:
      *(undefined1 *)(*(int *)(param_1 + 0x28) + 0x14) = 0;
      *(undefined1 *)(param_1 + 0x2d) = 1;
      sub_DllBattleMatch_000001C4(*(undefined4 *)(param_1 + 8));
      break;
    case 0x2d:
      *(undefined1 *)(*(int *)(param_1 + 0x28) + 0x14) = 1;
      *(undefined1 *)(param_1 + 0x2d) = 1;
      sub_DllBattleMatch_000001C4(*(undefined4 *)(param_1 + 8),0);
      break;
    case 0x2e:
      *(undefined1 *)(*(int *)(param_1 + 0x28) + 0x14) = 2;
      *(undefined1 *)(param_1 + 0x2d) = 1;
      sub_DllBattleMatch_000001C4(*(undefined4 *)(param_1 + 8),0);
      break;
    case 0x30:
      *(undefined1 *)(*(int *)(param_1 + 0x28) + 0x14) = 3;
      *(undefined1 *)(param_1 + 0x2d) = 1;
      sub_DllBattleMatch_000001C4(*(undefined4 *)(param_1 + 8),0);
      break;
    case 0x31:
      *(undefined1 *)(*(int *)(param_1 + 0x28) + 0x14) = 4;
      *(undefined1 *)(param_1 + 0x2d) = 1;
      sub_DllBattleMatch_000001C4(*(undefined4 *)(param_1 + 8),0);
      break;
    default:
      sub_DllBattleMatch_000001BC(0, 0, 0);
      break;
    }
  }
  if (*(char *)(param_1 + 0x2d) != '\0') {
    sub_DllBattleMatch_000001CC(2,0,8);
    *(undefined1 *)(param_1 + 0x2c) = 3;
  }
  return;
}

