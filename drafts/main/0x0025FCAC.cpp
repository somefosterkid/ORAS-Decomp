//! 0x0025FCAC sub_main_0025FCAC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0025FCAC(u8 *param_1,u8 *param_2)
{
  u8 *param_2_c = param_2;
  int iVar1;
  int iVar2;
  
  (**(code **)(**(int **)(param_1 + 0x50) + 0x58))();
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x24);
  }
  if (iVar1 != 0 && iVar2 != 0) {
    iVar2 = (**(code **)(**(int **)(iVar2 + 0x14) + 0x28))(*(int **)(iVar2 + 0x14),3);
  }
  if (param_2_c != 0) {
    iVar2 = *(int *)(param_2_c + 0x24);
  }
  if (param_2_c == 0 || iVar2 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0025fb2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar2 + 0x14) + 0x24))(*(int **)(iVar2 + 0x14),3,param_1 + 0x10);
  return;
}

