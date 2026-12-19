//! 0x004656F0 sub_main_004656F0
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_004656F0(u8 *param_1,undefined4 param_2)
{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    piVar1 = *(int **)(param_1 + iVar2 * 4 + 0x722d0);
    (**(code **)(*(u8 **)piVar1 + 0x14))(piVar1,param_2);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x3a);
                    /* WARNING: Could not recover jumptable at 0x00465538. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(u8 **)*(int **)(param_1 + 4) + 0x14))(*(int **)(param_1 + 4),param_2);
  return;
}

