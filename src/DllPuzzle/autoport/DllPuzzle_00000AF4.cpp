//! DllPuzzle:0x00000AF4 sub_DllPuzzle_00000AF4
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPuzzle_00000180(...);
extern "C" int sub_DllPuzzle_00000188(...);
extern "C" int sub_DllPuzzle_00000190(...);
extern "C" int sub_DllPuzzle_00000198(...);
extern "C" void sub_DllPuzzle_00000AF4(u8 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  if (*(char *)(*(int *)(*(int *)(param_1 + 4) + 0x2c) + 99) == '\x01') {
    uVar1 = 4;
  }
  else {
    if (*(int *)(param_1 + 0x24) == 0) {
      return;
    }
    sub_DllPuzzle_00000180();
    iVar2 = sub_DllPuzzle_00000188(*(undefined4 *)(param_1 + 0x24));
    if (iVar2 == 0) {
      return;
    }
    if (*(int *)(param_1 + 0x24) != 0) {
      iVar2 = *(int *)(*(int *)(param_1 + 0x24) + 0x1d0);
      if (iVar2 != 0) {
        sub_DllPuzzle_00000190(*(undefined4 *)(param_1 + 0xc),iVar2,0,0xffffffff);
      }
      sub_DllPuzzle_00000198(*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0xc));
    }
    uVar1 = 3;
  }
  *(undefined1 *)(param_1 + 8) = uVar1;
  return;
}

