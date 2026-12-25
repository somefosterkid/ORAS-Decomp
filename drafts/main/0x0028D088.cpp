//! 0x0028D088 sub_main_0028D088
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0028D088(s32 unused, u8 *param_1, int param_2, int param_3, undefined4 param_4)
{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar1 = *(int *)(param_1 + 0x60);
  bVar3 = iVar1 == param_2;
  if (bVar3) {
    iVar1 = *(int *)(param_1 + 100);
  }
  if (bVar3 && iVar1 == param_3) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x50) + 8);
    for (;;) { if (!(iVar1 != *(int *)(param_1 + 0x50))) break; 
      (**(code **)(**(int **)(iVar1 + 0x10) + 8))(*(int **)(iVar1 + 0x10),param_4);
      iVar2 = *(int *)(iVar1 + 0xc);
      if (*(int *)(iVar1 + 0xc) == 0) {
        iVar2 = *(int *)(iVar1 + 4);
        if (iVar1 == *(int *)(iVar2 + 0xc)) {
          do {
            iVar1 = iVar2;
            iVar2 = *(int *)(iVar1 + 4);
          } while (iVar1 == *(int *)(iVar2 + 0xc));
        }
        if (*(int *)(iVar1 + 0xc) != iVar2) {
          iVar1 = iVar2;
        }
      }
      else {
        do {
          iVar1 = iVar2;
          iVar2 = *(int *)(iVar1 + 8);
        } while (*(int *)(iVar1 + 8) != 0);
      }
    }
  }
  return;
}

