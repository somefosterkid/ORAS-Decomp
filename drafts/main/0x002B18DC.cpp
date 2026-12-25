//@flags: O1
//! 0x002B18DC sub_main_002B18DC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_002B18DC(u8 *param_1,uint param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  { piVar2 = *(int **)(param_1 + 0xec); for (;;) { if (!( piVar2 != *(int **)(param_1 + 0xf4))) break; 
    if (*(byte *)(piVar2 + 8) == param_2) {
      (**(code **)(*piVar2 + 0x28))(piVar2);
    }
   
      piVar2 = (int *)piVar2[3]; } }
  { piVar2 = *(int **)(param_1 + 0x100); for (;;) { if (!( piVar2 != *(int **)(param_1 + 0x108))) break; 
    if (*(byte *)(piVar2 + 8) == param_2) {
      (**(code **)(*piVar2 + 0x28))(piVar2);
    }
   
      piVar2 = (int *)piVar2[3]; } }
  iVar3 = *(int *)(*(int *)(param_1 + 0x120) + 8);
  for (;;) { if (!(iVar3 != *(int *)(param_1 + 0x120))) break; 
    if (*(byte *)(*(int **)(iVar3 + 0x18) + 8) == param_2) {
      (**(code **)(**(int **)(iVar3 + 0x18) + 0x28))(*(int **)(iVar3 + 0x18));
    }
    iVar1 = *(int *)(iVar3 + 0xc);
    if (*(int *)(iVar3 + 0xc) == 0) {
      iVar1 = *(int *)(iVar3 + 4);
      if (iVar3 == *(int *)(iVar1 + 0xc)) {
        do {
          iVar3 = iVar1;
          iVar1 = *(int *)(iVar3 + 4);
        } while (iVar3 == *(int *)(iVar1 + 0xc));
      }
      if (*(int *)(iVar3 + 0xc) != iVar1) {
        iVar3 = iVar1;
      }
    }
    else {
      do {
        iVar3 = iVar1;
        iVar1 = *(int *)(iVar3 + 8);
      } while (*(int *)(iVar3 + 8) != 0);
    }
  }
  return;
}

