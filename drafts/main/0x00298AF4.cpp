//! 0x00298AF4 sub_main_00298AF4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00298AF4(s32 unused, u8 *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x78) + 8);
  for (;;) { if (!(iVar2 != *(int *)(param_1 + 0x78))) break; 
    (**(code **)(**(int **)(iVar2 + 0x10) + 0x58))(*(int **)(iVar2 + 0x10),param_2,param_3,param_4);
    iVar1 = *(int *)(iVar2 + 0xc);
    if (*(int *)(iVar2 + 0xc) == 0) {
      iVar1 = *(int *)(iVar2 + 4);
      if (iVar2 == *(int *)(iVar1 + 0xc)) {
        do {
          iVar2 = iVar1;
          iVar1 = *(int *)(iVar2 + 4);
        } while (iVar2 == *(int *)(iVar1 + 0xc));
      }
      if (*(int *)(iVar2 + 0xc) != iVar1) {
        iVar2 = iVar1;
      }
    }
    else {
      do {
        iVar2 = iVar1;
        iVar1 = *(int *)(iVar2 + 8);
      } while (*(int *)(iVar2 + 8) != 0);
    }
  }
  return;
}

