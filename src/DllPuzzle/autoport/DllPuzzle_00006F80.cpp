//! DllPuzzle:0x00006F80 sub_DllPuzzle_00006F80
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPuzzle_00000190(...);
extern "C" int sub_DllPuzzle_00000198(...);
extern "C" int sub_DllPuzzle_000002A8(...);
extern "C" int sub_DllPuzzle_00000788(...);
extern "C" void sub_DllPuzzle_00006F80(u8 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar2 + 0x24) != 0) {
    sub_DllPuzzle_000002A8(*(undefined4 *)(iVar2 + 0xc),*(int *)(iVar2 + 0x24),3);
    sub_DllPuzzle_00000788(*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x24));
    *(undefined1 *)(iVar2 + 8) = 3;
  }
  uVar3 = 0;
  do {
    iVar2 = *(int *)(param_1 + uVar3 * 4 + 0x10);
    if (*(int *)(iVar2 + 0x24) != 0) {
      iVar1 = *(int *)(*(int *)(iVar2 + 0x24) + 0x1d0);
      if (iVar1 != 0) {
        sub_DllPuzzle_00000190(*(undefined4 *)(iVar2 + 0xc),iVar1,0,0xffffffff);
      }
      sub_DllPuzzle_00000198(*(undefined4 *)(iVar2 + 0x24),*(undefined4 *)(iVar2 + 0xc));
    }
    uVar3 = uVar3 + 1 & 0xff;
    *(undefined1 *)(iVar2 + 8) = 3;
  } while (uVar3 < 2);
  return;
}

