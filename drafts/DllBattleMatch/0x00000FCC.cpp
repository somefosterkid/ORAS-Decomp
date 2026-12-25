//! DllBattleMatch:0x00000FCC sub_DllBattleMatch_00000FCC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000001A4(int, int);
extern "C" int sub_DllBattleMatch_000001AC(void);
extern "C" int sub_DllBattleMatch_000001B4(int);
extern "C" void sub_DllBattleMatch_000010DC(int param_1);
extern "C" void sub_DllBattleMatch_00001244(int param_1);
extern "C" undefined4 sub_DllBattleMatch_00000FCC(int param_1)
{
  int iVar1;
  undefined1 uVar2;
  
  switch(*(undefined1 *)(param_1 + 0x2c)) {
  case 0:
    *(undefined1 *)(param_1 + 0x2d) = 0;
    sub_DllBattleMatch_00001244(param_1);
    sub_DllBattleMatch_000001A4(2,8);
    *(undefined1 *)(param_1 + 0x2c) = 1;
    break;
  case 1:
    uVar2 = 2;
    iVar1 = sub_DllBattleMatch_000001AC();
    { if (iVar1 != 0) { *(undefined1 *)(param_1 + 0x2c) = uVar2; } break; }
  case 2:
    sub_DllBattleMatch_000010DC(param_1);
    break;
  case 3:
    uVar2 = 4;
    iVar1 = sub_DllBattleMatch_000001AC();
    if (iVar1 != 0) {
      *(undefined1 *)(param_1 + 0x2c) = uVar2;
    }
    break;
  case 4:
    iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x30))(*(int **)(param_1 + 8));
    if (iVar1 != 0) {
      if (*(int **)(param_1 + 8) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 8) + 0x18))(*(int **)(param_1 + 8));
        *(undefined4 *)(param_1 + 8) = 0;
      }
      if (*(int **)(param_1 + 4) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
        *(undefined4 *)(param_1 + 4) = 0;
      }
      sub_DllBattleMatch_000001B4(param_1 + 0x10);
      *(undefined1 *)(param_1 + 0x2c) = 5;
      return 0;
    }
    break;
  case 5:
    return 0;
  }
  return 1;
}

