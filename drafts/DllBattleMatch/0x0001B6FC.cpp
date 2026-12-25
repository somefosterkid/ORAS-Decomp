//@flags: O1
//! DllBattleMatch:0x0001B6FC sub_DllBattleMatch_0001B6FC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_00000664(...);
extern "C" void sub_DllBattleMatch_0001B6FC(int param_1,int param_2)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = param_1;
  if (param_2 != 0) {
    iVar1 = *(int *)(param_2 + 0x14);
  }
  if ((param_2 != 0 && iVar1 != 0) &&
     (piVar2 = (int *)**(int **)(param_2 + 0x10), piVar2 != *(int **)(param_2 + 0x10))) {
    do {
      iVar1 = sub_DllBattleMatch_00000664(piVar2 + 2,0);
      if (*(int *)(param_1 + 0x10) == iVar1) {
        iVar1 = piVar2[3];
        *(undefined4 *)(param_1 + -0x20) = 0xc;
        *(int *)(param_1 + 0x44) = iVar1;
        return;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*(int *)(param_2 + 0x10));
  }
  *(undefined4 *)(param_1 + -0x20) = 0x10;
  return;
}

