//! 0x00113CC0 sub_main_00113CC0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00113EB8(...);
extern "C" void sub_main_00133218(...);
extern "C" void sub_main_0014E3E4(...);
extern int data_00113DFC;
extern "C" void sub_main_00113CC0(int param_1)
{
  int iVar1;
  uint uVar2;
  bool bVar3;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    sub_main_0014E3E4();
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    sub_main_0014E3E4();
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    sub_main_0014E3E4();
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    sub_main_0014E3E4();
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    sub_main_0014E3E4();
  }
  do {
    iVar1 = *(int *)(param_1 + 0x1c);
    bVar3 = iVar1 == 0;
    if (bVar3) {
      iVar1 = *(int *)(param_1 + 0x18);
    }
    if (bVar3 && iVar1 == 0) {
      uVar2 = (uint)*(byte *)(param_1 + 0x454);
      bVar3 = uVar2 == 0;
      if (bVar3) {
        uVar2 = *(uint *)(param_1 + 0x20);
      }
      if (bVar3 && uVar2 == 0) {
        bVar3 = *(int *)(param_1 + 0x24) == 0;
        iVar1 = param_1;
        if (bVar3) {
          iVar1 = *(int *)(param_1 + 0x28);
        }
        if (bVar3 && iVar1 == 0) {
          if (*(int **)(param_1 + 0x18) != (int *)0x0) {
            (**(code **)(**(int **)(param_1 + 0x18) + 4))(*(int **)(param_1 + 0x18));
            *(undefined4 *)(param_1 + 0x18) = 0;
          }
          if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
            (**(code **)(**(int **)(param_1 + 0x1c) + 4))(*(int **)(param_1 + 0x1c));
            *(undefined4 *)(param_1 + 0x1c) = 0;
          }
          if (*(int **)(param_1 + 0x20) != (int *)0x0) {
            (**(code **)(**(int **)(param_1 + 0x20) + 4))(*(int **)(param_1 + 0x20));
            *(undefined4 *)(param_1 + 0x20) = 0;
          }
          if (*(int **)(param_1 + 0x24) != (int *)0x0) {
            (**(code **)(**(int **)(param_1 + 0x24) + 4))(*(int **)(param_1 + 0x24));
            *(undefined4 *)(param_1 + 0x24) = 0;
          }
          if (*(int **)(param_1 + 0x28) != (int *)0x0) {
            (**(code **)(**(int **)(param_1 + 0x28) + 4))(*(int **)(param_1 + 0x28));
            *(undefined4 *)(param_1 + 0x28) = 0;
          }
          return;
        }
      }
    }
    sub_main_00113EB8(param_1);
    sub_main_00133218(data_00113DFC,0);
  } while( true );
}

