//! DllLiveCup:0x00000F08 sub_DllLiveCup_00000F08
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLiveCup_00000270(void);
extern "C" int sub_DllLiveCup_00000278(void);
extern "C" int sub_DllLiveCup_00000280(int);
extern "C" int sub_DllLiveCup_00000288(int);
extern "C" int sub_DllLiveCup_00000290(int);
extern "C" bool sub_DllLiveCup_00000F08(u8 *param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x90) + 0x30))(*(int **)(param_1 + 0x90));
  if (((((iVar1 != 0) && (iVar1 = (**(code **)(**(int **)(param_1 + 0x94) + 0x30))(*(int **)(param_1 + 0x94)), iVar1 != 0))
       && (iVar1 = (**(code **)(**(int **)(param_1 + 0x98) + 0x30))(*(int **)(param_1 + 0x98)), iVar1 != 0)) &&
      ((iVar1 = (**(code **)(**(int **)(param_1 + 0x9c) + 0x30))(*(int **)(param_1 + 0x9c)), iVar1 != 0 &&
       (iVar1 = (**(code **)(**(int **)(param_1 + 0xa4) + 0x30))(*(int **)(param_1 + 0xa4)), iVar1 != 0)))) &&
     ((iVar1 = (**(code **)(**(int **)(param_1 + 0xa8) + 0x30))(*(int **)(param_1 + 0xa8)), iVar1 != 0 &&
      ((iVar1 = (**(code **)(**(int **)(param_1 + 0xac) + 0x30))(*(int **)(param_1 + 0xac)), iVar1 != 0 &&
       (iVar1 = (**(code **)(**(int **)(param_1 + 0xa0) + 0x30))(*(int **)(param_1 + 0xa0)), iVar1 != 0)))))) {
    if (*(int *)(param_1 + 0x7c) != 0) {
      iVar1 = sub_DllLiveCup_00000270();
      if (iVar1 == 0) {
        return false;
      }
      if (*(int **)(param_1 + 0x7c) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x7c) + 4))(*(int **)(param_1 + 0x7c));
        *(undefined4 *)(param_1 + 0x7c) = 0;
      }
    }
    if (*(int *)(param_1 + 0xb4) != 0) {
      iVar1 = sub_DllLiveCup_00000278();
      if (iVar1 != 0) {
        return false;
      }
      if (*(int **)(param_1 + 0xb4) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0xb4) + 4))(*(int **)(param_1 + 0xb4));
        *(undefined4 *)(param_1 + 0xb4) = 0;
      }
    }
    iVar1 = sub_DllLiveCup_00000280(*(undefined4 *)(param_1 + 0x5c));
    if (iVar1 != 0) {
      sub_DllLiveCup_00000288(*(undefined4 *)(param_1 + 0x5c));
      iVar1 = sub_DllLiveCup_00000290(*(undefined4 *)(param_1 + 0x78));
      return iVar1 != 0;
    }
  }
  return false;
}

