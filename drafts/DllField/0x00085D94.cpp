//@flags: fpreg
//! DllField:0x00085D94 sub_DllField_00085D94
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000002D8(void);
extern "C" int sub_DllField_00000530(void);
extern "C" int sub_DllField_00001768(int, int);
extern "C" void sub_DllField_00085D94(u8 *param_1)
{
  int *piVar1;
  uint uVar2;
  
  if ((*(int *)(param_1 + 100) != 0)) {
    uVar2 = 0;
    while (uVar2 < *(uint *)(param_1 + 0x68)) {
      piVar1 = *(int **)(*(int *)(param_1 + 100) + uVar2 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))(piVar1);
      }
      uVar2 = uVar2 + 1;
    }
  }
  if (*(int *)(param_1 + 0x6c) != 0) {
    sub_DllField_000002D8();
    *(undefined4 *)(param_1 + 0x6c) = 0;
  }
  if (*(int *)(param_1 + 100) != 0) {
    sub_DllField_00000530();
    *(undefined4 *)(param_1 + 100) = 0;
  }
  if (*(int *)(param_1 + 0x5c) != 0) {
    sub_DllField_00001768(*(int *)(param_1 + 0x5c),1);
    if (*(int **)(param_1 + 0x5c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x5c) + 4))(*(int **)(param_1 + 0x5c));
    }
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  *(undefined4 *)(param_1 + 0x60) = 0;
  return;
}

