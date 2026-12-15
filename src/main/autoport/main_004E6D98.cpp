//! 0x004E6F9C sub_main_004E6F9C
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_004E6F9C(int param_1)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  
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
      if (bVar3) {
        param_1 = *(int *)(param_1 + 0x28);
      }
      if (bVar3 && param_1 == 0) {
        return param_1;
      }
    }
  }
  return 1;
}

