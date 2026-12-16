//! DllField:0x00055AA8 sub_DllField_00055AA8
#include "types.h"
#include "DllField/sub_DllField_00001048.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00002C18(...);
extern "C" void sub_DllField_000D0AD4(...);
extern "C" undefined4 sub_DllField_00055AA8(undefined4 param_1,u8 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = sub_DllField_00001048();
  iVar2 = *(int *)(*(int *)(*(int *)(iVar1 + 0xc) + 0x48) + 0x174);
  if (iVar2 != 0) {
    sub_DllField_000D0AD4(iVar2,*(undefined4 *)(param_2 + 4));
    return 0;
  }
  uVar3 = *(uint *)(param_2 + 4);
  iVar1 = **(int **)(*(int *)(iVar1 + 0xc) + 0x1c) + 0x16ab8;
  if ((uVar3 & 2) != 0) {
    sub_DllField_00002C18(iVar1,2);
  }
  if ((uVar3 & 4) != 0) {
    sub_DllField_00002C18(iVar1,3);
  }
  if ((uVar3 & 1) != 0) {
    sub_DllField_00002C18(iVar1,1);
  }
  return 0;
}

