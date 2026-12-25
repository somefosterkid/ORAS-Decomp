//! 0x00426F04 sub_main_00426F04
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" undefined4 sub_main_001467B4(...);
extern "C" void sub_main_00426F04(u8 *param_1,u8 *param_2)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uStack_20 [4];
  
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  if (*(char *)(param_2 + 0x10) != '\x04') {
    uStack_20[2] = *(undefined4 *)(param_2 + 0x40);
    uStack_20[0] = *(undefined4 *)(param_2 + 0x38);
    uStack_20[1] = *(undefined4 *)(param_2 + 0x3c);
    iVar1 = _ZNK2nn3nex7qResult9IsSuccessEv(uStack_20);
    piVar2 = *(int **)(param_1 + 0x14);
    if (iVar1 == 0) {
      if (piVar2 != (int *)0x0) {
        uVar3 = sub_main_001467B4(uStack_20);
        (**(code **)(**(int **)(param_1 + 0x14) + 0x20))(*(int **)(param_1 + 0x14),uStack_20,uVar3)
        ;
      }
    }
    else if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x10))();
    }
    *(undefined1 *)(param_1 + 5) = 0;
    return;
  }
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x14) + 0x1c))();
  }
  return;
}

