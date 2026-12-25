//! 0x00277404 sub_main_00277404
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(int);
extern int data_0066AB78;
extern "C" void sub_main_00277404(u8 *param_1,int param_2)
{
  undefined4 uVar1;
  int *piVar2;
  
  piVar2 = *(int **)(**(int **)(param_1 + 0x50) + 8);
  if (param_2 != 0) {
    uVar1 = sub_main_00171F48(0);
    sub_main_001712AC(&data_0066AB78,4,uVar1, 0);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
  }
  piVar2 = (int *)**(int **)(param_1 + 0x50);
  if (piVar2 != *(int **)(param_1 + 0x50)) {
    *(int *)piVar2[1] = *piVar2;
    *(int *)(*piVar2 + 4) = piVar2[1];
    int tmp_ld = *(int *)(param_1 + 0x54);
    tmp_ld = tmp_ld + -1;
    *piVar2 = *(undefined4 *)(param_1 + 0x44);
    *(int **)(param_1 + 0x44) = piVar2;
  }
  return;
}

