//! 0x0029DE08 sub_main_0029DE08
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0029DE08(s32 unused, u8 *param_1, undefined4 param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)(unused + 0x5c);
  if (piVar1 == (int *)0x0) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x50) + 8);
    for (;;) { if (!(iVar3 != *(int *)(param_1 + 0x50))) break; 
      (**(code **)(**(int **)(iVar3 + 0x10) + 8))(*(int **)(iVar3 + 0x10),param_2);
      iVar2 = *(int *)(iVar3 + 0xc);
      if (*(int *)(iVar3 + 0xc) == 0) {
        iVar2 = *(int *)(iVar3 + 4);
        if (iVar3 == *(int *)(iVar2 + 0xc)) {
          do {
            iVar3 = iVar2;
            iVar2 = *(int *)(iVar3 + 4);
          } while (iVar3 == *(int *)(iVar2 + 0xc));
        }
        if (*(int *)(iVar3 + 0xc) != iVar2) {
          iVar3 = iVar2;
        }
      }
      else {
        do {
          iVar3 = iVar2;
          iVar2 = *(int *)(iVar3 + 8);
        } while (*(int *)(iVar3 + 8) != 0);
      }
    }
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0029dc4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x54))(piVar1,param_2);
  return;
}

