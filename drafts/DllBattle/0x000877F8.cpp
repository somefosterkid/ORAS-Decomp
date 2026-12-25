//@flags: O2
//! DllBattle:0x000877F8 sub_DllBattle_000877F8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! DllBattle:0x000877F8 sub_DllBattle_000877F8
extern "C" void sub_DllBattle_000877F8(undefined4 param_1,u8 *param_2,u8 *param_3)
{
  int iVar1;
  uint iVar2;
  int iVar3;
  int iVar4;
  
  param_2 = param_2 + *(int *)(param_3 + 0xc) * 4;
  iVar2 = *(int *)(param_2 + 0x2d8);
  iVar3 = *(int *)(param_2 + 0x300);
  iVar1 = 0;
  if ((s32)0 < (s32)iVar2) {
    do {
      int iVar3_t38 = iVar3;
      iVar4 = *(int *)(iVar3_t38 + iVar1 * 4);
      iVar1 = iVar1 + 1;
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 0xbc) = 1;
      }
    } while ((s32)iVar1 < (s32)iVar2);
  }
  return;
}

