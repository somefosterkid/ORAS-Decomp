//! 0x0016AF60 sub_main_0016AF60
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_0016AF60(int param_1)
{
  int param_1_c = param_1;
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = 0;
  iVar2 = 0;
  if (*(ushort *)(param_1_c + 0x10) != 0) {
    while (*(short *)(param_1_c + 0x14 + iVar2 * 0xc) != 0x6800) {
      iVar2 = iVar2 + 1;
      if ((int)(uint)*(ushort *)(param_1_c + 0x10) <= iVar2) {
        return 0;
      }
    }
    iVar3 = param_1_c + 0x14 + iVar2 * 0xc;
    iVar2 = 0;
    if (iVar3 != 0) {
      iVar2 = *(int *)(iVar3 + 4);
    }
    if (iVar3 != 0 && iVar2 != 0) {
      iVar1 = iVar2 + param_1_c;
    }
  }
  return iVar1;
}

