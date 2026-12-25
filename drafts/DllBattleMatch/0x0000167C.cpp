//@flags: O1
//! DllBattleMatch:0x0000167C sub_DllBattleMatch_0000167C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_00000254(void);
extern "C" int sub_DllBattleMatch_0000025C(int);
extern "C" int sub_DllBattleMatch_00000264(int);
extern "C" int sub_DllBattleMatch_0000026C(int);
extern "C" bool sub_DllBattleMatch_0000167C(u8 *param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x94) + 0x30))(*(int **)(param_1 + 0x94));
  if (((((iVar1 != 0) && (iVar1 = (**(code **)(**(int **)(param_1 + 0x98) + 0x30))(*(int **)(param_1 + 0x98)), iVar1 != 0))
       && (iVar1 = (**(code **)(**(int **)(param_1 + 0x9c) + 0x30))(*(int **)(param_1 + 0x9c)), iVar1 != 0)) &&
      ((((iVar1 = (**(code **)(**(int **)(param_1 + 0xa0) + 0x30))(*(int **)(param_1 + 0xa0)), iVar1 != 0 &&
         (iVar1 = (**(code **)(**(int **)(param_1 + 0xa4) + 0x30))(*(int **)(param_1 + 0xa4)), iVar1 != 0)) &&
        ((iVar1 = (**(code **)(**(int **)(param_1 + 0xa8) + 0x30))(*(int **)(param_1 + 0xa8)), iVar1 != 0 &&
         ((iVar1 = (**(code **)(**(int **)(param_1 + 0xac) + 0x30))(*(int **)(param_1 + 0xac)), iVar1 != 0 &&
          (iVar1 = (**(code **)(**(int **)(param_1 + 0xb0) + 0x30))(*(int **)(param_1 + 0xb0)), iVar1 != 0)))))) &&
       (iVar1 = (**(code **)(**(int **)(param_1 + 0xb4) + 0x30))(*(int **)(param_1 + 0xb4)), iVar1 != 0)))) &&
     (((iVar1 = (**(code **)(**(int **)(param_1 + 0xb8) + 0x30))(*(int **)(param_1 + 0xb8)), iVar1 != 0 &&
       (iVar1 = (**(code **)(**(int **)(param_1 + 0xbc) + 0x30))(*(int **)(param_1 + 0xbc)), iVar1 != 0)) &&
      (iVar1 = (**(code **)(**(int **)(param_1 + 0xc0) + 0x30))(*(int **)(param_1 + 0xc0)), iVar1 != 0)))) {
    if (*(int *)(param_1 + 0xcc) != 0) {
      iVar1 = sub_DllBattleMatch_00000254();
      if (iVar1 != 0) {
        return false;
      }
      if (*(int **)(param_1 + 0xcc) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0xcc) + 4))(*(int **)(param_1 + 0xcc));
        *(undefined4 *)(param_1 + 0xcc) = 0;
      }
    }
    iVar1 = sub_DllBattleMatch_0000025C(*(undefined4 *)(param_1 + 0x5c));
    if (iVar1 != 0) {
      sub_DllBattleMatch_00000264(*(undefined4 *)(param_1 + 0x5c));
      iVar1 = sub_DllBattleMatch_0000026C(*(undefined4 *)(param_1 + 200));
      return iVar1 != 0;
    }
  }
  return false;
}

