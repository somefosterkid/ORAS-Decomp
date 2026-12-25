//! DllBattleMatch:0x00019968 sub_DllBattleMatch_00019968
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_0000035C(int, int, int);
extern "C" undefined4 sub_DllBattleMatch_00019968(u8 *param_1,int param_2)
{
    param_1 = (u8 *)((u8 *)(param_1) - 0x84);
  int iVar1;
  
  if (((*(int *)(param_1 + 136) == 0) ||
      (iVar1 = sub_DllBattleMatch_0000035C
                         (*(undefined4 *)(param_1 + -0x28),0,*(undefined4 *)(param_1 + 124)),
      iVar1 == 0)) ||
     (iVar1 = sub_DllBattleMatch_0000035C
                        (*(undefined4 *)(param_1 + -0x28),1,*(undefined4 *)(param_1 + 128)),
     iVar1 == 0)) {
    return 1;
  }
  if (param_2 == 0x60) {
    (**(code **)**(undefined4 **)(param_1 + 136))(*(undefined4 **)(param_1 + 136),0);
  }
  else {
    if (param_2 == 99) {
      (**(code **)**(undefined4 **)(param_1 + 136))(*(undefined4 **)(param_1 + 136),1);
      return 0;
    }
    if (param_2 == 0x66) {
      (**(code **)**(undefined4 **)(param_1 + 136))(*(undefined4 **)(param_1 + 136),2);
      return 0;
    }
    if (param_2 != 0x84) {
      return 1;
    }
    (**(code **)(**(int **)(param_1 + 136) + 136))(*(int **)(param_1 + 136));
  }
  return 0;
}

